// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionada550.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xada550 Functionada550
// CI hash: 0xada550 ?Functionada550@@YA_KPEBUHandleArray_ada550@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418c0000_2_o2.cpp:878
// Adapted bodies: Functionada550, from src/f4staging/f4blk_1418c0000_2_o2.cpp (0x1418c2d80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ada550.h"

// Returns 0 when index is negative or not below count; otherwise returns the item at index with its lowest bit cleared.
std::uint64_t Functionada550(const HandleArray_ada550* array, std::int32_t index)
{
    if (index < 0 || index >= array->count) {
        return 0;
    }
    return array->items[index] & 0xfffffffffffffffe;
}
