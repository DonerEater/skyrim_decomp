// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FindFirstGreaterEqualSorted_fffb50.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfffb50 FindFirstGreaterEqualSorted_fffb50
// CI hash: 0xfffb50 ?FindFirstGreaterEqualSorted_fffb50@@YAIAEBVBSTArray_fffb50@@AEBUBSTTuple_fffb50@@AEBUFirstObjectSortingFunctor_fffb50@@AEA_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_7_o2.cpp:9
// Adapted bodies: FindFirstGreaterEqualSorted_fffb50.
#include "FreeFunction_fffb50.h"

// Returns the index of the key, or of the first element after it.
std::uint32_t FindFirstGreaterEqualSorted_fffb50(const BSTArray_fffb50& a_array, const BSTTuple_fffb50& a_key,
                                                 const FirstObjectSortingFunctor_fffb50& a_compare, bool& a_foundExact)
{
    a_foundExact = false;
    int found = -1;
    int low = 0;
    std::uint32_t result;
    int high = a_array.size;
    if (!high) {
        result = low;
    } else {
        --high;
        low = SearchRange_fffb50(a_array, a_key, a_compare, low, high, found, a_foundExact);
        if (found != -1) {
            result = found;
        } else {
            result = low;
        }
    }
    return result;
}
