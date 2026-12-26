// Source exposure: mixed (CrashLogger PDB names through MovementPostUpdateArbiter_121bb70.h; the executable's run-time type information; community declarations; a sibling body named in the unit header, found by the origin check after drafting; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x121bb70 MovementPostUpdateArbiter::Function121bb70
// CI hash: 0x121bb70 ?Function121bb70@MovementPostUpdateArbiter@@QEAAXAEBM@Z
// Adapted bodies: none
#include "MovementPostUpdateArbiter_121bb70.h"

// Clears the two vectors, then asks the movement state for the present position and rotation.
void MovementPostUpdateArbiter::Function121bb70(const float& a_value)
{
    vector20 = g_zeroPoint331c458;
    value2C = 0.0f;
    vector30 = g_zeroPoint331c458;
    movementState->GetPosition(position3C);
    movementState->GetRotation(rotation48);
    value54 = a_value;
}
