// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function10bf320.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10bf320 Function10bf320
// CI hash: 0x10bf320 ?Function10bf320@@YAPEAPEAXPEBUHolder_10bf320@@PEAPEAX@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d30000_4_o2.cpp:641
// Adapted bodies: Function10bf320, from src/f4staging/f4blk_141d30000_4_o2.cpp (0x141d34850) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_10bf320.h"

// Writes to result what the holder's pointer points to, or 0 when the pointer is null, and returns result.
void** Function10bf320(const Holder_10bf320* holder, void** result)
{
    void** pointer = holder->pointer;
    if (pointer) {
        *result = *pointer;
        return result;
    }
    *result = 0;
    return result;
}
