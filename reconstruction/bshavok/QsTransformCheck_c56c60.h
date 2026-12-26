// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_zeroVec_c56c60, g_vecAbsMask_c56c60, g_epsVec_c56c60, ScaleSlot_c56c60, quad, x, y, z, flags, QsTransformCheck_c56c60, UpdateFlags, unk00, rotW, scale: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

extern __m128 g_zeroVec_c56c60;
extern __m128 g_vecAbsMask_c56c60;
extern __m128 g_epsVec_c56c60;

union ScaleSlot_c56c60
{
    __m128 quad;  // 00
    struct
    {
        float         x;      // 00
        float         y;      // 04
        float         z;      // 08
        std::uint32_t flags;  // 0C
    };
};

class QsTransformCheck_c56c60
{
public:
    QsTransformCheck_c56c60* UpdateFlags(std::int32_t a_check);

    std::uint8_t     unk00[0x4C];  // 00
    float            rotW;         // 4C
    ScaleSlot_c56c60 scale;        // 50
};
