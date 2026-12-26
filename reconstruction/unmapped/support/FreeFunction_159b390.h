// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: InitializeFields0And8And10_159b390.
// fields: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// InitializeFields0And8And10_159b390: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// Fields_159b390, unk00, unk08, unk10: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// What the code sets: two words and a byte.
struct Fields_159b390
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint8_t  unk10;  // 10
};

// Sets unk00, unk08 and unk10 to 0 and returns the object.
Fields_159b390* InitializeFields0And8And10_159b390(Fields_159b390* fields);
