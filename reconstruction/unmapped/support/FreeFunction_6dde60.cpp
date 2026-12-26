// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6dde60 Function6dde60
// Adapted bodies: none
#include "FreeFunction_6dde60.h"

// Clones worn extra data when its count exceeds one and appends an entry to the array.
void Function6dde60(
    EntryArray_6dde60* array,
    void* item,
    ExtraList_6dde60* extraList,
    void* arg3)
{
    if (item == nullptr) {
        return;
    }

    ExtraList_6dde60* copiedList = nullptr;
    if (extraList != nullptr && extraList->IsWorn(true, false)) {
        std::uint32_t count;
        {
            ReadLockGuard_6dde60 lock(extraList->lock18);
            count = extraList->GetCount();
        }
        if (count > 1) {
            copiedList = new ExtraList_6dde60();
            copiedList->CopyFrom(extraList);
            copiedList->ClearWorn(false, false);
        }
    }

    const std::uint32_t index = array->base10.AddUninitialized(
        ArrayAllocatorFunctor_6dde60(array),
        array->capacity08,
        sizeof(Entry_6dde60));
    if (index != static_cast<std::uint32_t>(-1)) {
        Entry_6dde60& entry = array->data00[index];
        entry.item00 = item;
        entry.extraList08 = copiedList;
        entry.arg10 = arg3;
    }
}
