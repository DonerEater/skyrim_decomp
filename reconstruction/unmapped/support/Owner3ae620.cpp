// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x3ae620 Owner3ae620::Function3ae620
// CI hash: 0x3ae620 ?Function3ae620@Owner3ae620@@QEAAXI@Z
#include "Owner3ae620.h"

// Takes a value over, with the number 1 beside it.
// guess: the number tells the kind of the value.
void Owner3ae620::Function3ae620(std::uint32_t a_value)
{
    unk00 = 1;
    unk08 = a_value;
}
