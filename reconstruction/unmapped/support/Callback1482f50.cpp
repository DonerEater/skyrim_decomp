// Source exposure: mixed (type names in the pinned image, through UniquePtr.h; the pinned image listing).
// Code origin: twin of the matched 0x14652f0 (unmapped/support/Callback14652f0): source copied, names and the destroying callee replaced after a check against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1482f50 Callback1482f50::Clone
// CI hash: 0x1482f50 ?Clone@Callback1482f50@@UEBA?AV?$UniquePtr@VHeapCallback@@@bnet@@XZ
// Adapted bodies: Callback14652f0::Clone, reconstruction/unmapped/support/Callback14652f0.cpp
#include "Callback1482f50.h"

// Copies this callback to the heap and returns the copy with the function that destroys it.
bnet::UniquePtr<HeapCallback> Callback1482f50::Clone() const
{
    // The merged declarations of the two destroying functions take stand-ins for the callback classes.
    auto destroyCopy = reinterpret_cast<void (*)(Callback1482f50*)>(&Function147e120);
    auto destroyCallback = reinterpret_cast<void (*)(HeapCallback*)>(&ConditionalCallAt145d000);
    void* memory = gGlobalAllocFn(sizeof(Callback1482f50));
    bnet::UniquePtr<Callback1482f50> copy{ new (memory) Callback1482f50(*this), destroyCopy };
    HeapCallback* released = copy.object;
    copy.object = nullptr;
    bnet::UniquePtr<HeapCallback> result;
    result.object = released;
    result.release = destroyCallback;
    return result;
}
