// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_1128560, Unk_00, Unk_01, Unk_02, Unk_03, BlockFree, gAllocator_1128560, BaseA_1128560, BaseB_1128560, Vec4_1128560, Array_1128560, data, size, capacityAndFlags, ArrayOwnerDtor_1128560, unk08, baseA, baseB, arr30, arr40, arr50: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstdint>

class Allocator_1128560
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BlockFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_1128560 gAllocator_1128560;

class BaseA_1128560
{
public:
    virtual ~BaseA_1128560();

    std::uint8_t unk08[0x18];  // 08
};

class BaseB_1128560
{
public:
    virtual ~BaseB_1128560();

    std::uint8_t unk08[0x08];  // 08
};

struct Vec4_1128560
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

template <typename T>
struct Array_1128560
{
    inline ~Array_1128560()
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000) == 0) {
            Allocator_1128560* alloc = &gAllocator_1128560;
            alloc->BlockFree(
                data,
                (capacityAndFlags & 0x3FFFFFFF) * static_cast<std::int32_t>(sizeof(T)));
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    T* data;                        // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

class ArrayOwnerDtor_1128560
{
public:
    ~ArrayOwnerDtor_1128560();

    BaseA_1128560 baseA;                // 00
    BaseB_1128560 baseB;                // 20
    Array_1128560<Vec4_1128560> arr30;  // 30
    Array_1128560<Vec4_1128560> arr40;  // 40
    Array_1128560<std::uint8_t> arr50;  // 50
};
