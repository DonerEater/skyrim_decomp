// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the declarations of unmapped/support/FreeFunction_12e1aa0.h and unmapped/buffers/InlineText12f5ae0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x12e1aa0 (unmapped/support/FreeFunction_12e1aa0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x12e1aa0 (unmapped/support/FreeFunction_12e1aa0).
// 0x1327fe0 Function1327fe0
// CI hash: 0x1327fe0 ?Function1327fe0@@YA?AVAsyncOperationProxy@bnet@@$$QEAV?$UniquePtr@V?$Callback@VEventResponse@Telemetry@bnet@@VHttpResponseInfo@3@@bnet@@@2@@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "FreeFunction_1327fe0.h"

#include <utility>

// Fails the request with a fixed result and returns the operation that FailRequest gives.
bnet::AsyncOperationProxy Function1327fe0(bnet::UniquePtr<EventCallback1327fe0>&& a_callback)
{
    return FailRequest(kFailure1327fe0, std::move(a_callback));
}
