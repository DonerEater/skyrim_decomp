// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4a3700 Obj4a3700::Function4a3700
// CI hash: 0x4a3700 ?Function4a3700@Obj4a3700@@QEAAXAEBI@Z
// Adapted bodies: none
#include "Obj4a3700.h"

// Clears the flag and stores a new value.
void Obj4a3700::Function4a3700(const std::uint32_t& a_value)
{
    unk08 = false;
    unk10 = a_value;
}
