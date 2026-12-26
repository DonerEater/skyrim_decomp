// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1076dd0 Obj1076dd0::Reset
// Adapted bodies: none
#include "Obj1076dd0.h"

// Puts the state back to its start.
void Obj1076dd0::Reset()
{
    unk390 = false;
    unk28C = 0;
    unk24C = 0;
    unk2B0 = false;
    unk270 = false;
    unk382 = false;
    unk2CC = 0;
    unk396 = false;
    scale.Reset();
}
