// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xadb640 LocalArrayOwner_adb640::~LocalArrayOwner_adb640
// Adapted bodies: none
#include "LocalArrayOwner_adb640.h"

// Destroys the trailing member and the LIFO-backed local array.
LocalArrayOwner_adb640::~LocalArrayOwner_adb640()
{
    tail.Destroy();
    if (array.localMemory == array.data) {
        DestroyElements_adb640(array.data, array.size);
        array.size = 0;
    }
    DeallocateStack_adb640(array.localMemory, array.initialCapacity);
    array.ClearAndDeallocate(gHeapAllocator_adb640);
}
