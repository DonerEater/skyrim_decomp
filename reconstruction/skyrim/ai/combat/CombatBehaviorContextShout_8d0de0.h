// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing on the merged combat headers; the shape follows skyrim/ai/combat/CombatBehaviorContextRanged_55dba0 of the merged pull request 4108 (commit 37670cbba4, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there; CombatController, CombatActorLock, Actor, NiPointer: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// CombatBehaviorContextShout: EXE_RTTI STANDIN; the template argument of the image's node class CombatBehaviorTreeCreateContextNodeBase, see the comment at the class
// CombatMagicCaster, CombatMagicCaster::GetCategory, CombatMagicCaster::CheckStartCast, CombatMagicCaster::CheckStopCast, CombatMagicCaster::CalcCastMagicChance, CombatMagicCaster::CalcMagicHoldTime, CombatMagicCaster::GetMagicTarget, CombatMagicCaster::NotifyStartCast, a_combatController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; slots 0x05 to 0x0B of RE/C/CombatMagicCaster.h; the enumeration GetCategory returns there is a plain number here
// CombatMagicCaster::DeleteThis, CombatMagicCaster::GetObjectType, CombatMagicCaster::SaveGame, CombatMagicCaster::LoadGame, BGSSaveGameBuffer, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 0x01 to 0x04, which the bases NiRefObject and CombatObject declare there
// CombatObject: EXE_RTTI; declared only
// CombatCasterData, CombatCasterData::unk00, CombatCasterData::unk08, CombatCasterData::caster, CombatCasterData::unk18: GUESS(low) STANDIN; the merged CombatBehaviorSavedData.h names the class, and the merged CombatCasterData_8b4260.h gives its members
// GetCurrentCombatController: CRASHLOGGER_PDB(59818@2026.10.24); the name of the copy at 0x86ec00
// thread, a_buffer, CombatCasterData::Function8b4860, Function6d9250, a_actor, CombatBehaviorContextShout::Function8d0de0, CombatBehaviorContextShout::data, CombatBehaviorContextShout::shout, started: GUESS(low); the merged CombatInventoryItemShout_82f090.h declares 0x6d9250 the same way
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class CombatObject;
class TESForm;

// Returns the combat controller that the running behavior thread belongs to. The image has this accessor inline here and
// also on its own at 0x86ec00, where the merged CombatBehaviorController_86ec00.h declares it on CombatBehaviorController;
// the generated declaration of that class, which this header includes, cannot gain a member function.
inline CombatController* GetCurrentCombatController()
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return thread->controller->combatController;
}

// guess: a number for how far the actor's shout has got, zero when none is under way
std::int32_t Function6d9250(Actor* a_actor);  // compared callee: 0x6d9250

// What a combat magic item uses to decide on and follow a cast.
class CombatMagicCaster
{
public:
    virtual ~CombatMagicCaster();                                                  // 00
    virtual void          DeleteThis();                                            // 01
    virtual std::uint32_t GetObjectType();                                         // 02
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);                   // 03
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);                   // 04
    virtual std::uint32_t GetCategory();                                           // 05
    virtual bool          CheckStartCast(CombatController* a_combatController);    // 06
    virtual bool          CheckStopCast(CombatController* a_combatController);     // 07
    virtual float CalcCastMagicChance(CombatController* a_combatController) const;  // 08
    virtual float CalcMagicHoldTime(CombatController* a_combatController) const;    // 09
    virtual void* GetMagicTarget(CombatController* a_combatController) const;       // 0A
    virtual void  NotifyStartCast(CombatController* a_combatController);            // 0B
};

// guess: what the behaviors that cast something share. The merged CombatBehaviorSavedData.h declares the class with its
// members as bytes, and it cannot be included with CombatActorRef.h: each has its own CombatController.
class CombatCasterData
{
public:
    bool Function8b4860();  // callee at 0x8b4860, declared only; presumably starts the cast when that is possible

    void*                        unk00;   // 00
    TESForm*                     unk08;   // 08
    NiPointer<CombatMagicCaster> caster;  // 10
    NiPointer<CombatObject>      unk18;   // 18
};
static_assert(offsetof(CombatCasterData, caster) == 0x10, "CombatCasterData::caster offset");
static_assert(sizeof(CombatCasterData) == 0x20, "CombatCasterData size");

// The context of the shout behaviors. The image has no call to this function; the owner is a guess from the start function
// of the image's CombatBehaviorCastShout (0x8d1150), which makes the same two calls.
class CombatBehaviorContextShout
{
public:
    bool Function8d0de0();  // compared: 0x8d0de0

    CombatCasterData data;   // 00
    TESForm*         shout;  // 20
};
static_assert(offsetof(CombatBehaviorContextShout, shout) == 0x20, "CombatBehaviorContextShout::shout offset");
