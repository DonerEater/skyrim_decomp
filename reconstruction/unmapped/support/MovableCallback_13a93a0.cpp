// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; follows the merged 0x127e0a0 (unmapped/support/Obj127e0a0). The callback type and the function that frees it are in FreeFunction_13a6050.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13a93a0 bnet::MovableCallback<Response13a6050, bnet::HttpResponseInfo>::Clone
// CI hash: 0x13a93a0 ?Clone@?$MovableCallback@UResponse13a6050@@VHttpResponseInfo@bnet@@@bnet@@UEBA?AV?$UniquePtr@V?$MovableCallback@UResponse13a6050@@VHttpResponseInfo@bnet@@@bnet@@@2@XZ
// Adapted bodies: the body, from reconstruction/unmapped/support/Obj127e0a0.cpp (CC0-1.0); no outside source
#include "MovableCallback_13a93a0.h"

// Copies the callback to the heap and returns it with the function that destroys and frees it.
template <>
bnet::UniquePtr<Callback13a6050> Callback13a6050::Clone() const
{
    return bnet::MakeHeapCopy(*this, &Release_13a6b10);
}
