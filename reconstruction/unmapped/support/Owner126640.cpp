// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x126640 Owner126640::Function126640
// CI hash: 0x126640 ?Function126640@Owner126640@@QEAAJJ@Z
#include "Owner126640.h"

#include <intrin.h>

// Sets the flags and returns the ones from before.
long Owner126640::Function126640(long a_flags)
{
    long before;
    do {
        before = unk00;
    } while (_InterlockedCompareExchange(&unk00, before | a_flags, before) != before);  // threads share the flags, so a change by another one means a new try
    return before;
}
