// Source exposure: mixed (sibling sources; CrashLogger PDB names; community declarations through merged units; merged units of this project; the pinned image listing; the executable's run-time type information).
// CrashLogger calls the callee at 0x6add10 Character::GetHeading and the one at 0xedbe70 NiPoint3AngleFromXAxis; the names here are those of their merged units
// Code origin: CheckAim was drafted from the pinned image listing before the cited sibling body was read, then given its names; CombatController, CombatActorRef and CombatActorLock follow the merged unit skyrim/ai/combat/CombatActorRef.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CombatController::GetAttackerRef and CombatActorLock::CombatActorLock from skyrim/ai/combat/CombatActorRef.h; CombatAimController::GetAttacker from f4_decomp src/f4staging/f4blk_140fe0000_f_f5.cpp:378
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_f_f5.cpp:378
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_7_f2.cpp:12
// CombatAimController, CombatAimControllerBase: EXE_RTTI; the class table of the image has the compared function in slot 07
// CombatAimController::CheckAim, CombatAimController::Update, CombatAimController::GetAttacker: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); CrashLogger calls the compared function IsFacingTarget
// mcaster, P, field_24, combat_control, target, priority1, priority2: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController, attackerHandle, targetHandle, handleCount, cachedAttacker, cachedTarget: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view
// CombatActorRef, CombatActorRef::handle, CombatActorRef::actor, CombatActorLock, CombatActorLock::hold, CombatController::GetAttackerRef: GUESS(low); the names of CombatActorRef.h
// Slot05, Slot06, Slot09, Slot0A, aimFlags, aimTimer, a_handle, a_actor, a_maxAngle: GUESS(low)
// Character: CRASHLOGGER_PDB(59818@2026.10.24)
// Character::Function6add10: GUESS(low); the name of the merged unit skyrim_shared/actors/Character_6add10.h
// g_clock324430c: GUESS(low); the name most merged units use for this global
// a_vector: GUESS(low)
// Functionedbe70: GUESS(low); the name of the merged unit unmapped/support/FreeFunction_edbe70.h, which takes a view of the first two numbers
// Actor, ActorHandle, AITimer, BSPointerHandleManagerInterface, CombatObject, GetSmartPointer, NiPoint3, NiPointer: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/actors/Actor_73c5c0.h"
#include "CombatObject_80a0b0.h"

class MagicCaster;

// The direction of a vector in the ground plane, in radians.
float Functionedbe70(const NiPoint3& a_vector);  // callee at 0xedbe70

extern float g_clock324430c;  // data at 0x324430c

class Character : public Actor
{
public:
    // guess: the way the actor faces, less a turn that its animation still has to make.
    float Function6add10();  // callee at 0x6add10
};

// An actor named either by handle or, when the combat controller caches its actors, by pointer.
struct CombatActorRef
{
    // Names an actor by the one or the other.
    CombatActorRef(std::uint32_t a_handle, Actor* a_actor) : handle{ a_handle }, actor(a_actor) {}

    ActorHandle handle;  // 00
    Actor*      actor;   // 08
};
static_assert(offsetof(CombatActorRef, actor) == 0x08, "CombatActorRef::actor offset");

// Holds the actor a CombatActorRef names for as long as the lock lives.
struct CombatActorLock
{
    explicit CombatActorLock(const CombatActorRef& a_ref)
    {
        if (a_ref.handle.handle) {
            BSPointerHandleManagerInterface<Actor>::GetSmartPointer(a_ref.handle, hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor> hold;   // 00
    Actor*           actor;  // 08
};

class CombatController
{
public:
    // The cached pointers are used while handleCount is non-zero, the handles otherwise.
    CombatActorRef GetAttackerRef() const
    {
        return handleCount ? CombatActorRef(0, cachedAttacker) : CombatActorRef(attackerHandle.handle, nullptr);
    }

    std::uint8_t  unk00[0x28];     // 00
    ActorHandle   attackerHandle;  // 28
    ActorHandle   targetHandle;    // 2C
    std::uint8_t  unk30[0x98];     // 30
    std::uint32_t handleCount;     // C8
    Actor*        cachedAttacker;  // D0
    Actor*        cachedTarget;    // D8
};
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");
static_assert(offsetof(CombatController, cachedAttacker) == 0xD0, "CombatController::cachedAttacker offset");

class CombatAimControllerBase : public CombatObject
{
};

class CombatAimController : public CombatAimControllerBase
{
public:
    virtual void Slot05();                    // 05
    virtual void Slot06();                    // 06
    virtual bool CheckAim(float a_maxAngle);  // 07, compared: 0x80a0b0
    virtual void Update();                    // 08
    virtual void Slot09();                    // 09
    virtual void Slot0A();                    // 0A

    // The actor that aims, or nobody without a combat controller.
    CombatActorRef GetAttacker() const
    {
        return combat_control ? combat_control->GetAttackerRef() : CombatActorRef(0, nullptr);
    }

    MagicCaster*      mcaster;         // 10
    NiPoint3          P;               // 18
    std::uint32_t     field_24;        // 24
    CombatController* combat_control;  // 28
    ActorHandle       target;          // 30
    std::uint32_t     priority1;       // 34
    std::uint32_t     priority2;       // 38
    std::uint32_t     aimFlags;        // 3C
    AITimer           aimTimer;        // 40
};
static_assert(offsetof(CombatAimController, combat_control) == 0x28, "CombatAimController::combat_control offset");
static_assert(sizeof(CombatAimController) == 0x48, "CombatAimController size");
