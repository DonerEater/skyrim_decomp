// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xa9dd40 hkaFootPlacementIkSolver::hkaFootPlacementIkSolver
// CI hash: 0xa9dd40 ??0hkaFootPlacementIkSolver@@QEAA@AEBUSetup@0@@Z
// Adapted bodies: none
#include "hkaFootPlacementIkSolver_a9dd40.h"

// Keeps the setup, starts from the setup's fourth vector and clears the rest of the state.
hkaFootPlacementIkSolver::hkaFootPlacementIkSolver(const Setup& a_setup) :
    setup(a_setup),
    unk90(nullptr),
    unkA0(a_setup.unk30),
    unkB0(0.0f),
    unkB4(false),
    unkC0(g_vector19ba670),
    unkD0(g_vector19ba670),
    unkE0(g_vector19ba670)
{
}
