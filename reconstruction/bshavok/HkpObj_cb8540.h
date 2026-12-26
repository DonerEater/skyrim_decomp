// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_cb8540, FloatElem_cb8540, FloatArray_cb8540, g_Allocator_cb8540, ReserveFloats_cb8540: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_Allocator_cb8540;

struct FloatElem_cb8540
{
    float v;
};

struct FloatArray_cb8540;

extern void ReserveFloats_cb8540(void* allocator, FloatArray_cb8540* arr, std::int32_t capacity, std::int32_t elemSize);

struct FloatArray_cb8540
{
    // Initializes an empty non-owning float array.
    inline FloatArray_cb8540()
    {
        capacityAndFlags = static_cast<std::int32_t>(0x80000000u);
        data = nullptr;
        size = 0;
    }

    FloatElem_cb8540* data;
    std::int32_t size;
    union
    {
        std::int32_t capacityAndFlags;
        std::uint32_t capacityBits;
    };
};

struct HkpObj_cb8540
{
    // Constructs a rows-by-cols float array filled with initValue.
    HkpObj_cb8540(std::int32_t rowCount, std::int32_t colCount, float initValue);

    FloatArray_cb8540 values;
    std::int32_t rows;
    std::int32_t cols;
};
static_assert(offsetof(HkpObj_cb8540, rows) == 0x10, "rows at 0x10");
static_assert(offsetof(HkpObj_cb8540, cols) == 0x14, "cols at 0x14");
