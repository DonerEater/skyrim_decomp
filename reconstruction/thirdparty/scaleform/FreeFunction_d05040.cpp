// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: EncodeChar_d05040.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd05040 EncodeChar_d05040
// CI hash: 0xd05040 ?EncodeChar_d05040@@YAXPEADPEA_JI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142110000_d_o2.cpp:222
// Adapted bodies: EncodeChar_d05040.
#include "FreeFunction_d05040.h"

// Appends the bytes of the character at the index and moves the index past them.
void EncodeChar_d05040(char* pbuffer, std::intptr_t* pindex, std::uint32_t ucsCharacter)
{
    if (ucsCharacter <= 0x7F) {
        pbuffer[(*pindex)++] = (char)ucsCharacter;
    } else if (ucsCharacter <= 0x7FF) {
        pbuffer[(*pindex)++] = 0xC0 | (char)(ucsCharacter >> 6);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 0) & 0x3F);
    } else if (ucsCharacter <= 0xFFFF) {
        pbuffer[(*pindex)++] = 0xE0 | (char)(ucsCharacter >> 12);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 6) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 0) & 0x3F);
    } else if (ucsCharacter <= 0x1FFFFF) {
        pbuffer[(*pindex)++] = 0xF0 | (char)(ucsCharacter >> 18);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 12) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 6) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 0) & 0x3F);
    } else if (ucsCharacter <= 0x3FFFFFF) {
        pbuffer[(*pindex)++] = 0xF8 | (char)(ucsCharacter >> 24);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 18) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 12) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 6) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 0) & 0x3F);
    } else if (ucsCharacter <= 0x7FFFFFFF) {
        pbuffer[(*pindex)++] = 0xFC | (char)(ucsCharacter >> 30);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 24) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 18) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 12) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 6) & 0x3F);
        pbuffer[(*pindex)++] = 0x80 | (char)((ucsCharacter >> 0) & 0x3F);
    }
}
