// Source exposure: mixed (the pinned image listing; community declarations through BSTArray.h and GFxValue.h).
// Code origin: original; the member types come from the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj17a6650, Point17a6650, x, y, z, values, points, unk14A0, unk14B8, unk14C0: GUESS(low) STANDIN; the owner is unknown, its layout follows the constructor at 0x93b310
// GFxValue, BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); defined in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../../bsscaleform/GFxValue.h"

// Three floats, presumably a position.
struct Point17a6650
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point17a6650) == 0x0C, "Point17a6650 size");

// Script values with positions beside them, presumably data of the HUD markers. The element type of the array is unknown.
struct Obj17a6650
{
    Obj17a6650();  // callee at 0x93b310, declared only

    GFxValue        values[196];  // 0000
    Point17a6650    points[48];   // 1260
    BSTArray<void*> unk14A0;      // 14A0
    void*           unk14B8;      // 14B8
    std::uint32_t   unk14C0;      // 14C0
};
static_assert(offsetof(Obj17a6650, points) == 0x1260, "Obj17a6650::points offset");
static_assert(offsetof(Obj17a6650, unk14A0) == 0x14A0, "Obj17a6650::unk14A0 offset");
static_assert(offsetof(Obj17a6650, unk14C0) == 0x14C0, "Obj17a6650::unk14C0 offset");
