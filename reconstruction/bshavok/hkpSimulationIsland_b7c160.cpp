// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations cut down from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xb7c160 hkpSimulationIsland::Functionb7c160
// CI hash: 0xb7c160 ?Functionb7c160@hkpSimulationIsland@@QEAAXAEBV1@@Z
// Adapted bodies: none
#include "hkpSimulationIsland_b7c160.h"

// Adds the constraint numbers of another island to this one: the larger of the two schema sizes, and the sums of the
// other three.
void hkpSimulationIsland::Functionb7c160(const hkpSimulationIsland& a_other)
{
    constraintInfo.maxSizeOfSchema = constraintInfo.maxSizeOfSchema > a_other.constraintInfo.maxSizeOfSchema ? constraintInfo.maxSizeOfSchema : a_other.constraintInfo.maxSizeOfSchema;
    constraintInfo.sizeOfSchemas += a_other.constraintInfo.sizeOfSchemas;
    constraintInfo.numSolverResults += a_other.constraintInfo.numSolverResults;
    constraintInfo.numSolverElemTemps += a_other.constraintInfo.numSolverElemTemps;
}
