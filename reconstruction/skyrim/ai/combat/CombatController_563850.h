// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: CombatController::StartBehavior_563850 is adapted from the Fallout 4 decompilation; offsets, slots, sizes and constants are read from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408a0000_2_o2.cpp:736
// Adapted bodies: CombatController::StartBehavior_563850 from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408a0000_2_o2.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorTreeManager, CombatBehaviorTreeManager::GetSingleton, CombatBehaviorTreeManager::FindTree, CombatBehaviorController::Start: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController, CombatController::behaviorController, CombatController::attackerHandle, CombatController::ignoringCombat, CombatController::handleCount, CombatController::cachedAttacker, TESForm, TESObjectREFR, Actor, ActorHandle, BSFixedString, CombatBehaviorTree, CombatBehaviorTreeNode, CombatBehaviorController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the parts used here are declared
// BSPointerHandle, BSPointerHandleManagerInterface, BSHandleRefObject, NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// CombatActorRef, CombatActorLock, CombatController::GetAttackerRef, Actor::Function6af250: the same local types and names as in the merged unit skyrim/ai/combat/CombatActorRef.h
// CombatController::StartBehavior_563850, unk00 to unk43: GUESS(low); placeholders for the parts not used here and local names
// CombatBehaviorTree::root: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/refs/BSPointerHandleLookup.h"

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
public:
    std::int32_t Function6af250();  // callee at 0x6af250, declared only
};

using ActorHandle = BSPointerHandle<Actor>;

class BSFixedString
{
public:
    explicit BSFixedString(const char* a_string);  // callee at 0xeb0f90, declared only
    ~BSFixedString();                              // callee at 0xeb1100, declared only

    const char* data;  // 00
};

class CombatBehaviorTreeNode;

class CombatBehaviorTree
{
public:
    std::uint8_t            unk00[0x10];  // 00
    CombatBehaviorTreeNode* root;         // 10
};
static_assert(offsetof(CombatBehaviorTree, root) == 0x10, "CombatBehaviorTree::root offset");

class CombatBehaviorTreeManager
{
public:
    static CombatBehaviorTreeManager* GetSingleton();  // callee at 0x564db0, declared only

    CombatBehaviorTree* FindTree(const BSFixedString& a_name);  // callee at 0x8745d0, declared only
};

class CombatBehaviorController
{
public:
    void Start(CombatBehaviorTreeNode* a_root);  // callee at 0x86dac0, declared only
};

// An actor named either by handle or, when the combat controller caches its actors, by pointer.
struct CombatActorRef
{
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
    void StartBehavior_563850();  // compared: 0x563850

    // The cached pointers are used while handleCount is non-zero, the handles otherwise.
    CombatActorRef GetAttackerRef() const
    {
        std::uint32_t handle;
        Actor*        actor;
        if (handleCount) {
            actor = cachedAttacker;
            handle = 0;
        } else {
            handle = attackerHandle.handle;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle.handle = handle;
        ref.actor = actor;
        return ref;
    }

    std::uint8_t              unk00[0x20];         // 00
    CombatBehaviorController* behaviorController;  // 20
    ActorHandle               attackerHandle;      // 28
    std::uint8_t              unk2C[0x16];         // 2C
    bool                      ignoringCombat;      // 42
    std::uint8_t              unk43[0x85];         // 43
    std::uint32_t             handleCount;         // C8
    Actor*                    cachedAttacker;      // D0
};
static_assert(offsetof(CombatController, behaviorController) == 0x20, "CombatController::behaviorController offset");
static_assert(offsetof(CombatController, ignoringCombat) == 0x42, "CombatController::ignoringCombat offset");
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");
static_assert(offsetof(CombatController, cachedAttacker) == 0xD0, "CombatController::cachedAttacker offset");
