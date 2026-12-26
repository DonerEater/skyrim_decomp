// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x138910 Owner138910::Function138910
// CI hash: 0x138910 ?Function138910@Owner138910@@QEAAXM@Z
#include "Owner138910.h"

// Sets the value and puts the second one at 100.
void Owner138910::Function138910(float a_value)
{
    unk00 = a_value;
    unk04 = 100.0F;
}
