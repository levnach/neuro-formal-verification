# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""One-time, inference-free recovery of the interrupted prompt experiment."""

import hashlib
import json
from pathlib import Path
import shutil

from nfv_workflow import benchmark as bench
from nfv_workflow.github import GitHub


REPO = "microsoft/neuro-formal-verification"
RUN = "46530149530"
SHA = "9d0d1e8e68b61eebe8ed36440a3b69da5e84a05d"
UNSTARTED = "4c615d27-usage"


def require(condition, message):
    if not condition:
        raise RuntimeError(message)


def validate_unstarted(directory, jobs):
    by_name = {job["name"]: job for job in jobs}
    for stage in ("agent", "detection"):
        job = by_name[f"evaluate (7) / {stage}"]
        require(job["conclusion"] == "skipped", f"Original {stage} did not stay unstarted")
    activation = by_name["evaluate (7) / activation"]
    require(activation["id"] == 142242019873 and activation["conclusion"] == "failure",
            "Original activation identity changed")
    require(directory.is_dir(), "Missing original unstarted-activation usage artifact")
    ledgers = list(directory.rglob("token_usage.jsonl"))
    require(ledgers and all(not path.read_bytes().strip() for path in ledgers),
            "Original activation has token records; costs cannot be excluded")
    return {"activation_job": activation["id"],
            "agent_job": by_name["evaluate (7) / agent"]["id"],
            "detection_job": by_name["evaluate (7) / detection"]["id"],
            "token_records": 0,
            "ledgers": {str(path.relative_to(directory)): hashlib.sha256(path.read_bytes()).hexdigest()
                        for path in ledgers}}


def validate_workers(attempts):
    latest = {}
    for jobs in attempts:
        latest.update({job["name"]: job for job in jobs})
    for shard in range(26):
        for stage in ("activation", "agent", "detection", "benchmark_checkpoint", "safe_outputs"):
            name = f"evaluate ({shard}) / {stage}"
            require(name in latest and latest[name]["conclusion"] == "success",
                    f"Worker has not completed successfully: {name}")


def jobs(api, attempt):
    result = []
    page = 1
    while True:
        batch = api.request(f"repos/{REPO}/actions/runs/{RUN}/attempts/{attempt}/jobs"
                            f"?per_page=10&page={page}")["jobs"]
        result.extend(batch)
        if len(batch) < 10:
            return result
        page += 1


def main():
    api = GitHub()
    run = api.request(f"repos/{REPO}/actions/runs/{RUN}")
    require(run["head_sha"] == SHA and run["status"] == "completed" and run["run_attempt"] == 2,
            "Expected the completed targeted second attempt at the original frozen SHA")
    attempts = [jobs(api, attempt) for attempt in (1, 2)]
    validate_workers(attempts)
    previous_jobs = {job["name"]: job for job in attempts[0]}
    for job in attempts[1]:
        if job["name"].startswith("evaluate (") and not job["name"].startswith("evaluate (7)"):
            previous = previous_jobs[job["name"]]
            require(all(job[key] == previous[key] for key in ("started_at", "completed_at", "conclusion")),
                    "Recovery reran another shard")
    excluded = validate_unstarted(Path("usage") / UNSTARTED, attempts[0])
    artifacts = sorted(Path("usage").glob("*-usage"))
    require(len(artifacts) == 27, "Expected 26 actual worker ledgers and one unstarted activation")
    for source in artifacts:
        if source.name != UNSTARTED:
            shutil.copytree(source, Path("accounted-usage") / source.name)
    manifest, _ = bench.prepared_cases("prepared")
    identity = manifest["run"]
    require(identity["run_id"] == RUN and identity["sweep_id"] == RUN + "-1"
            and identity["release_sha"] == SHA and identity["model"] == "claude-opus-5.5"
            and identity["total"] == 206, "Prepared run identity changed")
    _, _, records, _, _ = bench.archived_statistics(api, REPO)
    partials = [(summary, url) for summary, url in records
                if summary["run"] == identity and summary["completed"] is False
                and summary["evaluated"] == 198]
    require(len(partials) == 1, "Expected the preserved native 198-entry partial publication")
    published_partial, original_url = partials[0]
    original_path = Path("original-statistics/summary.json")
    require(hashlib.sha256(original_path.read_bytes()).hexdigest()
            == "a21b08be08dc3e5cdbe6a6901b415578797d16096b997e724db3e7e0ce81b80a",
            "Original native partial artifact changed")
    original = json.loads(original_path.read_text())
    require(original["run"] == identity and original["completed"] is False
            and all(original[key] == published_partial[key] for key in ("evaluated", "matched", "decisive")),
            "Original partial artifact disagrees with its preserved publication")
    summary = bench.summarize("prepared", "evidence", "statistics",
                              workers_succeeded=True, usage_directory="accounted-usage",
                              fallback="agent-backups")
    require(summary["completed"] and summary["evaluated"] == 206 and not summary["errors"]
            and summary["ai_credits"]["complete"], "Native recovery checks did not complete")
    retained = {row["id"]: row for row in summary["rows"]}
    original_rows = [row for row in original["rows"] if row["status"] != "not evaluated"]
    require(len(original_rows) == 198 and all(retained[row["id"]] == row for row in original_rows),
            "An original evaluated case changed")
    provenance = {
        "run_id": RUN, "frozen_run": identity, "completed_inference_repeated": False,
        "previously_completed_cases_preserved": 198, "previously_unstarted_cases_completed": 8,
        "original_partial_publication": original_url,
        "original_partial_artifact_sha256": hashlib.sha256(original_path.read_bytes()).hexdigest(),
        "excluded_unstarted_activation": {"artifact": UNSTARTED, **excluded},
        "accounted_actual_worker_artifacts": [path.name for path in artifacts if path.name != UNSTARTED],
        "script_sha256": hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),
    }
    Path("statistics/recovery-provenance.json").write_text(json.dumps(provenance, indent=2) + "\n")
    print(bench.publish(summary, api, REPO, "General"), flush=True)


if __name__ == "__main__":
    main()
