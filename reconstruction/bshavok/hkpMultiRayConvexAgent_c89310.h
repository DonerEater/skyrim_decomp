// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMultiRayConvexAgent: EXE_RTTI
// AgentMultiRayShape: GUESS(low) STANDIN; partial view of the shape
// unk00, rayCount, a_bodyA, a_manager, i: GUESS(low)
#pragma once

#include "hkpSymmetricAgentLinearCast_c7bc10.h"

// The part of a multi-ray shape that the agent reads.
struct AgentMultiRayShape
{
    std::uint64_t unk00[5];  // 00
    std::int32_t  rayCount;  // 28
};
