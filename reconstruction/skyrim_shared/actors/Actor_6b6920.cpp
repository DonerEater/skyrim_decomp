// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6b6920 Actor::SetupGraphTweener
// Adapted bodies: Actor::SetupGraphTweener, from the Fallout 4 body cited below; WrapAngle, see the header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_4_f4.cpp:1147
#include "Actor_6b6920.h"

// Tells the animation graph where a move that blends the actor into place ends: from which side it enters, as a part
// of a turn, and the place and the way to face.
void Actor::SetupGraphTweener(const NiPoint3& arTargetLocation, const NiPoint3& arTargetOrient)
{
    const float entryAngle = WrapAngle(WrapAngle(arTargetOrient.z) - WrapAngle(data.angle.z));
    // The side from which the actor enters, as a part of a full turn.
    const BSFixedString& directionName = FixedStrings::GetSingleton()->tweenEntryDirection;
    SetGraphVariable(directionName, entryAngle / kTwoPi);

    NiMatrix3 rotation;
    MovementUtils::ComputeRotationFromEulerAngles(arTargetOrient.z, arTargetOrient.x, arTargetOrient.y, rotation);
    NiQuaternion targetRotation;
    targetRotation.FromRotation(rotation);
    SetGraphVariable(FixedStrings::GetSingleton()->tweenPosition, arTargetLocation);
    SetGraphVariable(FixedStrings::GetSingleton()->tweenRotation, targetRotation);
}
