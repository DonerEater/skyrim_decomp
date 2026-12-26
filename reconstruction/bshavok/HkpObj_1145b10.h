// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_1145b10, HkpAlloc_1145b10, HkpVec4_1145b10, HkpVec4Array_1145b10, HkpHullData_1145b10, HkpConvexHull_1145b10, HkpParams_1145b10, g_alloc_1145b10, g_defaultParams_1145b10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct HkpAlloc_1145b10
{
    virtual ~HkpAlloc_1145b10() = default;
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void BlockFree(void* a_ptr, std::int32_t a_numBytes);
};

extern HkpAlloc_1145b10 g_alloc_1145b10;

struct HkpVec4_1145b10
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(HkpVec4_1145b10) == 0x10, "HkpVec4_1145b10 size");

struct HkpVec4Array_1145b10
{
    HkpVec4_1145b10* data;         // 00
    std::int32_t size;             // 08
    std::int32_t capacityAndFlags; // 0C

    // Initializes an empty non-owned vector array.
    inline HkpVec4Array_1145b10() :
        data(nullptr),
        size(0),
        capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {
    }

    // Frees owned storage on destruction.
    inline ~HkpVec4Array_1145b10()
    {
        size = 0;
        if (capacityAndFlags >= 0)
        {
            HkpAlloc_1145b10* alloc = &g_alloc_1145b10;
            alloc->BlockFree(data, (capacityAndFlags & 0x3fffffff) * static_cast<std::int32_t>(sizeof(HkpVec4_1145b10)));
        }
        data = nullptr;
        capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }
};
static_assert(sizeof(HkpVec4Array_1145b10) == 0x10, "HkpVec4Array_1145b10 size");

struct HkpHullData_1145b10
{
    HkpVec4Array_1145b10 vertices;  // 00
    HkpVec4Array_1145b10 planes;    // 10
};
static_assert(sizeof(HkpHullData_1145b10) == 0x20, "HkpHullData_1145b10 size");

struct HkpConvexHull_1145b10
{
    std::uint64_t unk00;  // 00

    void Extract(void* a_filter, HkpHullData_1145b10* a_out);
};

struct HkpParams_1145b10
{
    std::uint64_t unk00;  // 00
};

extern HkpParams_1145b10 g_defaultParams_1145b10;

struct HkpObj_1145b10
{
    std::uint64_t unk00;  // 00

    void Build(const HkpHullData_1145b10* a_data, const HkpParams_1145b10* a_params, std::int32_t a_mode, bool a_flagA, bool a_flagB);
    void BuildFromHull(HkpConvexHull_1145b10* a_hull);
};
