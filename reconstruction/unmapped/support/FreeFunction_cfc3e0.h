// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: SFtowupper_cfc3e0.
// charCode, first, count, step, mid, table, page: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// CheckCharBitmap_cfc3e0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// g_table_1a25b80, g_table_1a26900: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// SFtowupper_cfc3e0: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, with an address added here; its number of pairs is read from the pinned image, where it differs from the sibling
#pragma once

#include <cstdint>

// The pages of marked character codes and the pairs; declared only.
extern const std::uint16_t g_table_1a25b80[];  // address 0x1a25b80
extern const std::uint16_t g_table_1a26900[];  // address 0x1a26900

// Tells whether charCode is marked: the entry for its upper half is 0 when none of that page is, 1 when all of it is, and otherwise the index in the same table of 16 words with one bit for each code.
inline int CheckCharBitmap_cfc3e0(const std::uint16_t* table, wchar_t charCode)
{
    std::uint32_t page = table[charCode >> 8];
    if (page == 0) {
        return 0;
    }
    if (page == 1) {
        return 1;
    }
    return (table[page + ((charCode >> 4) & 0xf)] & (1 << (charCode & 0xf))) != 0;
}

// Returns charCode when CheckCharBitmap_cfc3e0 finds it unmarked in g_table_1a25b80; otherwise searches the 673 pairs of g_table_1a26900, ordered by their first value, for the first one not below charCode and returns its second value.
int SFtowupper_cfc3e0(wchar_t charCode);
