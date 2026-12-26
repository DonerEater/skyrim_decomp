// Source exposure: mixed (sibling sources; community headers; the pinned image listing; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x869020 CombatUtilities::CalculateAnticipatedLocation
// Adapted bodies: CombatUtilities::CalculateAnticipatedLocation, from the Fallout 4 body cited below; the header says where its inline helpers come from
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_6_f2.cpp:163
#include "CombatUtilities_869020.h"

// Where the reference is likely to be after some time: further along its path when it is an actor that follows one,
// else straight on at its present speed.
void CombatUtilities::CalculateAnticipatedLocation(TESObjectREFR* apRef, float afTime, NiPoint3& arLocation)
{
    if (afTime <= 0.0f) {
        arLocation = apRef->data.location;
    } else {
        Actor* const actor = apRef->formType == FormType::ActorCharacter ? static_cast<Actor*>(apRef) : nullptr;
        if (!LocationAlongPath(actor, afTime, arLocation)) {
            CalculateAnticipatedLocationSimple(apRef, afTime, arLocation);
        }
    }
}
