// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x132db0 Owner132db0::Owner132db0
// CI hash: 0x132db0 ??0Owner132db0@@QEAA@AEBV0@E@Z
#include "Owner132db0.h"

// guess: copies a colour with another opacity.
Owner132db0::Owner132db0(const Owner132db0& a_other, std::uint8_t a_last)
{
    *this = a_other;
    unk03 = a_last;
}
