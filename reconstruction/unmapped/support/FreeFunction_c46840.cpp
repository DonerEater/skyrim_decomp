// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionc46840.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc46840 Functionc46840
// CI hash: 0xc46840 ?Functionc46840@@YAXPEAUDestArray_c46840@@PEAUSourceArray_c46840@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_9_o2.cpp:194
// Adapted bodies: Functionc46840, from src/f4staging/f4blk_1419b0000_9_o2.cpp (0x1419b9510) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_c46840.h"

// Gives the destination the size of the source and copies the values.
void Functionc46840(DestArray_c46840* dest, SourceArray_c46840* source)
{
    Functionc46c50(dest, source->count);
    __m128* out = dest->data;
    int count = source->count;
    __m128* in = source->data;
    __m128* end = out + ((std::int64_t)(count + 3) >> 2);
    while (out != end) {
        __m128 value = *in;
        __m128* current = out;
        ++out;
        *current = value;
        ++in;
    }
}
