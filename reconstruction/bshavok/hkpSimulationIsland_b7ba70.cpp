// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb7ba70 hkpSimulationIsland::hkpSimulationIsland
// CI hash: 0xb7ba70 ??0hkpSimulationIsland@@QEAA@PEAVhkpWorld@@@Z
// Adapted bodies: none
#include "hkpSimulationIsland_b7ba70.h"

// Starts an empty, active island of the world.
hkpSimulationIsland::hkpSimulationIsland(hkpWorld* a_world) :
    world(a_world),
    dirtyListIndex(kInvalidIndex),
    splitCheckRequested(0),
    actionListCleanupNeeded(0),
    isInActiveIslandsArray(1),
    activeMark(1),
    tryToIncreaseIslandSizeMark(0),
    inIntegrateJob(0),
    timeSinceLastHighFrequencyCheck(0.0f),
    timeSinceLastLowFrequencyCheck(0.0f),
    timeOfDeactivation(-10.0f),
    midphaseAgentTrack(hkpAgentNnTrackType::kMidPhase),
    narrowphaseAgentTrack(hkpAgentNnTrackType::kNarrowPhase)
{
    allowIslandLocking = 0;
    constraintInfo.Clear();
    isSparse = 0;
    numConstraints = 0;
}
