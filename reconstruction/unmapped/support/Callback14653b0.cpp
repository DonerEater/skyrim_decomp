// Source exposure: mixed (type names in the pinned image, through UniquePtr.h; the pinned image listing).
// Code origin: twin of the matched 0x14652f0 (unmapped/support/Callback14652f0): source copied, names and the destroying callee replaced after a check against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x14653b0 Callback14653b0::Clone
// CI hash: 0x14653b0 ?Clone@Callback14653b0@@UEBA?AV?$UniquePtr@VHeapCallback@@@bnet@@XZ
// Adapted bodies: Callback14652f0::Clone, reconstruction/unmapped/support/Callback14652f0.cpp
#include "Callback14653b0.h"

// Copies this callback to the heap and returns the copy with the function that destroys it.
bnet::UniquePtr<HeapCallback> Callback14653b0::Clone() const
{
    // The merged declarations of the two destroying functions take stand-ins for the callback classes.
    auto destroyCopy = reinterpret_cast<void (*)(Callback14653b0*)>(&Function145cfd0);
    auto destroyCallback = reinterpret_cast<void (*)(HeapCallback*)>(&ConditionalCallAt145d000);
    void* memory = gGlobalAllocFn(sizeof(Callback14653b0));
    bnet::UniquePtr<Callback14653b0> copy{ new (memory) Callback14653b0(*this), destroyCopy };
    HeapCallback* released = copy.object;
    copy.object = nullptr;
    bnet::UniquePtr<HeapCallback> result;
    result.object = released;
    result.release = destroyCallback;
    return result;
}
