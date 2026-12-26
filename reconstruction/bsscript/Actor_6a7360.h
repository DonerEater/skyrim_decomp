// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the bodies named under Adapted bodies and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::ComputePathLookAtPoint (f4blk_140db0000_0_o2.cpp:342), Actor::GetLocationOnActor (f4blk_140d70000_0_f2.cpp:15), Actor::GetEyeLocationZ (the eye case of f4blk_140da0000_b_o2.cpp:285).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_0_o2.cpp:342
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_0_f2.cpp:15
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_b_o2.cpp:285
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409b0000_c_f4.cpp:519
// z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// translate, world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementQueryPathFollowing: EXE_RTTI
// Actor::ComputePathLookAtPoint, Actor::GetLocationOnActor, IMovementQueryPathFollowing::GetCurrentGoalAndRadius, IMovementQueryPathFollowing::GetDistanceToCurrentGoal, IMovementQueryPathFollowing::GetPointAtPathDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// afMinDistance, afMaxDistance, afLookAhead, arPoint, path, found, distance, goalDistance, goalRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::GetEyeLocationZ, a_distance, a_point, a_radius, node, height, eyeZ, kNoWaterHeight: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14: GUESS(low)
// g_movementInterfaceKey3350950: GUESS(low); as merged units such as skyrim/ai/movement/MovementAgentActorAvoider_121db60.h name slot 03 and its keys
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../gamebryo/nimain/NiAVObject_6a30c0.h"
#include "../skyrim/ai/movement/MovementControllerNPC_8d9000.h"
#include "../skyrim_shared/actors/Actor_785fe0.h"

// What a movement agent tells about the path it follows. The slot numbers of the three queries are those the image calls;
// the count of slots is that of the class's table in the image.
class IMovementQueryPathFollowing : public IMovementInterface
{
public:
    virtual void Slot01() const = 0;                                                         // 01
    virtual void Slot02() const = 0;                                                         // 02
    virtual void Slot03() const = 0;                                                         // 03
    virtual void Slot04() const = 0;                                                         // 04
    virtual bool GetCurrentGoalAndRadius(NiPoint3& a_point, float& a_radius) const = 0;    // 05
    virtual bool GetDistanceToCurrentGoal(float& a_distance) const = 0;                      // 06
    virtual void Slot07() const;                                                             // 07
    virtual void Slot08() const;                                                             // 08
    virtual void Slot09() const;                                                             // 09
    virtual void Slot0A() const;                                                             // 0A
    virtual void Slot0B() const;                                                             // 0B
    virtual void Slot0C() const;                                                             // 0C
    virtual bool GetPointAtPathDistance(float a_distance, NiPoint3& a_point) const;          // 0D
    virtual void Slot0E() const;                                                             // 0E
    virtual void Slot0F() const;                                                             // 0F
    virtual void Slot10() const;                                                             // 10
    virtual void Slot11() const;                                                             // 11
    virtual void Slot12() const;                                                             // 12
    virtual void Slot13() const;                                                             // 13
    virtual void Slot14() const;                                                             // 14
};

extern const MovementInterfaceKey g_movementInterfaceKey3350950;  // rva: 0x3350950; guess: names the path following interface

// The water height of a place without water.
constexpr float kNoWaterHeight = -FLT_MAX;

// The world height of the eyes, from the head node or else from the eye level.
inline float Actor::GetEyeLocationZ() const
{
    float             height = data.location.z;
    const NiAVObject* node;
    if (currentProcess && (node = currentProcess->GetHeadNode()) != nullptr) {
        height = node->world.translate.z;
    } else {
        height += GetCurrentEyeLevel();
    }
    return height;
}

// The place of the actor; in water it is the point the process gives.
inline const NiPoint3& Actor::GetLocationOnActor() const
{
    if (DoGetMoveModeBits(kSwimming) && GetWaterHeight() != kNoWaterHeight && currentProcess) {
        return currentProcess->Function6f6420(this);
    }
    return data.location;
}
