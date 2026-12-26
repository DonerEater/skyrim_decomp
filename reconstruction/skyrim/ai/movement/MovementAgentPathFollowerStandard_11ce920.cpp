// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11ce920 MovementAgentPathFollowerStandard::Function11ce920
// CI hash: 0x11ce920 ?Function11ce920@MovementAgentPathFollowerStandard@@UEAA_NMPEAX0@Z
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11ce920.h"

// Asks the path for the point the agent reaches in a_arg1 seconds at the speed its state gives.
bool MovementAgentPathFollowerStandard::Function11ce920(float a_arg1, void* a_arg2, void* a_arg3)
{
    BSReadLockGuard guard(unk110);
    bool result = false;
    const std::uint32_t state = unk118;
    if (state - 1 <= 7 || state == 13) {
        if (unk128 && unk128->unkA0 != 0) {
            const float step = movementState->Slot05() * a_arg1;
            float position = unk100;
            unk128->Function11d9670(unk100, step, &position, a_arg2);
            result = unk128->Function11d8d80(position, a_arg3);
        }
    }
    return result;
}
