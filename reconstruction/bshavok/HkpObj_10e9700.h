// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_10e9700, Alloc_10e9700, Vec4Array_10e9700, U16Array_10e9700, g_alloc_10e9700, ReserveU16_10e9700, FloatToInt_10e9700: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Alloc_10e9700
{
    std::uint64_t unk00;
};

extern Alloc_10e9700 g_alloc_10e9700;

struct Vec4Array_10e9700
{
    const __m128* data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};

struct U16Array_10e9700
{
    std::uint16_t* data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};

extern void ReserveU16_10e9700(Alloc_10e9700* alloc, U16Array_10e9700* arr, std::int32_t newCap, std::int32_t elemSize);
extern std::int32_t FloatToInt_10e9700(float value);

struct HkpObj_10e9700
{
    // Quantizes input vectors relative to origin using scale into packed uint16 coordinates.
    static void QuantizeVertices(
        float scale,
        const __m128* origin,
        const Vec4Array_10e9700* inVerts,
        U16Array_10e9700* outCoords);
};
