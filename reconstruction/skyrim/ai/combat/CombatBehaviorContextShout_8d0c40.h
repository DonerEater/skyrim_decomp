// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: adapted from skyrim/ai/combat/CombatBehaviorContextShout_8d0de0 of the open pull request 4119 (commit a9ff0c2244, same contributor, MIT): the class declarations, GetCurrentCombatController and the shape of the function; the members behind the caster, the target lock and the calls are read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: GetCurrentCombatController, from skyrim/ai/combat/CombatBehaviorContextShout_8d0de0.h of the open pull request 4119 (commit a9ff0c2244, same contributor, MIT)
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from CombatBehaviorThread.h; CombatController, CombatActorRef, CombatActorLock, Actor, NiPointer: from CombatActorRef.h; TESShout, TESShout::Function387e20: from skyrim_shared/dialogue/TESShout_387e20.h; CombatProjectileAimController, CombatProjectileAimController::Function80c230: from CombatProjectileAimController_80c230.h; labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// CombatBehaviorContextShout: EXE_RTTI STANDIN; the template argument of the image's node class CombatBehaviorTreeCreateContextNodeBase; declared again because the merged CombatBehaviorSavedData.h gives it only the save function and keeps the caster data as bytes
// CombatMagicCaster, CombatMagicCaster::GetCategory, CombatMagicCaster::CheckStartCast, CombatMagicCaster::CheckStopCast, CombatMagicCaster::CalcCastMagicChance, CombatMagicCaster::CalcMagicHoldTime, CombatMagicCaster::GetMagicTarget, CombatMagicCaster::NotifyStartCast, a_combatController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 0x05 to 0x0B of RE/C/CombatMagicCaster.h; the enumeration GetCategory returns there is a plain number here
// CombatMagicCaster::DeleteThis, CombatMagicCaster::GetObjectType, CombatMagicCaster::SaveGame, CombatMagicCaster::LoadGame, BGSSaveGameBuffer, BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 0x01 to 0x04, which the bases NiRefObject and CombatObject declare there
// Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the actor again, with the one function that CombatActorRef.h leaves out
// GetCurrentCombatController: CRASHLOGGER_PDB(59818@2026.10.24); the name of the copy at 0x86ec00
// CombatCasterData, CombatCasterData::unk00, CombatCasterData::unk08, CombatCasterData::caster, CombatCasterData::aimController, CombatCasterData::Function8b47f0: STANDIN GUESS(low); the merged CombatBehaviorContextMagic_8b47f0.h declares 0x8b47f0 on a view of its own, with a plain output pointer
// Character::Function6d8df0, a_spokenShout, a_level, a_victim: GUESS(low); the merged skyrim_shared/actors/Character_6d8df0.h declares it the same way with stand-in types for the shout and the target
// thread, a_buffer, CombatBehaviorContextShout::Function8d0c40, CombatBehaviorContextShout::data, CombatBehaviorContextShout::shout, attacker, target, started: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "../../../skyrim_shared/dialogue/TESShout_387e20.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"
#include "CombatProjectileAimController_80c230.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class TESForm;

// Returns the combat controller that the running behavior thread belongs to. The image has this accessor inline here and
// also on its own at 0x86ec00, where the merged CombatBehaviorController_86ec00.h declares it on CombatBehaviorController;
// the generated declaration of that class, which this header includes, cannot gain a member function.
inline CombatController* GetCurrentCombatController()
{
    const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
    return thread->controller->combatController;
}

class Character : public Actor
{
public:
    // guess: starts the shout at the given level against the target and tells whether that worked
    bool Function6d8df0(TESShout* a_spokenShout, std::int32_t a_level, Actor* a_victim);  // callee at 0x6d8df0
};

// What a combat magic item uses to decide on and follow a cast. Declared again: the merged CombatMagicCasterWard_8343c0.h,
// which has NotifyStartCast, declares it two slots earlier and has a CombatController of its own.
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
    CombatActorRef Function8b47f0();  // callee at 0x8b47f0; asks the caster for its target

    void*                                    unk00;          // 00
    TESForm*                                 unk08;          // 08
    NiPointer<CombatMagicCaster>             caster;         // 10
    NiPointer<CombatProjectileAimController> aimController;  // 18
};
static_assert(offsetof(CombatCasterData, caster) == 0x10, "CombatCasterData::caster offset");
static_assert(offsetof(CombatCasterData, aimController) == 0x18, "CombatCasterData::aimController offset");
static_assert(sizeof(CombatCasterData) == 0x20, "CombatCasterData size");

// The context of the shout behaviors. The owner is a guess from the shout behind the caster data. The image has
// one call to the function, in 0x8d1150.
class CombatBehaviorContextShout
{
public:
    bool Function8d0c40();  // compared: 0x8d0c40

    CombatCasterData data;   // 00
    TESShout*        shout;  // 20
};
static_assert(offsetof(CombatBehaviorContextShout, shout) == 0x20, "CombatBehaviorContextShout::shout offset");
