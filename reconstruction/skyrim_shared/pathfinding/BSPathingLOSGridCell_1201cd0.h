// Source exposure: mixed (the pinned image listing and its RTTI; the public Fallout 4 sibling decompilation; community headers through the included headers; 2013 linker map names).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// kTriangleNotSeen, kTriangleSeen, kTriangleUnknown: GUESS(low)
#pragma once

#include "BSPathingLOSGridCell_1201e10.h"

// The values that a map keeps for a triangle.
enum : std::uint8_t
{
    kTriangleNotSeen = 0,
    kTriangleSeen = 3,
    kTriangleUnknown = 0x7F
};
