// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xaaeb10 String_aaeb10::ToLower
// 0xaaeb60 String_aaeb10::ToUpper
// Adapted bodies: none
#include "String_aaeb10.h"

// Turns every upper-case letter before the terminator into lower case, in place.
void String_aaeb10::ToLower()
{
    for (int i = 0; i < size - 1; ++i)
    {
        const char c = data[i];
        data[i] = (c >= 'A' && c <= 'Z') ? c - 'A' + 'a' : c;
    }
}

// Turns every lower-case letter before the terminator into upper case, in place.
void String_aaeb10::ToUpper()
{
    for (int i = 0; i < size - 1; ++i)
    {
        const char c = data[i];
        data[i] = (c >= 'a' && c <= 'z') ? c - 'a' + 'A' : c;
    }
}
