// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_c57830, gAllocator_c57830, Uint16Array_c57830, data, size, capacityAndFlags, ReserveExact, SetSize, Reserve_c57830, SubPart_c57830, unk00, numTriangleShapes, unk2C, weldingBase, unk50, SubPartArray_c57830, ExtendedMeshShape_c57830, numBitsForSubpartIndex, unkFC, subParts, unk110, weldingInfo, SetWeldingInfo: GUESS(low)
#pragma once

#include <cstdint>

struct Allocator_c57830
{
    std::uint64_t unk00;  // 00
};

extern Allocator_c57830 gAllocator_c57830;

struct Uint16Array_c57830;

void Reserve_c57830(Allocator_c57830& a_alloc, Uint16Array_c57830* a_array, std::int32_t a_reqElem, std::int32_t a_elemSize);

struct Uint16Array_c57830
{
    // Ensures capacity for at least the exact requested element count.
    inline void ReserveExact(std::int32_t a_req)
    {
        const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
        if (cap < a_req) {
            Reserve_c57830(gAllocator_c57830, this, a_req, 2);
        }
    }

    // Resizes the array, doubling capacity when growth is needed.
    inline void SetSize(std::int32_t a_newSize)
    {
        const std::int32_t cap = static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU);
        if (cap < a_newSize) {
            const std::int32_t doubled = cap * 2;
            Reserve_c57830(gAllocator_c57830, this, a_newSize < doubled ? doubled : a_newSize, 2);
        }
        size = a_newSize;
    }

    std::uint16_t* data;              // 00
    std::int32_t   size;              // 08
    std::uint32_t  capacityAndFlags;  // 0C
};

struct SubPart_c57830
{
    std::uint8_t unk00[0x28];       // 00
    std::int32_t numTriangleShapes; // 28
    std::uint8_t unk2C[0x20];       // 2C
    std::int32_t weldingBase;       // 4C
    std::uint8_t unk50[0x50];       // 50
};

struct SubPartArray_c57830
{
    SubPart_c57830* data;              // 00
    std::int32_t    size;              // 08
    std::uint32_t   capacityAndFlags;  // 0C
};

struct ExtendedMeshShape_c57830
{
    void SetWeldingInfo(std::uint32_t a_key, std::uint16_t a_weldingInfo);

    std::uint8_t        unk00[0xF8];             // 00
    std::int32_t        numBitsForSubpartIndex;  // F8
    std::uint32_t       unkFC;                   // FC
    SubPartArray_c57830 subParts;                // 100
    std::uint8_t        unk110[0x10];            // 110
    Uint16Array_c57830  weldingInfo;             // 120
};
