// Source exposure: mixed (sibling sources; community declarations, CrashLogger PDB names and symbol names through merged units; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11d0d60 MovementAgentPathFollowerStandard::PickPathStartIdle
// Adapted bodies: MovementAgentPathFollowerStandard::PickPathStartIdle from the cited sibling
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_9_f2.cpp:195
// result, selectIdle, state, idleData, correction: GUESS(low)
#include "MovementAgentPathFollowerStandard_11d0d60.h"

// Looks for an idle animation that starts the path, and keeps the one that was found.
bool MovementAgentPathFollowerStandard::PickPathStartIdle()
{
    bool result = pRegisterInterface != nullptr;
    if (result) {
        IMovementSelectIdle* selectIdle = static_cast<IMovementSelectIdle*>(pRegisterInterface->GetInterface(g_selectIdleName3350a30));
        IMovementState*      state = static_cast<IMovementState*>(pRegisterInterface->GetInterface(g_stateName3350a10));
        result = selectIdle && state;
        if (result) {
            IdleResultMovementData idleData;
            MovementCorrection     correction;
            result = MovementSelectIdleUtils::PickPathStartIdle(*state, *selectIdle, *this, idleData, correction);
            if (result) {
                spStoredIdle = new PathIdleData;
                spStoredIdle->IdleData = idleData;
                spStoredIdle->Correction = correction;
            }
        }
    }
    return result;
}
