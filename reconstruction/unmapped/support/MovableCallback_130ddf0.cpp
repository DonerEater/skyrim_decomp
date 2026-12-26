// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; follows the merged 0x127e0a0 (unmapped/support/Obj127e0a0). The callback type and the function that frees it are in FreeFunction_130b030.h.
// SPDX-License-Identifier: CC0-1.0
// 0x130ddf0 bnet::MovableCallback<Response130b030, bnet::HttpResponseInfo>::Clone
// CI hash: 0x130ddf0 ?Clone@?$MovableCallback@UResponse130b030@@VHttpResponseInfo@bnet@@@bnet@@UEBA?AV?$UniquePtr@V?$MovableCallback@UResponse130b030@@VHttpResponseInfo@bnet@@@bnet@@@2@XZ
// Adapted bodies: the body, from reconstruction/unmapped/support/Obj127e0a0.cpp (CC0-1.0); no outside source
#include "MovableCallback_130ddf0.h"

// Copies the callback to the heap and returns it with the function that destroys and frees it.
template <>
bnet::UniquePtr<Callback130b030> Callback130b030::Clone() const
{
    return bnet::MakeHeapCopy(*this, &Release_130b6e0);
}
