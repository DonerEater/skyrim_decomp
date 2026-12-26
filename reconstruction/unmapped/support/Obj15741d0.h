// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BSSystemUtility_1599550.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSTArray, BSTArrayAllocator, BSTArraySize: from bssystem/BSSystemUtility_1599550.h, labelled there
// Obj15741d0, first, second: GUESS(low) STANDIN; the owner class is not identified, only its two arrays. The path following movement code uses it
#pragma once

#include "../../bssystem/BSSystemUtility_1599550.h"

class Obj15741d0
{
public:
    Obj15741d0();  // compared: 0x15741d0

    BSTArray<void*> first;   // 00
    BSTArray<void*> second;  // 18
};
static_assert(sizeof(Obj15741d0) == 0x30, "Obj15741d0 size");
