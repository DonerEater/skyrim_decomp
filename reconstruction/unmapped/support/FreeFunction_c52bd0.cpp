// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Functionc52bd0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc52bd0 Functionc52bd0
// CI hash: 0xc52bd0 ?Functionc52bd0@@YAPEAXPEADPEBIII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141fb0000_e_o2.cpp:389
// Adapted bodies: Functionc52bd0, from src/f4staging/f4blk_141fb0000_e_o2.cpp (0x141fbeb60) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c52bd0.h"

// Returns the base plus the indexed offset plus the extra offset without its top bit. When the flag is clear it is
// first given to the callee, and null is returned if it stays clear.
void* Functionc52bd0(char* a_base, const std::uint32_t* a_offsets, std::uint32_t a_index, std::uint32_t a_extra)
{
    if (g_value_3272f60 == 0) {
        Functioncb9370(&g_value_3272f60);
        if (g_value_3272f60 == 0) {
            return nullptr;
        }
    }
    return a_base + a_offsets[a_index] + (a_extra & kExtraMask_c52bd0);
}
