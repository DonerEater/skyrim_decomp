// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there; gamebryo/nimain/NiPointer.h, labelled there).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// i, temp: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// CombatBehaviorContextMelee_8b8d10::LoadGame, CombatBehaviorContextMelee_8b8d10::GatherAttackData: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// AttackData_8b8d10, attackDataCount: GUESS(low); the momusdigital/f4_decomp code that the .cpp names has no such name
// a_buffer: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// CombatBehaviorContextMelee_8b8d10: GUESS(low) STANDIN; as in the momusdigital/f4_decomp code that the .cpp names, with an address added here; partial view, only what the code uses is declared
// Point3_8b8d10, AttackArray_8b8d10, unk00, unk04, timeStamp, unk0C, unk10, attackData, unk30, unk34, aimController, pAttackData, attackVector, attackTranslation, attackDistance, attackTime, recoveryTimer, data, capacity, size, unk14, x, y, z: GUESS(low); names chosen here
// AITimeStamp, AITimeStamp::LoadGame, AITimer, AITimer::AITimer, AITimer::LoadGame, BGSLoadGameBuffer, BGSLoadGameBuffer::LoadObject, BGSLoadGameBuffer::LoadValue, CombatObject: from skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there
// NiPointer: from gamebryo/nimain/NiPointer.h, labelled there
#pragma once

#include "../../gamebryo/nimain/NiPointer.h"
#include "../../skyrim/ai/combat/CombatBehaviorSavedData.h"

#include <cstddef>
#include <cstdint>

// A point that starts at the origin.
struct Point3_8b8d10
{
    // Starts at the origin.
    Point3_8b8d10() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// One attack of the melee context.
struct AttackData_8b8d10
{
    void*         pAttackData;        // 00
    Point3_8b8d10 attackVector;       // 08
    Point3_8b8d10 attackTranslation;  // 14
    float         attackDistance;     // 20
    float         attackTime;         // 24
    AITimer       recoveryTimer;      // 28
};
static_assert(sizeof(AttackData_8b8d10) == 0x30, "AttackData_8b8d10 size");

// The list of attacks.
struct AttackArray_8b8d10
{
    AttackData_8b8d10* data;      // 00
    std::uint32_t      capacity;  // 08
    std::uint32_t      unk0C;     // 0C
    std::uint32_t      size;      // 10
    std::uint32_t      unk14;     // 14
};

// Partial view of the melee combat behaviour context.
class CombatBehaviorContextMelee_8b8d10
{
public:
    // Reads the context from a save: its values, guess: the aim controller and the recovery timers of the attacks. Saved timers
    // beyond the number of gathered attacks are read and dropped.
    void LoadGame(BGSLoadGameBuffer* a_buffer);
    // Not reconstructed here; guess: fills the list of attacks.
    void GatherAttackData();

    std::uint32_t           unk00;          // 00
    float                   unk04;          // 04
    AITimeStamp             timeStamp;      // 08
    std::uint32_t           unk0C;          // 0C
    std::uint64_t           unk10;          // 10
    AttackArray_8b8d10      attackData;     // 18
    std::uint32_t           unk30;          // 30
    std::uint32_t           unk34;          // 34
    NiPointer<CombatObject> aimController;  // 38
};
static_assert(offsetof(CombatBehaviorContextMelee_8b8d10, attackData) == 0x18, "CombatBehaviorContextMelee_8b8d10::attackData offset");
static_assert(offsetof(CombatBehaviorContextMelee_8b8d10, aimController) == 0x38, "CombatBehaviorContextMelee_8b8d10::aimController offset");
