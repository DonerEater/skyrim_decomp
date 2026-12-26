// Source exposure: mixed (the executable's run-time type information, through FreeFunction_12e1aa0.h; the pinned image listing).
// Code origin: written from the pinned image listing over the types of the merged unit unmapped/support/FreeFunction_12e1aa0 (0x12e1aa0, CC0-1.0), whose last step it follows.
// SPDX-License-Identifier: CC0-1.0
// 0x12efb60 Function12efb60
// CI hash: 0x12efb60 ?Function12efb60@@YA?AVAsyncOperationProxy@bnet@@PEAVOwner12efb60@@PEAX1_K2@Z
// Adapted bodies: MakeRequest and the last step of Function12e1aa0 (unmapped/support/FreeFunction_12e1aa0, CC0-1.0).
#include "FreeFunction_12efb60.h"

// Builds a request from the five values, sends it and returns the proxy for it.
bnet::AsyncOperationProxy Function12efb60(Owner12efb60* a_owner, void* a_first, void* a_second, std::uint64_t a_arg4, std::uint64_t a_arg5)
{
    void* memory = gGlobalAllocFn(sizeof(Request12efb60));
    bnet::UniquePtr<ServiceRequestBase> request(new (memory) Request12efb60(a_owner, a_first, a_second, a_arg4, a_arg5, false), &DeleteRequest_12ede90);
    return GetContext_12fc5f0()->client->Submit_13485b0(std::move(request));
}
