// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; follows the merged 0x127e0a0 (unmapped/support/Obj127e0a0). The callback type and the function that frees it are in FreeFunction_128ac00.h.
// SPDX-License-Identifier: CC0-1.0
// 0x128c1b0 bnet::MovableCallback<bnet::Telemetry::EventResponse, bnet::HttpResponseInfo>::Clone
// CI hash: 0x128c1b0 ?Clone@?$MovableCallback@VEventResponse@Telemetry@bnet@@VHttpResponseInfo@3@@bnet@@UEBA?AV?$UniquePtr@V?$MovableCallback@VEventResponse@Telemetry@bnet@@VHttpResponseInfo@3@@bnet@@@2@XZ
// Adapted bodies: the body, from reconstruction/unmapped/support/Obj127e0a0.cpp (CC0-1.0); no outside source
#include "MovableCallback_128c1b0.h"

// Copies the callback to the heap and returns it with the function that destroys and frees it.
template <>
bnet::UniquePtr<EventCallback128ac00> EventCallback128ac00::Clone() const
{
    return bnet::MakeHeapCopy(*this, &Release_128ae50);
}
