// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function41ad80.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x41ad80 Function41ad80
// CI hash: 0x41ad80 ?Function41ad80@@YAXPEAUFloat3_41ad80@@PEBU1@PEBUColor32_41ad80@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_9_o2.cpp:422
// Adapted bodies: Function41ad80, from src/f4staging/f4blk_140650000_9_o2.cpp (0x140659930) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_41ad80.h"

// Sets x, y and z of out to the highest, second and third 8-bit parts of the color value, each multiplied by the matching member of scale and divided by 128.
void Function41ad80(Float3_41ad80* out, const Float3_41ad80* scale, const Color32_41ad80* color)
{
    std::uint32_t packed = color->value;
    const float kByteScale = 0.0078125f;
    out->x = (float)(packed >> 24) * scale->x * kByteScale;
    out->y = (float)((packed >> 16) & 0xFF) * scale->y * kByteScale;
    out->z = (float)((packed >> 8) & 0xFF) * scale->z * kByteScale;
}
