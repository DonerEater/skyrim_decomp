// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionbc44b0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbc44b0 Functionbc44b0
// CI hash: 0xbc44b0 ?Functionbc44b0@@YAPEAPEAXPEAUSmallBufferArray_bc44b0@@PEAPEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ef0000_a_o2.cpp:2151
// Adapted bodies: Functionbc44b0, from src/f4staging/f4blk_140ef0000_a_o2.cpp (0x140efaef0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_bc44b0.h"

// Writes 0 to out when index is 0; otherwise writes the address that lies index elements of size 8 past the first one, which is in inlineData when the top bit of flags is set and where data points otherwise. Returns out.
void** Functionbc44b0(SmallBufferArray_bc44b0* a_first, void** out)
{
    std::uint32_t n = a_first->index;
    if (n == 0) {
        *out = nullptr;
        return out;
    }
    char* p;
    if (a_first->flags & 0x80000000u) {
        p = a_first->inlineData;
    } else {
        p = a_first->data;
    }
    *out = p + static_cast<std::size_t>(n) * 8;
    return out;
}
