// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FindFirstGreaterEqualSorted_90c300.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x90c300 FindFirstGreaterEqualSorted_90c300
// CI hash: 0x90c300 ?FindFirstGreaterEqualSorted_90c300@@YAIAEBUSortedArray_90c300@@AEBIAEBUNumberOrder_90c300@@AEA_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141090000_7_o2.cpp:556
// Adapted bodies: FindFirstGreaterEqualSorted_90c300.
#include "FreeFunction_90c300.h"

// Halves the range until the value is found or the range is empty. Returns the index of the value or of the first greater one.
inline std::uint32_t FindFirstGreaterEqual_90c300(const SortedArray_90c300& a_array, const std::uint32_t& a_value, const NumberOrder_90c300& a_order, bool& a_foundExact)
{
    int iFound = -1;
    int iLow = 0;
    if (a_array.count == 0) {
        return iLow;
    }
    int iHigh = a_array.count - 1;
    while (iLow <= iHigh && iFound == -1) {
        const int iMid = iLow + ((iHigh - iLow) >> 1);
        if (!a_order(a_array[iMid], a_value)) {
            if (a_order(a_value, a_array[iMid])) {
                iHigh = iMid - 1;
            } else {
                iFound = iMid;
                a_foundExact = true;
            }
        } else {
            iLow = iMid + 1;
        }
    }
    if (iFound != -1) {
        return iFound;
    }
    return iLow;
}

// Returns the index of the first number that is not less than the value, and whether it equals the value.
std::uint32_t FindFirstGreaterEqualSorted_90c300(const SortedArray_90c300& a_array, const std::uint32_t& a_value, const NumberOrder_90c300& a_order, bool& a_foundExact)
{
    a_foundExact = false;
    return FindFirstGreaterEqual_90c300(a_array, a_value, a_order, a_foundExact);
}
