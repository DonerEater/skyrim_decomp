// Source exposure: mixed (type names in the pinned image, through UniquePtr.h; the pinned image listing).
// Code origin: twin of the matched 0x14652f0 (unmapped/support/Callback14652f0): source copied, names and the destroying callee replaced after a check against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1465350 Callback1465350::Clone
// CI hash: 0x1465350 ?Clone@Callback1465350@@UEBA?AV?$UniquePtr@VHeapCallback@@@bnet@@XZ
// Adapted bodies: Callback14652f0::Clone, reconstruction/unmapped/support/Callback14652f0.cpp
#include "Callback1465350.h"

// Copies this callback to the heap and returns the copy with the function that destroys it.
bnet::UniquePtr<HeapCallback> Callback1465350::Clone() const
{
    // The merged declarations of the two destroying functions take stand-ins for the callback classes.
    auto destroyCopy = reinterpret_cast<void (*)(Callback1465350*)>(&Function145cfa0);
    auto destroyCallback = reinterpret_cast<void (*)(HeapCallback*)>(&ConditionalCallAt145d000);
    void* memory = gGlobalAllocFn(sizeof(Callback1465350));
    bnet::UniquePtr<Callback1465350> copy{ new (memory) Callback1465350(*this), destroyCopy };
    HeapCallback* released = copy.object;
    copy.object = nullptr;
    bnet::UniquePtr<HeapCallback> result;
    result.object = released;
    result.release = destroyCallback;
    return result;
}
