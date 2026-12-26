// Source exposure: mixed (the pinned image's run-time type information and std::function tables; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5fdf90 Invoker5fdf90::DoCall
// CI hash: 0x5fdf90 ?DoCall@Invoker5fdf90@@UEAAX$$QEAW4BNetResult@BSPlatform@@$$QEA_K$$QEAV?$shared_ptr@X@std@@1@Z
// Adapted bodies: none.
#include "Invoker5fdf90.h"

// Hands the arguments to the callback; the shared object is moved into it.
void Invoker5fdf90::DoCall(BSPlatform::BNetResult&& a_result, std::uint64_t&& a_request, std::shared_ptr<void>&& a_context, std::uint64_t&& a_value)
{
    Call(a_result, a_request, a_context, a_value);
}
