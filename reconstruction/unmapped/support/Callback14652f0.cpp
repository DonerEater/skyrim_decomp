// Source exposure: mixed (type names in the pinned image, through UniquePtr.h; the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x14652f0 Callback14652f0::Clone
// CI hash: 0x14652f0 ?Clone@Callback14652f0@@UEBA?AV?$UniquePtr@VHeapCallback@@@bnet@@XZ
// Adapted bodies: none
#include "Callback14652f0.h"

// Copies this callback to the heap and returns the copy with the function that destroys it.
bnet::UniquePtr<HeapCallback> Callback14652f0::Clone() const
{
    // The merged declarations of the two destroying functions take stand-ins for the callback classes.
    auto destroyCopy = reinterpret_cast<void (*)(Callback14652f0*)>(&Function145cf70);
    auto destroyCallback = reinterpret_cast<void (*)(HeapCallback*)>(&ConditionalCallAt145d000);
    void* memory = gGlobalAllocFn(sizeof(Callback14652f0));
    bnet::UniquePtr<Callback14652f0> copy{ new (memory) Callback14652f0(*this), destroyCopy };
    HeapCallback* released = copy.object;
    copy.object = nullptr;
    bnet::UniquePtr<HeapCallback> result;
    result.object = released;
    result.release = destroyCallback;
    return result;
}
