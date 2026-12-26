// Source exposure: mixed (the pinned image listing and its run-time type information; through CombatActorRef.h, CommonLibSSE-NG declarations; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; CrashLogger PDB declarations).
// Code origin: written from the pinned image listing; the body follows skyrim/ai/combat/CombatBehaviorEquipSpell_88d680 of the merged pull request 4108 (commit 37670cbba4, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// CombatBehaviorThread, g_currentThread_tls_0x6a0, CombatBehaviorThread::Ascend: from the merged header CombatBehaviorThread.h, labelled there; CombatController, CombatActorLock, Actor, Actor::actorState2: from the merged header CombatActorRef.h, labelled there
// CombatBehaviorController: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// CombatBehaviorEquipObject_88d270: EXE_RTTI STANDIN; the class CombatBehaviorEquipObject of the image, see the comment at the class
// CombatBehaviorEquipObject_88d270::Update: GUESS(low); the name the merged CombatBehaviorTreeNodeObjectBase_879640.h gives it
// WEAPON_STATE, kDrawn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the state the code compares with
// ActorState2, weaponState, actorState1, actorState2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/actors/Character_675b90.h
// ActorState88d270, ActorState2::unk00, ActorState2::unk08, attacker, lock: STANDIN GUESS(low)
// ActorProcess, ActorProcess::Function720f60: STANDIN GUESS(low); the class and the name the merged unit skyrim/ai/ActorProcess gives 0x720f60
// ProcessActor88d270, ProcessActor88d270::unkD0: STANDIN GUESS(low); the actor again, with the members that CombatActorRef.h leaves out
// currentProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the member of Actor in RE/A/Actor.h, declared here on ProcessActor88d270; it is at 0xF8 in this build
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../generated/crashlogger_pdb/types/CombatBehaviorController.h"
#include "CombatActorRef.h"
#include "CombatBehaviorThread.h"

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3
};

class ActorProcess
{
public:
    bool Function720f60() const;  // compared callee: 0x720f60
};

// The state of an actor, with the weapon state named; the merged CombatActorRef.h has it among unknown bits.
class ActorState88d270
{
public:
    struct ActorState2
    {
        std::uint32_t unk00 : 5;        // 0:00
        WEAPON_STATE  weaponState : 3;  // 0:05
        std::uint32_t unk08 : 24;       // 0:08
    };
    static_assert(sizeof(ActorState2) == 0x4, "ActorState2 size");

    virtual ~ActorState88d270();  // 00

    std::uint32_t actorState1;  // 08
    ActorState2   actorState2;  // 0C
};

// The attacker with the members this code reads. The merged CombatActorRef.h ends its Actor before the process pointer.
class ProcessActor88d270 : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState88d270
{
public:
    std::uint8_t  unkD0[0x28];     // D0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(ProcessActor88d270, actorState2) == offsetof(Actor, actorState2), "ProcessActor88d270::actorState2 offset");
static_assert(offsetof(ProcessActor88d270, currentProcess) == 0xF8, "ProcessActor88d270::currentProcess offset");

// The behavior that waits until an object is equipped. Slot 04 of the image's node classes
// CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipObject> (0x87d9c0) and
// CombatBehaviorTreeNodeObjectBase<CombatBehaviorEquipRangedWeapon> (0x87d9d0) both jump to this function, so the two
// behaviors presumably share it. The merged CombatBehaviorTreeNodeObjectBase_879640.h declares both classes, but it cannot
// be included with CombatActorRef.h: each has its own CombatController, and only the second types the attacker.
class CombatBehaviorEquipObject_88d270
{
public:
    void Update();  // compared: 0x88d270
};
