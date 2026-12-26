// Source exposure: mixed (this project's unit for 0xe37a40; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: CompareNoCase_cfe300 repeats the body of the merged unit 0xe37a40 (reconstruction/unmapped/support/FreeFunction_e37a40.cpp) for two texts of the same kind.
// 0xcfe300 CompareNoCase_cfe300
#include "FreeFunction_cfe300.h"

#include <cstdint>

#include <cstring>

// Turns a capital letter into the small one.
static inline int ToLower(int a_character)
{
    return a_character >= 'A' && a_character <= 'Z' ? a_character + ('a' - 'A') : a_character;
}

// Compares both texts without regard to capital letters; a longer left text counts as the larger one.
int CompareNoCase_cfe300(const char* a_left, const char* a_right, std::size_t a_leftLength)
{
    if (a_leftLength) {
        const char* const right = a_right;
        const std::size_t leftLength = a_leftLength;
        std::int64_t      a;
        std::int64_t      b;
        do {
            a = ToLower(*a_left++);
            b = ToLower(*a_right++);
        } while (--a_leftLength && a && a == b && *a_right);
        // NOTE: original quirk: with two empty texts and an a_leftLength of 1, the character behind the null of the right one is read
        if (a == b && (a_leftLength || *a_right)) {
            return static_cast<int>(leftLength - std::strlen(right));
        }
        return static_cast<int>(a - b);
    }
    return -static_cast<int>(std::strlen(a_right));
}
