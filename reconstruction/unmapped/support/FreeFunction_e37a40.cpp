// Source exposure: mixed (this project's unit for 0xe46c70; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0xe37a40 CompareNoCase_e37a40
#include "FreeFunction_e37a40.h"

#include <cstring>

// Compares folded characters of a wide text with those of a text that ends with a null; the original lengths break ties.
int CompareNoCase_e37a40(const wchar_t* a_left, const char* a_right, std::size_t a_leftLength)
{
    if (a_leftLength) {
        const char* const right = a_right;
        const std::size_t leftLength = a_leftLength;
        int               a;
        int               b;
        do {
            a = Fold_e46c70(*a_left++);
            b = Fold_e46c70(*a_right++);
        } while (--a_leftLength && a && a == b && *a_right);
        // NOTE: the original also reads the character behind the null when both texts end together
        if (a == b && (a_leftLength || *a_right)) {
            return static_cast<int>(leftLength - std::strlen(right));
        }
        return a - b;
    }
    return -static_cast<int>(std::strlen(a_right));
}
