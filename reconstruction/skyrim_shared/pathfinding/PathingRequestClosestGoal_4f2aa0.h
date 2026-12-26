// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// PathingRequestClosestGoal: EXE_RTTI; the slot is that of the class table. Partial view: its overrides of slots 01 to 03 are left out
// BSPathingRequest::Read: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); slot 04, which this class overrides
// ReadGoals, goals, closestGoalIndex, count, i: GUESS(low)
#pragma once

#include "BSPathingLocation.h"

// A request that may end at any one of several goals.
class PathingRequestClosestGoal : public PathingRequest
{
public:
    ~PathingRequestClosestGoal() override;              // 00
    void Read(BSPathingStreamRead* a_stream) override;  // 04

    // Replaces the goals by the ones in a stream, which holds their count first.
    void ReadGoals(BSPathingStreamRead* a_stream)
    {
        // NOTE: original: the count has no start value, and whether it was read is not checked
        std::uint32_t count;
        a_stream->ReadUInt32(count);
        goals.Resize(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            goals[i].Read(*a_stream);
        }
    }

    BSTArray<BSPathingLocation> goals;             // 100
    std::uint32_t               closestGoalIndex;  // 118
};
static_assert(offsetof(PathingRequestClosestGoal, goals) == 0x100, "PathingRequestClosestGoal::goals offset");
static_assert(offsetof(PathingRequestClosestGoal, closestGoalIndex) == 0x118, "PathingRequestClosestGoal::closestGoalIndex offset");
static_assert(sizeof(PathingRequestClosestGoal) == 0x120, "PathingRequestClosestGoal size");
