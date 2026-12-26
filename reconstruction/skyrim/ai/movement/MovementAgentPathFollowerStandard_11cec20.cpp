// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11cec20 MovementAgentPathFollowerStandard::Function11cec20
// CI hash: 0x11cec20 ?Function11cec20@MovementAgentPathFollowerStandard@@UEAA_NMPEAX0@Z
// Adapted bodies: none
#include "MovementAgentPathFollowerStandard_11cec20.h"

// Asks the path for the point that lies a_arg1 further on.
bool MovementAgentPathFollowerStandard::Function11cec20(float a_arg1, void* a_arg2, void* a_arg3)
{
    BSReadLockGuard guard(unk110);
    bool result = false;
    const std::uint32_t state = unk118;
    if (state - 1 <= 7 || state == 13) {
        if (unk128 && unk128->unkA0 != 0) {
            float position = -1.0f;
            result = unk128->Function11d8c20(unk100, a_arg1, true, &position, a_arg2, 1.0f) && unk128->Function11d8d80(position, a_arg3);
        }
    }
    return result;
}
