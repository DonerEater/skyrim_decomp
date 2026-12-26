// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: quickSortRecursive_11111e0.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x11111e0 quickSortRecursive_11111e0
// CI hash: 0x11111e0 ?quickSortRecursive_11111e0@@YAXPEAUTriInfo_11111e0@@HHUSortByIndex_11111e0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141830000_5_o2.cpp:612
// Adapted bodies: quickSortRecursive_11111e0, from src/f4staging/f4blk_141830000_5_o2.cpp (0x141835cc0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_11111e0.h"

// Sorts the elements from place d to place h; recurses into the lower part and loops over the upper one.
void quickSortRecursive_11111e0(TriInfo_11111e0* pArr, int d, int h, SortByIndex_11111e0 cmpLess)
{
    int i, j;
    // NOTE: original aligns this pivot copy more strictly than its type asks; declared so in
    // momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141830000_5_o2.cpp:633 (CC0-1.0).
    alignas(16) TriInfo_11111e0 str;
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
                TriInfo_11111e0& a = pArr[i];
                TriInfo_11111e0& b = pArr[j];
                // NOTE: original aligns this swap copy more strictly than its type asks; declared so in
                // momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141830000_5_o2.cpp:648 (CC0-1.0).
                alignas(16) TriInfo_11111e0 t = a;
                a = b;
                b = t;
            }
            i--;
            j++;
        }
    } while (j <= i);
    if (d < i) {
        quickSortRecursive_11111e0(pArr, d, i, cmpLess);
    }
    if (j < h) {
        d = j;
        goto begin;
    }
}
