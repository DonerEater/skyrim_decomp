// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bshavok/hkString_aa5a90.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac46b0 Functionac46b0
// CI hash: 0xac46b0 ?Functionac46b0@@YAXPEBDHPEAUBuffer_ac46b0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_e_o2.cpp:342
// Adapted bodies: Functionac46b0, from src/f4staging/f4blk_141ab0000_e_o2.cpp (0x141abedd0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ac46b0.h"

// When source holds text, passes it g_value_19bee6c; then passes it the part of str after its last colon, or all of str,
// and when str is null calls Functionaade60 on source with g_value_19c06f8 and value.
void Functionac46b0(const char* str, int value, Buffer_ac46b0* source)
{
    int length = source->size - 1;
    if (length > 0) {
        Functionaae3a0(source, g_value_19bee6c, -1);
    }
    const char* text = str;
    if (text != 0) {
        int textLength = static_cast<int>(hkString::Functionaa5a90(text));
        const char* end = text + textLength - 1;
        while (end >= text && *end != ':') {
            --end;
        }
        Functionaae3a0(source, end + 1, -1);
    } else {
        Functionaade60(source, g_value_19c06f8, value);
    }
}
