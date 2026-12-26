// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DirectX::BC4_UNORM_1039d60::DecodeFromIndex.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1039d60 DirectX::BC4_UNORM_1039d60::DecodeFromIndex
// CI hash: 0x1039d60 ?DecodeFromIndex@BC4_UNORM_1039d60@DirectX@@QEBAM_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_b_o2.cpp:9
// Adapted bodies: DirectX::BC4_UNORM_1039d60::DecodeFromIndex.
// CrashLogger names 0x1039d60 DirectX::BC4_UNORM::DecodeFromIndex; this unit uses an address-suffixed stand-in class name to avoid collisions.
#include "BC4_UNORM_1039d60.h"

namespace DirectX
{
// Decodes a normalized float texel from the BC4 endpoint pair and 3-bit palette index.
float BC4_UNORM_1039d60::DecodeFromIndex(unsigned long long index) const
{
    if (index == 0)
        return static_cast<float>(red_0) * (1.0f / 255.0f);

    if (index == 1)
        return static_cast<float>(red_1) * (1.0f / 255.0f);

    float const value0 = static_cast<float>(red_0) * (1.0f / 255.0f);
    float const value1 = static_cast<float>(red_1) * (1.0f / 255.0f);

    if (red_0 > red_1)
    {
        unsigned long long const step = index - 1;
        return (static_cast<float>(7 - step) * value0 + static_cast<float>(step) * value1) * (1.0f / 7.0f);
    }

    if (index == 6)
        return 0.0f;

    if (index == 7)
        return 1.0f;

    unsigned long long const step = index - 1;
    return (static_cast<float>(5 - step) * value0 + static_cast<float>(step) * value1) * (1.0f / 5.0f);
}
}
