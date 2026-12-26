// Source exposure: mixed (the pinned image listing; the public New Vegas and Fallout 3 sibling decompilations).
// Code origin: reconstruction from the pinned image listing; QuickSortRange agrees with the siblings cited below and is treated as adapted from them.
// SPDX-License-Identifier: CC0-1.0
// QuickSortRange: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); drafted before that sibling was read, but its name and statements agree with it, so it is labelled as adapted
// Item, a_items, a_first, a_last, a_isBefore: GUESS(low)
// pivot: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); its 16-byte alignment, which the Fallout 3 sibling cited below has too
// SortItemc03a10, SortItemc03a10::unk00, SortItemc03a10::unk08: GUESS(low) STANDIN; the record type is not identified
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/agent3/bvtree3/hkpbvtreeagent3.cpp:70 (QuickSortRange; found by the origin check after drafting, then read for the alignment of the pivot; the whole body is treated as adapted; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/agent3/bvtree3/hkpbvtreeagent3.cpp:61 (QuickSortRange; found by the origin check after drafting, then read for the alignment of the pivot; the whole body is treated as adapted; CC0-1.0)
#pragma once

#include <cstddef>

// Sorts the items from a_first to a_last, both included: the part left of the split by a call to itself, the part
// right of it by another round of the loop.
template <class Item>
void QuickSortRange(Item* a_items, int a_first, int a_last, bool (*a_isBefore)(const Item&, const Item&))
{
    for (;;) {
        int right = a_last;
        int left = a_first;
        // The library's sort keeps its pivot 16-byte aligned for every item type, as the sibling's sort of 32-bit numbers shows.
        alignas(16) const Item pivot = a_items[(a_first + a_last) >> 1];
        do {
            while (a_isBefore(a_items[left], pivot)) {
                ++left;
            }
            while (a_isBefore(pivot, a_items[right])) {
                --right;
            }
            if (right >= left) {
                if (right != left) {
                    const Item item = a_items[right];
                    a_items[right] = a_items[left];
                    a_items[left] = item;
                }
                --right;
                ++left;
            }
        } while (left <= right);

        if (a_first < right) {
            QuickSortRange(a_items, a_first, right, a_isBefore);
        }
        if (left >= a_last) {
            return;
        }
        a_first = left;
    }
}

// A record whose second pointer decides the order in the comparison the callers pass.
struct SortItemc03a10
{
    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(offsetof(SortItemc03a10, unk08) == 0x08, "unk08 offset");
static_assert(sizeof(SortItemc03a10) == 0x10, "SortItemc03a10 size");
