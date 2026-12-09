# Copyright (c) Microsoft Corporation.
# Licensed under the MIT License.

"""Inference settings shared by preparation and the SDK runtime."""

from contextlib import contextmanager
from contextvars import ContextVar


_active_profile = ContextVar("nfv_inference_profile", default="default")


def inference_policy(profile=None):
    profile = _active_profile.get() if profile is None else profile
    if profile not in ("default", "roofline"):
        raise ValueError("Unsupported inference profile")
    return {"requested_max_output_tokens": 128000 if profile == "roofline" else 64000,
            "reasoning_effort": "max" if profile == "roofline" else "medium",
            "provider_policy": "configured-copilot-provider"}


@contextmanager
def inference_scope(profile):
    inference_policy(profile)
    token = _active_profile.set(profile)
    try:
        yield
    finally:
        _active_profile.reset(token)
