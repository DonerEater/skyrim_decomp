// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x692eb0 Actor::SetRotationX
// Adapted bodies: Actor::SetRotationX
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/mobileobject.cpp:850
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_8_f4.cpp:104
#include "Actor_692eb0.h"

// Turns the actor up or down, no further than its state allows, and passes the new angle on for the player's view.
void Actor::SetRotationX(float a_angle)
{
    float maxAngle = kQuarterTurn;
    float minAngle = -kQuarterTurn;
    NiPointer<Actor> rider;
    if (GetMountedBy(rider) && !IsFlying()) {
        if (rider->IsWeaponDrawn()) {
            maxAngle = fMountedMaxLookingDown.data.f * kDegreesToRadians;
        }
        minAngle = -fHorseMaxUpwardPitch.data.f * kDegreesToRadians;
    } else if (IsOnFlyingMount()) {
        maxAngle = g_setting20a0470.data.f * kDegreesToRadians;
        minAngle = -g_setting20b3ec8.data.f * kDegreesToRadians;
    } else if (IsSittingDownOrUp()) {
        maxAngle = fSittingMaxLookingDown.data.f * kDegreesToRadians;
    }

    if (a_angle < minAngle) {
        TESObjectREFR::SetRotationX(minAngle);
    } else if (a_angle > maxAngle) {
        TESObjectREFR::SetRotationX(maxAngle);
    } else {
        TESObjectREFR::SetRotationX(a_angle);
    }

    if (this == g_actor31df300 || (rider && rider.get() == g_player3230778 && !IsFlying())) {
        currentProcess->Function723430(-data.angle.x);  // NOTE: original, no test for a missing process
    }
}
