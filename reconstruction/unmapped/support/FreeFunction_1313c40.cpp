// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1313c40 Function1313c40
// Adapted bodies: none
#include "FreeFunction_1313c40.h"

// Sifts a hole down a max-heap over a_first[0..a_bottom) and inserts *a_val into its heap-ordered slot.
void Function1313c40(HeapEntry_1313c40* a_first, std::ptrdiff_t a_hole, std::ptrdiff_t a_bottom, const HeapEntry_1313c40* a_val)
{
    const std::ptrdiff_t top = a_hole;
    std::ptrdiff_t idx = a_hole;
    const std::ptrdiff_t maxNonLeaf = (a_bottom - 1) >> 1;

    while (idx < maxNonLeaf) {
        idx = 2 * idx + 2;
        if (CompareKey_128ec10(a_first[idx].key, a_first[idx - 1].key) < 0) {
            --idx;
        }
        a_first[a_hole] = a_first[idx];
        a_hole = idx;
    }

    if (idx == maxNonLeaf && (a_bottom & 1) == 0) {
        a_first[a_hole] = a_first[a_bottom - 1];
        a_hole = a_bottom - 1;
    }

    while (top < a_hole) {
        const std::ptrdiff_t parent = (a_hole - 1) >> 1;
        if (CompareKey_128ec10(a_first[parent].key, a_val->key) >= 0) {
            break;
        }
        a_first[a_hole] = a_first[parent];
        a_hole = parent;
    }

    a_first[a_hole] = *a_val;
}
