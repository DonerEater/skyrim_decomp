// Source exposure: mixed (CrashLogger layout names; community declaration of NiPoint3; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x80c230 CombatProjectileAimController::Function80c230
// Adapted bodies: none
#include "CombatProjectileAimController_80c230.h"

// guess: restarts the aim: clears one state bit and sets two others, whose meaning is not known,
// advances the aim point by the stored offset and rearms the timer. The CrashLogger PDB has only a placeholder
// name for this function, so the provisional name stays.
void CombatProjectileAimController::Function80c230()
{
    flags.Set(0x100, false);
    flags.Set(0x40, true);
    point = point + delta;
    timer = AITimer(gUnk324430c, 0.0f);
    flags.Set(1, true);
}
