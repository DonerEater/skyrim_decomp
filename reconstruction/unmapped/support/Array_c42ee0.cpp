// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed and bscore/BSTArray.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Array_c42ee0::DestructItems.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc42ee0 Array_c42ee0::DestructItems
// CI hash: 0xc42ee0 ?DestructItems@Array_c42ee0@@QEAAXII@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_3_o2.cpp:667
// Adapted bodies: Array_c42ee0::DestructItems, from src/f4staging/f4blk_1405f0000_3_o2.cpp (0x1405f3730) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Array_c42ee0.h"

// Destroys the given number of elements from the start index on; does nothing when the count is zero.
void Array_c42ee0::DestructItems(std::uint32_t a_startIndex, std::uint32_t a_count)
{
    ReferenceIDArray_c42ee0* item = data + a_startIndex;
    for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
        item->~ReferenceIDArray_c42ee0();
    }
}
