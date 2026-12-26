// Source exposure: mixed (the pinned image listing; community headers; the sibling decompilations and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HasFixedBound, kFixedBoundBit, kNoBound: GUESS(low)
// Adapted bodies: none
#pragma once

#include "gamebryo/nimain/NiNode_ee24d0.h"

// The bound of an object without any extent has this radius.
constexpr std::int32_t kNoBound = 0;

constexpr std::uint32_t kFixedBoundBit = 13;

// Whether the bound of a node is set by hand and does not follow its children.
inline bool HasFixedBound(const NiNode& a_node)
{
    return TestBit(a_node.FlagWord(), kFixedBoundBit);
}
