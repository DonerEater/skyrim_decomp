// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4a3770 Owner4a3770::Function4a3770
// CI hash: 0x4a3770 ?Function4a3770@Owner4a3770@@QEAAXE@Z
#include "Owner4a3770.h"

// Takes a value over, with the number 11 beside it.
// guess: the number tells the kind of the value.
void Owner4a3770::Function4a3770(std::uint8_t a_value)
{
    unk08 = 11;
    unk10 = a_value;
}
