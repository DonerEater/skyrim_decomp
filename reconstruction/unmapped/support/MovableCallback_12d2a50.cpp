// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; follows the merged 0x127e0a0 (unmapped/support/Obj127e0a0). The callback type and the function that frees it are in FreeFunction_12cf840.h.
// SPDX-License-Identifier: CC0-1.0
// 0x12d2a50 bnet::MovableCallback<bnet::impl::FixedString<2048, 1, 1, bnet::impl::StdAllocator<char>>, bnet::HttpResponseInfo>::Clone
// CI hash: 0x12d2a50 ?Clone@?$MovableCallback@V?$FixedString@$0IAA@$00$00V?$StdAllocator@D@impl@bnet@@@impl@bnet@@VHttpResponseInfo@3@@bnet@@UEBA?AV?$UniquePtr@V?$MovableCallback@V?$FixedString@$0IAA@$00$00V?$StdAllocator@D@impl@bnet@@@impl@bnet@@VHttpResponseInfo@3@@bnet@@@2@XZ
// Adapted bodies: the body, from reconstruction/unmapped/support/Obj127e0a0.cpp (CC0-1.0); no outside source
#include "MovableCallback_12d2a50.h"

// Copies the callback to the heap and returns it with the function that destroys and frees it.
template <>
bnet::UniquePtr<Callback12cf840> Callback12cf840::Clone() const
{
    return bnet::MakeHeapCopy(*this, &Release_12d0580);
}
