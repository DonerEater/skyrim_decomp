// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb21940 Functionb21940
// CI hash: 0xb21940 ?Functionb21940@@YA_NPEAXPEBUStringData_b21940@@H@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141a60000_5_o2.cpp:285
// Adapted bodies: Functionb21940, from src/f4staging/f4blk_141a60000_5_o2.cpp (0x141a656f0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_b21940.h"

// Tells whether the character at the index is missing from the character set; false for a parenthesis or a comma, and when no
// further character follows the index.
bool Functionb21940(void* a_object, const StringData_b21940* data, std::int32_t index)
{
    std::int32_t limit = static_cast<std::int32_t>(data->length) - 2;
    if (index > limit) {
        return false;
    }
    char ch = data->text[index];
    char bytes[2];
    bytes[0] = ch;
    bytes[1] = 0;
    std::uint8_t temp = static_cast<std::uint8_t>(ch - 0x28);
    if ((temp & 0xfa) != 0 || ch == 0x2d) {
        if (strstr(g_characters20c25b0, bytes) == nullptr) {
            return true;
        }
    }
    return false;
}
