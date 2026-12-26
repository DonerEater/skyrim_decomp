// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x8bb330 CombatBehaviorFaceAngle::CombatBehaviorFaceAngle
// CI hash: 0x8bb330 ??0CombatBehaviorFaceAngle@@QEAA@M_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_d_f4.cpp:463-472 is the same function of a later game, CombatBehaviorFaceAngle::CombatBehaviorFaceAngle (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "CombatBehaviorFaceAngle_8bb330.h"

// Starts to turn the actor to an angle, given either in the world or from where the actor looks now.
CombatBehaviorFaceAngle::CombatBehaviorFaceAngle(float a_angle, bool a_relative)
{
    aimController = new CombatAimController(CurrentController(), 2);
    angle = a_angle;
    if (a_relative) {
        const CombatActorLock attacker(CurrentController()->GetAttacker());
        angle += attacker.actor->GetHeading(false);
    }
}
