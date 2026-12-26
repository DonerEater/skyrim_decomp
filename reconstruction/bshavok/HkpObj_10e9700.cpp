// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10e9700 HkpObj_10e9700::QuantizeVertices
// Adapted bodies: none
#include "HkpObj_10e9700.h"

// Resizes the output array and quantizes each 3D vertex relative to origin into uint16 values.
void HkpObj_10e9700::QuantizeVertices(
    float scale,
    const __m128* origin,
    const Vec4Array_10e9700* inVerts,
    U16Array_10e9700* outCoords)
{
    std::int32_t count = inVerts->size;
    float invScale = 1.0f / scale;
    std::int32_t needed = count * 3;
    std::int32_t cap = outCoords->capacityAndFlags & 0x3FFFFFFF;
    if (cap < needed) {
        std::int32_t doubled = cap * 2;
        std::int32_t newCap = (needed < doubled) ? doubled : needed;
        ReserveU16_10e9700(&g_alloc_10e9700, outCoords, newCap, static_cast<std::int32_t>(sizeof(std::uint16_t)));
    }
    outCoords->size = needed;

    for (std::int32_t i = 0; i < count; ++i) {
        __m128 invScaleVec = _mm_set1_ps(invScale); // broadcast inverse scale across lanes
        alignas(16) float scaled[4];
        __m128 diff = _mm_sub_ps(inVerts->data[i], *origin); // subtract quantization origin vector
        _mm_store_ps(scaled, _mm_mul_ps(diff, invScaleVec)); // scale vertex offset into float array
        for (std::int32_t j = 0; j < 3; ++j) {
            outCoords->data[i * 3 + j] = static_cast<std::uint16_t>(FloatToInt_10e9700(scaled[j] + 0.5f));
        }
    }
}
