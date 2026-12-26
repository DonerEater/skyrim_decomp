// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe4f520 FixedWideString::IsLessThan
// Adapted bodies: none
#include "FixedWideString_e4f520.h"

// Compares this fixed-capacity UTF-16 string against a UTF-16 slice lexicographically.
bool FixedWideString::IsLessThan(const WideStringSlice* a_rhs) const
{
    std::size_t rem2 = a_rhs->length;
    std::size_t rem1 = length;
    int result = static_cast<int>(rem1);
    if (rem2 != 0) {
        int len2 = static_cast<int>(rem2);
        const std::uint16_t* p1 = chars;
        const std::uint16_t* p2 = a_rhs->data;
        int c1;
        int c2;
        do {
            c2 = *p2++;
            c1 = *p1++;
            --rem2;
            if (rem2 == 0 || c2 == 0 || c2 != c1) {
                break;
            }
            --rem1;
        } while (rem1 != 0);
        if (c2 != c1 || rem1 == 0) {
            result = c1 - c2;
        } else {
            return (result - len2) < 0;
        }
    }
    return result < 0;
}
