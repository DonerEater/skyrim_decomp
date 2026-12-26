// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_140da0000_b_o2.cpp:285 and corrected to the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_b_o2.cpp:285
// 0x6a30c0 Actor::CalculateLOSLocation
// Adapted bodies: Actor::CalculateLOSLocation, from f4blk_140da0000_b_o2.cpp:285.
#include "Actor_6a30c0.h"

// Returns the world position of one point of the actor, from its node or else from its height.
NiPoint3 Actor::CalculateLOSLocation(ACTOR_LOS_LOCATION aeLocation) const
{
    NiPoint3 result = data.location;
    const NiAVObject* node;
    switch (aeLocation) {
    case kEyes:
        if (currentProcess && (node = currentProcess->GetHeadNode()) != nullptr) {
            result = node->world.translate;
        } else {
            result.z += GetCurrentEyeLevel();
        }
        break;
    case kHead:
        if (currentProcess && (node = currentProcess->GetHeadNode()) != nullptr) {
            result = node->world.translate;
        } else {
            result.z += GetCurrentHeight() * kHeadHeightFraction;
        }
        break;
    case kTorso:
        if (currentProcess && (node = currentProcess->Function727460()) != nullptr) {
            result = node->world.translate;
        } else {
            result.z += GetCurrentHeight() * kTorsoHeightFraction;
        }
        break;
    case kLowerBody:
        result.z += GetCurrentHeight() * kLowerBodyHeightFraction;
        break;
    }
    return result;
}
