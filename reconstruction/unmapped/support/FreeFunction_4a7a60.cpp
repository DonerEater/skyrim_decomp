// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function4a7a60.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x4a7a60 Function4a7a60
// CI hash: 0x4a7a60 ?Function4a7a60@@YA_KPEBUObject_4a7a60@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140720000_c_o2.cpp:330
// Adapted bodies: Function4a7a60, from src/f4staging/f4blk_140720000_c_o2.cpp (0x14072c470) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_4a7a60.h"

// Returns value08 of the object when bit mask 0x4 of its flags30 is set, otherwise 0.
std::uint64_t Function4a7a60(const Object_4a7a60* a_first)
{
    const std::uint32_t flags = a_first->flags30;
    const std::uint8_t bit = flags >> 2;
    if (bit & 1) {
        return a_first->value08;
    }
    return 0;
}
