// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: SFtowupper_cfc3e0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcfc3e0 SFtowupper_cfc3e0
// CI hash: 0xcfc3e0 ?SFtowupper_cfc3e0@@YAH_W@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142100000_f_o2.cpp:1169
// Adapted bodies: SFtowupper_cfc3e0, from src/f4staging/f4blk_142100000_f_o2.cpp (0x14210ff10) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_cfc3e0.h"

// Returns charCode when CheckCharBitmap_cfc3e0 finds it unmarked in g_table_1a25b80; otherwise searches the 673 pairs of g_table_1a26900, ordered by their first value, for the first one not below charCode and returns its second value.
int SFtowupper_cfc3e0(wchar_t charCode)
{
    if (CheckCharBitmap_cfc3e0(g_table_1a25b80, charCode)) {
        std::int64_t first = 0;
        std::int64_t count = 0x2A1;
        while (count > 0) {
            std::int64_t step = count >> 1;
            std::int64_t mid = first + step;
            if (g_table_1a26900[mid * 2] < charCode) {
                first = mid + 1;
                count -= step + 1;
            } else {
                count = step;
            }
        }
        // NOTE: original does not test first after the search; when no first value reaches charCode, the read lies past the last pair.
        return g_table_1a26900[first * 2 + 1];
    }
    return charCode;
}
