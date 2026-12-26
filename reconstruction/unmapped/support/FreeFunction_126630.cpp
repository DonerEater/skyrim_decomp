// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x126630 Function126630
// CI hash: 0x126630 ?Function126630@@YAJPEAJJJ@Z
#include "FreeFunction_126630.h"

// Puts a new value in when the old one is as expected, and gives the old one.
long Function126630(long* a_value, long a_expected, long a_new)
{
    // threads share the value, so it is compared and changed in one step
    return _InterlockedCompareExchange(a_value, a_new, a_expected);
}
