// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3bb0e0 Function3bb0e0
// Adapted bodies: none
#include "FreeFunction_3bb0e0.h"

// Reserves enough space in the destination string array for all source entries,
// then appends each non-null entry's name string into the destination array.
void Function3bb0e0(const EntryArray_3bb0e0* a_src, StringArray_3bb0e0* a_dst)
{
    std::uint32_t srcSize = a_src->size;
    std::uint32_t dstSize = a_dst->size;
    std::uint32_t dstCap = a_dst->capacity;
    std::uint32_t required = dstSize + srcSize;
    if (required > dstCap) {
        ScrapArrayFunctor_3bb0e0 functor(a_dst);
        ReserveScrapArray_3bb0e0(&a_dst->size, &functor, dstCap, required, sizeof(StringSlot_3bb0e0));
    }

    for (std::uint32_t i = 0; i < a_src->size; ++i) {
        Entry_3bb0e0* const* entries = a_src->data;
        Entry_3bb0e0* entry = entries[i];
        if (entry) {
            const StringSlot_3bb0e0* namePtr = &entry->name;
            std::uint32_t idx;
            {
                ScrapArrayFunctor_3bb0e0 functor(a_dst);
                idx = GrowScrapArray_3bb0e0(&a_dst->size, &functor, a_dst->capacity, sizeof(StringSlot_3bb0e0));
            }
            if (idx != static_cast<std::uint32_t>(-1)) {
                AssignStringSlot_3bb0e0(&a_dst->data[idx], namePtr);
            }
        }
    }
}
