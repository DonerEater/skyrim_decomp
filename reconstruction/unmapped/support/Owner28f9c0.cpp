// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x28f9c0 Owner28f9c0::Function28f9c0
// CI hash: 0x28f9c0 ?Function28f9c0@Owner28f9c0@@QEAAXG@Z
#include "Owner28f9c0.h"

// Sets the value.
// guess: the virtual call reports the change.
void Owner28f9c0::Function28f9c0(std::uint16_t a_value)
{
    unk44 = a_value;
    Unk_0A(0x80000000);
}
