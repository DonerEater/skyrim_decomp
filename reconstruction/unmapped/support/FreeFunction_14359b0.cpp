// Source exposure: binary-analysis (the pinned image listing; merged CC0 headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14359b0 Function14359b0
// Adapted bodies: none
#include "FreeFunction_14359b0.h"

// Constructs an async job in the caller's return slot, binds its callback op ID, and registers it.
Job_14359b0 Function14359b0(
    std::shared_ptr<TargetOwner_14359b0> a_owner,
    const Arg2_14359b0*                  a_arg2,
    Factory_14359b0*                     a_factory)
{
    return Job_14359b0(a_owner, a_arg2, a_factory);
}
