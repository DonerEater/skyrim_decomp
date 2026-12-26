// Source exposure: mixed (momusdigital/f4_decomp@ac7151ed sibling source; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: quickSortRecursive_10f8b60.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10f8b60 quickSortRecursive_10f8b60
// CI hash: 0x10f8b60 ?quickSortRecursive_10f8b60@@YAXPEAUSortedEdge_10f8b60@@HHULessSE_10f8b60@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141820000_1_o2.cpp:916
// Adapted bodies: quickSortRecursive_10f8b60 and LessSE_10f8b60::operator(), from src/f4staging/f4blk_141820000_1_o2.cpp (0x141821fb0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_10f8b60.h"

// Sorts the elements from place d to place h; recurses into the lower part and loops over the upper one.
void quickSortRecursive_10f8b60(SortedEdge_10f8b60* pArr, int d, int h, LessSE_10f8b60 cmpLess)
{
    int i, j;
    // NOTE: original aligns this pivot copy more strictly than its type asks; declared so in
    // momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141820000_1_o2.cpp:938 (CC0-1.0).
    alignas(16) SortedEdge_10f8b60 str;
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
                SortedEdge_10f8b60& a = pArr[i];
                SortedEdge_10f8b60& b = pArr[j];
                // NOTE: original aligns this swap copy more strictly than its type asks; declared so in
                // momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141820000_1_o2.cpp:953 (CC0-1.0).
                alignas(16) SortedEdge_10f8b60 t = a;
                a = b;
                b = t;
            }
            i--;
            j++;
        }
    } while (j <= i);
    if (d < i) {
        quickSortRecursive_10f8b60(pArr, d, i, cmpLess);
    }
    if (j < h) {
        d = j;
        goto begin;
    }
}
