// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_aadbd0, HkpAlloc_aadbd0, HkpPtrArray_aadbd0, g_arrayAlloc_aadbd0, ReserveMore_aadbd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HkpAlloc_aadbd0
{
    std::uint64_t unk00;
};

extern HkpAlloc_aadbd0 g_arrayAlloc_aadbd0;

struct HkpPtrArray_aadbd0;

// Grows the backing storage of an array by at least one element (out of line).
void ReserveMore_aadbd0(HkpAlloc_aadbd0* alloc, HkpPtrArray_aadbd0* array, std::int32_t elemSize);

struct HkpPtrArray_aadbd0
{
    // Appends a pointer to the array, reserving more space if full.
    inline void PushBack(char* value)
    {
        if (size == (capacityAndFlags & 0x3fffffff)) {
            ReserveMore_aadbd0(&g_arrayAlloc_aadbd0, this, static_cast<std::int32_t>(sizeof(char*)));
        }
        data[size] = value;
        ++size;
    }

    char** data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};
static_assert(offsetof(HkpPtrArray_aadbd0, capacityAndFlags) == 0xc, "capacityAndFlags at 0xc");

struct HkpObj_aadbd0
{
    // Finds the first index of delim starting at startIndex up to maxIndex (out of line).
    std::int32_t IndexOf(char delim, std::int32_t startIndex, std::int32_t maxIndex) const;

    // Splits the buffer in place on delim and appends each token pointer to bits.
    std::int32_t Split(std::int32_t delim, HkpPtrArray_aadbd0& bits);

    char* data;
};
