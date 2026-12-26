// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x124f470 Owner124f470::Function124f470
// CI hash: 0x124f470 ?Function124f470@Owner124f470@@QEAAXXZ
// 0x124f4a0 Owner124f470::Function124f4a0
// CI hash: 0x124f4a0 ?Function124f4a0@Owner124f470@@QEAAXXZ
#include "Owner124f470.h"

// Passes on the first and last index of its range, unless it is empty.
void Owner124f470::Function124f470()
{
    if (unk50->unk2C != 0) {
        unk40->Function11e1af0(unk50->unk28, unk50->unk28 + unk50->unk2C - 1);
    }
}

// Passes on the first and last index of its range, unless it is empty.
void Owner124f470::Function124f4a0()
{
    if (unk50->unk2C != 0) {
        unk40->Function11e1ee0(unk50->unk28, unk50->unk28 + unk50->unk2C - 1);
    }
}
