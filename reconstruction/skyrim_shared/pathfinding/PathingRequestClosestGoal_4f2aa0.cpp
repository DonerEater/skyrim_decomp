// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4f2aa0 PathingRequestClosestGoal::Read
// Adapted bodies: none in this file; the headers name their own
#include "PathingRequestClosestGoal_4f2aa0.h"

// guess: reads the request back from a stream: the base part, the goals, then the chosen goal's index.
void PathingRequestClosestGoal::Read(BSPathingStreamRead* a_stream)
{
    PathingRequest::Read(a_stream);
    ReadGoals(a_stream);
    a_stream->ReadUInt32(closestGoalIndex);
}
