// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DirectX::D3DXEncodeBC2_1034da0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1034da0 D3DXEncodeBC2_1034da0@DirectX
// CI hash: 0x1034da0 ?D3DXEncodeBC2_1034da0@DirectX@@YAXPEAEPEBT__m128@@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_5_o2.cpp:321
// Adapted bodies: DirectX::D3DXEncodeBC2_1034da0.
#include "FreeFunction_1034da0.h"

// Encodes a 4x4 block of RGBA pixels into BC2 format with optional Floyd-Steinberg alpha dithering.
void DirectX::D3DXEncodeBC2_1034da0(std::uint8_t* pBC, const __m128* pColor, std::uint32_t flags)
{
    HDRColorA_1034da0 Color[16];
    for (std::size_t i = 0; 16 > i; ++i) {
        // Unaligned 4-float store matches the source HDRColorA array copy.
        _mm_storeu_ps(reinterpret_cast<float*>(&Color[i]), pColor[i]);
    }

    auto* pBC2 = reinterpret_cast<D3DX_BC2_1034da0*>(pBC);
    pBC2->bitmap[0] = 0;
    pBC2->bitmap[1] = 0;

    float fError[16];
    if (flags & BC_FLAGS_DITHER_A) {
        for (std::size_t i = 0; 16 > i; ++i) {
            fError[i] = 0.0f;
        }
    }

    for (std::size_t i = 0; i < 16; ++i) {
        float fAlph = Color[i].a;
        if (flags & BC_FLAGS_DITHER_A) {
            fAlph += fError[i];
        }

        const std::uint32_t u = static_cast<std::uint32_t>(static_cast<std::int32_t>(fAlph * 15.0f + 0.5f));
        pBC2->bitmap[i >> 3] >>= 4;
        pBC2->bitmap[i >> 3] = (u << 28) | pBC2->bitmap[i >> 3];

        if (flags & BC_FLAGS_DITHER_A) {
            const float fDiff = fAlph - static_cast<float>(u) * (1.0f / 15.0f);
            if (3 != (i & 3)) {
                fError[i + 1] += fDiff * (7.0f / 16.0f);
            }
            if (i < 12) {
                if (i & 3) {
                    fError[i + 3] += fDiff * (3.0f / 16.0f);
                }
                fError[i + 4] += fDiff * (5.0f / 16.0f);
                if (3 != (i & 3)) {
                    fError[i + 5] += fDiff * (1.0f / 16.0f);
                }
            }
        }
    }

    EncodeBC1_1034da0(&pBC2->bc1, Color, false, 0.0f, flags);
}
