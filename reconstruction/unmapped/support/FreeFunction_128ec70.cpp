// Source exposure: mixed (this project's unit for 0x128ec10; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x128ec70 CompareText128ec70
// 0x128ed90 CompareText128ed90
#include "FreeFunction_128ec70.h"

#include <algorithm>
#include <string.h>

// Returns the number of characters of a text with its terminator.
static inline std::size_t TextSize(const wchar_t* a_text)
{
    return wcslen(a_text) + 1;
}

// Compares the characters of both texts up to the end of the shorter one, its terminator included.
int CompareText128ec70(const wchar_t* a_left, const wchar_t* a_right)
{
    const std::size_t leftSize = TextSize(a_left);
    return CompareCharacters128f190(a_left, a_right, std::min(leftSize, TextSize(a_right)));
}

// The same for another caller.
int CompareText128ed90(const wchar_t* a_left, const wchar_t* a_right)
{
    const std::size_t leftSize = TextSize(a_left);
    return CompareCharacters128f190(a_left, a_right, std::min(leftSize, TextSize(a_right)));
}
