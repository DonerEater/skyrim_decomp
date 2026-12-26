// Source exposure: mixed (community headers; compared function from the pinned image).
// Code origin: original reconstruction; NiPoint3 comes from reconstruction/gamebryo/nimain/NiNode_ee1330.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function_6029e0, Link6029e0, Point6029e0, position, unk0C, first, second, restLength, links, points, data, LinkAt, index, delta, length, correction, i, kHalf: GUESS(low)
#pragma once

#include "bscore/BSTArray.h"
#include "gamebryo/nimain/NiNode_ee1330.h"

// A distance constraint between two points of an array.
struct Link6029e0
{
    std::uint32_t first;       // 00
    std::uint32_t second;      // 04
    float         restLength;  // 08
};

// One simulated point.
struct Point6029e0
{
    NiPoint3 position;  // 00
    std::uint8_t unk0C[0xC];  // 0C
};

// Moves the two points of every link along the line between them, each by half the difference to the rest length.
void Function_6029e0(const BSTArray<Link6029e0>& links, BSTArray<Point6029e0>& points);
