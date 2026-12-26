// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1138200 Owner1138200::Function1138200
// CI hash: 0x1138200 ?Function1138200@Owner1138200@@QEAAXPEAX@Z
// 0x1138220 Owner1138200::Function1138220
// CI hash: 0x1138220 ?Function1138220@Owner1138200@@QEAAXPEAX@Z
// 0x1138240 Owner1138200::Function1138240
// CI hash: 0x1138240 ?Function1138240@Owner1138200@@QEAAXG@Z
// 0x1138260 Owner1138200::Function1138260
// CI hash: 0x1138260 ?Function1138260@Owner1138200@@QEAAXG@Z
#include "Owner1138200.h"

// Sets the first pointer and its mark.
void Owner1138200::Function1138200(void* a_value)
{
    unk10 = a_value;
    unk18 |= kPresent1138200;
}

// Sets the second pointer and its mark.
void Owner1138200::Function1138220(void* a_value)
{
    unk20 = a_value;
    unk28 |= kPresent1138200;
}

// Sets the first value and keeps its mark.
void Owner1138200::Function1138240(std::uint16_t a_value)
{
    unk18 &= kPresent1138200;
    unk18 |= a_value;
}

// Sets the second value and keeps its mark.
void Owner1138200::Function1138260(std::uint16_t a_value)
{
    unk28 &= kPresent1138200;
    unk28 |= a_value;
}
