// Source exposure: mixed (community headers; the pinned image listing; through DetectLifeEffect_5c5900.h, CrashLogger PDB names, sibling symbol-file names and names from a sibling reconstruction).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5c5900 DetectLifeEffect::CheckTarget
// CI hash: 0x5c5900 ?CheckTarget@DetectLifeEffect@@SA_NAEAUCheckTargetArgs@ActiveEffectFactory@@@Z
// Adapted bodies: none
#include "DetectLifeEffect_5c5900.h"

bool DetectLifeEffect::CheckTarget(ActiveEffectFactory::CheckTargetArgs& a_args)
{
    if (a_args.pCaster && a_args.pCaster == g_player && a_args.pTarget) {
        if (a_args.pTarget->GetOwnerActor()) {
            return true;
        }
    }
    return false;
}
