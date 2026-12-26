// Source exposure: binary-analysis (no community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe0a190 Functione0a190
// Adapted bodies: none
// ConstructRange_e0a190: GUESS(low)
// Resize_e0a190: GUESS(low)
#include "FreeFunction_e0a190.h"

static inline void ConstructRange_e0a190(Entry_e0a190* a_dst, std::size_t a_count)
{
    while (a_count != 0u) {
        a_dst->id00 = -1;
        a_dst->val04 = 0.0f;
        ++a_dst;
        --a_count;
    }
}

static inline void Resize_e0a190(Arr_e0a190* a_arr, std::size_t a_newSize)
{
    const std::size_t oldSize = a_arr->size08;
    if (a_newSize < oldSize) {
        if (a_newSize < (a_arr->cap10 >> 1)) {
            a_arr->Reserve(a_arr, a_newSize);
        }
    } else if (a_newSize >= a_arr->cap10) {
        a_arr->Reserve(a_arr, a_newSize + (a_newSize >> 2));
    }
    a_arr->size08 = a_newSize;
    if (a_newSize > oldSize) {
        ConstructRange_e0a190(a_arr->data00 + oldSize, a_newSize - oldSize);
    }
}

void Functione0a190(
    Arr_e0a190* a_arr,
    Reader_e0a190* a_reader,
    std::int32_t a_count,
    std::uint32_t a_bits1,
    std::uint32_t a_bits2)
{
    const std::int64_t count = a_count;
    Resize_e0a190(a_arr, static_cast<std::size_t>(count));

    for (std::int64_t i = 0; i < count; ++i) {
        Entry_e0a190* const data1 = a_arr->data00;
        data1[i].id00 = ReadInt1_e0a190(a_reader, a_bits1);
        Entry_e0a190* const data2 = a_arr->data00;
        data2[i].val04 = static_cast<float>(ReadInt2_e0a190(a_reader, a_bits2));
    }
}
