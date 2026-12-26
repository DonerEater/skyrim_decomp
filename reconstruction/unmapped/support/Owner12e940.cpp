// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12e940 Owner12e940::Function12e940
// CI hash: 0x12e940 ?Function12e940@Owner12e940@@QEAAAEAV1@_K@Z
#include "Owner12e940.h"

// Moves its pointer forward.
Owner12e940& Owner12e940::Function12e940(std::uint64_t a_count)
{
    unk00 += a_count;
    return *this;
}
