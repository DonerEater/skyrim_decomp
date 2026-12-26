// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CombatPathingGoalPolicyFindCover, CombatPathingGoalPolicyFindCover::Estimate, Node888b90: from the merged header CombatNavmeshSearchT_8d23d0.h, labelled there
// CoverSearch_8d72c0, CoverSearch_8d72c0::minDistance, CoverSearch_8d72c0::maxDistance, CoverSearch_8d72c0::center, CoverSearch_8d72c0::unk00, CoverSearch_8d72c0::unk2C: GUESS(low) STANDIN; a view of the data the policy points to
#pragma once

#include <cstddef>
#include <cstdint>

#include <cmath>

#include "../../../unmapped/support/CombatNavmeshSearchT_8d23d0.h"

// The ring in which cover is looked for.
struct CoverSearch_8d72c0
{
    std::uint8_t unk00[0x24];  // 00
    float        minDistance;  // 24
    float        maxDistance;  // 28
    std::uint8_t unk2C[0xC];   // 2C
    float        center[3];    // 38
};
static_assert(offsetof(CoverSearch_8d72c0, minDistance) == 0x24, "CoverSearch_8d72c0::minDistance offset");
static_assert(offsetof(CoverSearch_8d72c0, center) == 0x38, "CoverSearch_8d72c0::center offset");
