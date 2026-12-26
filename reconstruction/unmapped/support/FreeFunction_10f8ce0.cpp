// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: quickSortRecursive_10f8ce0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10f8ce0 quickSortRecursive_10f8ce0
// CI hash: 0x10f8ce0 ?quickSortRecursive_10f8ce0@@YAXPEAUSortedTriangle_10f8ce0@@HHULessST_10f8ce0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141820000_2_o2.cpp:7
// Adapted bodies: quickSortRecursive_10f8ce0, from src/f4staging/f4blk_141820000_2_o2.cpp (0x141822140) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_10f8ce0.h"

// Sorts the elements from place d to place h; recurses into the lower part and loops over the upper one.
void quickSortRecursive_10f8ce0(SortedTriangle_10f8ce0* pArr, int d, int h, LessST_10f8ce0 cmpLess)
{
    int i, j;
    // NOTE: original aligns this pivot copy more strictly than its type asks; declared so in
    // momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141820000_2_o2.cpp:28 (CC0-1.0).
    alignas(16) SortedTriangle_10f8ce0 str;
begin:
    i = h;
    j = d;
    str = pArr[(d + h) >> 1];
    do {
        while (cmpLess(pArr[j], str)) {
            j++;
        }
        while (cmpLess(str, pArr[i])) {
            i--;
        }
        if (i >= j) {
            if (i != j) {
                SortedTriangle_10f8ce0& a = pArr[i];
                SortedTriangle_10f8ce0& b = pArr[j];
                // NOTE: original aligns this swap copy more strictly than its type asks; declared so in
                // momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141820000_2_o2.cpp:43 (CC0-1.0).
                alignas(16) SortedTriangle_10f8ce0 t = a;
                a = b;
                b = t;
            }
            i--;
            j++;
        }
    } while (j <= i);
    if (d < i) {
        quickSortRecursive_10f8ce0(pArr, d, i, cmpLess);
    }
    if (j < h) {
        d = j;
        goto begin;
    }
}
