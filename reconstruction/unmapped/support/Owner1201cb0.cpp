// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1201cb0 Owner1201cb0::Function1201cb0
// CI hash: 0x1201cb0 ?Function1201cb0@Owner1201cb0@@QEAAXPEAXI@Z
#include "Owner1201cb0.h"

// Sets the two values and clears the flag.
void Owner1201cb0::Function1201cb0(void* a_first, std::uint32_t a_second)
{
    unk08 = false;
    unk28 = a_first;
    unk30 = a_second;
}
