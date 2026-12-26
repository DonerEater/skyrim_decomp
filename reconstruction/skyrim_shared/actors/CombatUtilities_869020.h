// Source exposure: mixed (sibling sources; community headers; the pinned image listing; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatUtilities::CalculateAnticipatedLocation, from f4blk_1410b0000_6_f2.cpp:163 (Fallout 4); CombatUtilities::CalculateItemMaxRange, from f4blk_1410b0000_d_o2.cpp:602 (Fallout 4); the shared headers name theirs
// Original: the bodies of LocationAlongPath and CalculateAnticipatedLocationSimple come from the pinned image listing; the name of the second is the one f4blk_1410b0000_6_f2.cpp calls
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_6_f2.cpp:163
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_4_o2.cpp:155 (the declaration of CheckStraightPathNavmesh and a use of it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_8_o2.cpp:645
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410b0000_d_o2.cpp:602 (CalculateItemMaxRange, and the declarations of CalculateItemRanges and IsOffensiveItem)
// CombatUtilities, CombatUtilities::CalculateAnticipatedLocation, CombatUtilities::CalculateAnticipatedLocationSimple, CombatUtilities::CheckStraightPathNavmesh, apRef, apActor, afTime, arLocation, arStartLocation, arEndLocation, afMinDistance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MovementControllerNPC: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, bases are left out
// MovementInterfaceKey, MovementControllerNPC::QueryInterface, a_key: GUESS(low); as in the merged unit skyrim/ai/movement/MovementAgentPathFollowerStandard_11d16a0.h
// CombatUtilities::LocationAlongPath, PathInterface3350950, PathInterface3350950::GetLocationAfter, g_movementInterfaceKey3350950, g_minAnticipatedMove20a1688, a_time, a_location: GUESS(low)
// Slot00 to Slot08: GUESS(low)
// CalculateDesiredAttackRange, CalculateItemMaxRange, CalculateItemRanges, IsOffensiveItem, GetAttackerTargetExtents, apAttacker, apTarget, apAmmo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged skyrim_shared/refs/TESObjectREFR_86b1b0.h has the callee at 0x86b1b0 as a member of the form, under a guessed name
// a_item, a_minRange, a_maxRange, minRange, maxRange, velocity, move, controller, path: GUESS(low)
#pragma once

#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"
#include "../../bsmain/Setting_86b5d0.h"
#include "Actor_180a90.h"

// Identifies one of the interfaces a movement controller hands out.
struct MovementInterfaceKey;
extern MovementInterfaceKey g_movementInterfaceKey3350950;  // data at 0x3350950

extern SettingT<GameSettingCollection> g_minAnticipatedMove20a1688;  // data at 0x20a1688

// guess: the interface that knows the path being followed.
class PathInterface3350950
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual bool GetLocationAfter(float a_time, NiPoint3& a_location);  // 09
};

// Partial view: the bases and the members are left out.
class MovementControllerNPC
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void* QueryInterface(MovementInterfaceKey* a_key);  // 03
};

class CombatUtilities
{
public:
    static void CalculateAnticipatedLocation(TESObjectREFR* apRef, float afTime, NiPoint3& arLocation);  // compared: 0x869020
    static bool CheckStraightPathNavmesh(
        TESObjectREFR* apRef, const NiPoint3& arStartLocation, NiPoint3& arEndLocation, float afMinDistance);  // callee at 0x86a000

    static float CalculateDesiredAttackRange(Actor* apAttacker, TESObjectREFR* apTarget);  // the function at 0x86b5d0
    static bool  IsOffensiveItem(TESForm* a_item);  // callee at 0x86b1b0
    static void  CalculateItemRanges(Actor* apActor, TESForm* a_item, float* a_minRange, float* a_maxRange, TESForm* apAmmo);  // callee at 0x86aca0
    static float GetAttackerTargetExtents(TESObjectREFR* apAttacker, TESObjectREFR* apTarget);  // callee at 0x8669a0

    // The longest range at which the actor can use the item.
    static float CalculateItemMaxRange(Actor* apActor, TESForm* a_item)
    {
        float minRange = 0.0f;
        float maxRange = 0.0f;
        CalculateItemRanges(apActor, a_item, &minRange, &maxRange, nullptr);
        return maxRange;
    }

    // Asks the actor's movement where its path will have taken it; false when it follows none.
    static bool LocationAlongPath(Actor* apActor, float afTime, NiPoint3& arLocation)
    {
        if (apActor) {
            MovementControllerNPC* const controller = apActor->Function6a51b0();
            if (controller) {
                PathInterface3350950* const path =
                    static_cast<PathInterface3350950*>(controller->QueryInterface(&g_movementInterfaceKey3350950));
                if (path && path->GetLocationAfter(afTime, arLocation)) {
                    return true;
                }
            }
        }
        return false;
    }

    // Carries the present speed on in a straight line, and stays in place when something is in the way.
    static void CalculateAnticipatedLocationSimple(TESObjectREFR* apRef, float afTime, NiPoint3& arLocation)
    {
        NiPoint3 velocity(0.0f, 0.0f, 0.0f);
        apRef->GetLinearVelocity(velocity);
        const NiPoint3 move = velocity * afTime;
        arLocation = apRef->data.location + move;
        if (move.SqrLength() > g_minAnticipatedMove20a1688.data.f * g_minAnticipatedMove20a1688.data.f &&
            !CheckStraightPathNavmesh(apRef, apRef->data.location, arLocation, 0.0f)) {
            arLocation = apRef->data.location;
        }
    }
};
