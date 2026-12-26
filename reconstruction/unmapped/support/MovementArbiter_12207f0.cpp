// Source exposure: mixed (this project's unit for 0x1220020; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12207f0 MovementArbiter_12207f0::MovementArbiter_12207f0
// CI hash: 0x12207f0 ??0MovementArbiter_12207f0@@QEAA@XZ
#include "MovementArbiter_12207f0.h"

// guess: starts with the shared state that does nothing.
MovementArbiter_12207f0::MovementArbiter_12207f0() :
    movementState(GetNullMovementState12207f0())
{
}
