// Source exposure: mixed (community declarations; the pinned image listing; through the included header, run-time type information and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// type, moving: GUESS(low)
// 0x105a590 IsMovingMotion105a590
// Adapted bodies: none.
#include "hkpMotion_105a590.h"

// Tells whether a motion is dynamic: one of the three inertia kinds or the plain dynamic kind, not keyframed, fixed or character.
bool IsMovingMotion105a590(const hkpMotion::MotionType& type)
{
    bool moving = false;
    switch (type) {
    case kDynamic:
    case kSphereInertia:
    case kBoxInertia:
    case kThinBoxInertia:
        moving = true;
        break;
    }
    return moving;
}
