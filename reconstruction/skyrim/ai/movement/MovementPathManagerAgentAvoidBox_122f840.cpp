// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the class comes from MovementPathManagerAgentAvoidBox_122fac0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x122f840 MovementPathManagerAgentAvoidBox::Func2_1411197B0
// CI hash: 0x122f840 ?Func2_1411197B0@MovementPathManagerAgentAvoidBox@@UEAAXPEAXPEAUAvoidBoxResult@@@Z
// Adapted bodies: none.
#include "MovementPathManagerAgentAvoidBox_122f840.h"

// Gives the state for the request and, in state 4, the stored path and a radius. While the avoid box is off, the
// state is always 0.
void MovementPathManagerAgentAvoidBox::Func2_1411197B0(void* request, AvoidBoxResult* result)
{
    result->state = 0;
    if (g_avoidBoxEnabled20d49c8) {
        BSWriteLockGuard guard(query.lock);
        const std::int32_t newState = Function122fb60(request);
        result->state = newState;
        if (newState == kStateHasPath) {
            Unlock11b6ae0::Function11b6ae0(&result->path, &query.path);
            result->radius = g_avoidBoxRadius20d49e0;
        }
    }
}
