// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; names from bscore/Unlockce0f40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_2_o2.cpp:172
// Adapted bodies: Owner635f10::Function635f10, from src/f4staging/f4blk_140d00000_2_o2.cpp (0x140d024c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Owner635f10_635f10.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x635f10 Owner635f10::Function635f10
// CI hash: 0x635f10 ?Function635f10@Owner635f10@@SAIAEAUArray635f10@@AEBUSortBySize635f10@@II@Z
// left, last, pivot, temporary: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Unlockce0f40, Functionce0f40: from bscore/Unlockce0f40.h, labelled there
#include "Owner635f10_635f10.h"

#include "bscore/Unlockce0f40.h"

// Partitions the entries from a_low to a_high around the entry at a_low: sizes not below its size go before it,
// smaller ones after it. Returns the index where that entry ends up.
std::uint32_t Owner635f10::Function635f10(
    Array635f10& a_array, const SortBySize635f10& a_order, std::uint32_t a_low, std::uint32_t a_high)
{
    std::uint32_t left = a_low;
    const Entry635f10& pivot = a_array.data[a_low];
    Entry635f10 temporary;
    std::uint32_t last = a_high;
    while (left < last) {
        while (left < last && a_order(a_array.data[last], pivot)) {
            --last;
        }
        while (left < last && !a_order(a_array.data[left], pivot)) {
            ++left;
        }
        if (left < last) {
            Unlockce0f40::Functionce0f40(&a_array.data[left], &a_array.data[last], &temporary, sizeof(temporary));
        }
    }
    Unlockce0f40::Functionce0f40(&a_array.data[a_low], &a_array.data[last], &temporary, sizeof(temporary));
    return last;
}
