// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names from it are labelled; the actor references and locks follow the merged unit skyrim/ai/combat/CombatActorRef.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_7_f2.cpp:178
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140df0000_f_f4.cpp:94
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_0_o2.cpp:66 (ActorSource, the counterpart of CombatActorRef, with its copy constructor)
// CombatMagicCasterCloak, CombatMagicCaster, CombatInventoryItem, CombatInventoryItemMagic: EXE_RTTI STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CombatMagicCasterCloak::CheckShouldEquip, CombatMagicCaster::CheckCost, CombatMagicCaster::CheckAlreadyCast, CombatUtilities, CombatUtilities::CalculateDesiredAttackRange: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged unit skyrim_shared/actors/Character_8338f0.h compares the body behind CheckAlreadyCast as Function8338f0
// CombatActorRef, CombatActorRef::handle, CombatActorRef::actor, CombatActorLock, CombatActorLock::hold, CombatActorLock::actor, CombatController::GetAttackerRef, CombatController::GetTargetRef: STANDIN GUESS(low); as in the merged unit skyrim/ai/combat/CombatActorRef.h, which is not included because its CombatController lacks the inventory and the state
// CombatInventoryItem::TYPE, TYPE::kNone, CombatInventoryItem::CATEGORY, CATEGORY::kTotal, CombatInventoryItem::GetMinRange, CombatInventoryItem::GetMaxRange, CombatInventoryItem::GetOptimalRange, CombatInventoryItem::GetEquipRange, CombatInventoryItem::GetType, CombatInventoryItem::GetEquipType, CombatInventoryItem::GetCategory, CombatInventoryItem::CalculateScore, CombatInventoryItem::Clone, CombatInventoryItem::CheckBusy, CombatInventoryItem::CheckShouldEquip, CombatInventoryItem::GetResource, CombatInventoryItem::Equip, CombatInventoryItem::Unequip, CombatInventoryItem::IsValid, CombatInventoryItem::GetDescription, a_slot, a_controller, a_resource, a_dest, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatInventoryItem::item, CombatInventoryItem::itemScore, CombatInventoryItem::itemSlot, CombatInventoryItemSlot, CombatInventoryItemSlot::equipSlot, CombatInventoryItemSlot::slot, CombatInventoryItemResource, CombatInventoryItemMagic::CreateCaster, CombatInventoryItemMagic::GetMagic, CombatInventoryItemMagic::minRange, CombatInventoryItemMagic::maxRange, CombatInventoryItemMagic::tacticalDuration, CombatInventoryItemMagic::power, CombatInventoryItemMagic::currentAV, CombatInventoryItemMagic::effect, Effect, CombatInventory, CombatInventory::parentController, CombatInventory::inventoryItems, CombatInventory::minimumEffectiveDistance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController, CombatController::combatGroup, CombatController::state, CombatController::inventory, CombatController::blackboard, CombatController::behaviorController, CombatController::attackerHandle, CombatController::targetHandle, CombatController::previousTargetHandle, CombatController::combatStyle, CombatController::handleCount, CombatController::cachedAttacker, CombatController::cachedTarget, CombatController::IsFleeing, CombatState, CombatState::isFleeing, CombatState::isDetected, CombatState::activeCombatantLastSeenTime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the cached actors are counted pointers there, plain pointers here, no reference is counted
// CombatInventory::KeepsDistance, radiusPerMagnitude, CombatController::GetTargetHandle, a_item, a_actor, a_magic, a_attacker, a_target, a_distance, a_ref, a_handle, a_rhs: GUESS(low)
// g_cloakRadiusPerMagnitude20a87a8, g_cloakRadiusBase20a2e40, g_cloakMinDuration20a2a80: GUESS(low); game settings with a value of type float; the merged unit skyrim/ai/combat/CombatMagicCasterCloak_8366c0.h names the value of the first alike
// Setting450e00: declared and labelled in the included header
// CombatController::startedCombat, stoppedCombat, ignoringCombat, inactive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatController::CacheActorHandles, UpdateTarget, ShouldStopCombat, CombatController::Update, UpdateLow: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatState::targetLost: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatController::ReleaseCachedActors: GUESS(low); the name the merged skyrim/ai/combat/CombatController_561970.h gives 0x563770
// every member named unkNN or unkNNN: GUESS(low); named by offset
// TESForm, TESObjectREFR, Actor, ActorHandle, AITimeStamp, NiPoint3, BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface with GetSmartPointer, BSTArray, CombatObject: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bsmain/Setting450e00.h"
#include "../../../bsscript/Actor_6c5220.h"
#include "../../../bssystem/QueuedPromoteQuestTask_3e0a50.h"
#include "CombatObject.h"

class BGSEquipSlot;
class CombatBehaviorController;
class CombatBlackboard;
class CombatGroup;
class CombatState;
class MagicItem;
class TESCombatStyle;
struct Effect;

struct CombatInventoryItemResource;

struct CombatInventoryItemSlot
{
    BGSEquipSlot* equipSlot;  // 00
    std::uint32_t slot;       // 08
};
static_assert(sizeof(CombatInventoryItemSlot) == 0x10, "CombatInventoryItemSlot size");

class CombatInventoryItem : public CombatObject
{
public:
    enum class TYPE : std::uint32_t
    {
        kNone = 0
    };

    enum class CATEGORY : std::uint32_t
    {
        kTotal = 7
    };

    virtual float                GetMinRange();                                             // 05
    virtual float                GetMaxRange();                                             // 06
    virtual float                GetOptimalRange();                                         // 07
    virtual float                GetEquipRange();                                           // 08
    virtual TYPE                 GetType();                                                 // 09
    virtual TYPE                 GetEquipType(BGSEquipSlot* a_slot);                        // 0A
    virtual CATEGORY             GetCategory() = 0;                                         // 0B
    virtual float                CalculateScore(CombatController* a_controller) = 0;        // 0C
    virtual CombatInventoryItem* Clone() = 0;                                               // 0D
    virtual bool                 CheckBusy(CombatController* a_controller);                 // 0E
    virtual bool                 CheckShouldEquip(CombatController* a_controller);          // 0F
    virtual bool                 GetResource(CombatInventoryItemResource& a_resource);      // 10
    virtual void                 Equip(CombatController* a_controller);                     // 11
    virtual void                 Unequip(CombatController* a_controller);                   // 12
    virtual bool                 IsValid();                                                 // 13
    virtual void                 GetDescription(const char* a_dest, std::uint32_t a_size);  // 14

    TESForm*                item;       // 10
    float                   itemScore;  // 18
    std::uint32_t           unk1C;      // 1C
    CombatInventoryItemSlot itemSlot;   // 20
};
static_assert(sizeof(CombatInventoryItem) == 0x30, "CombatInventoryItem size");

class CombatInventoryItemMagic : public CombatInventoryItem
{
public:
    virtual void*      CreateCaster() = 0;  // 15
    virtual MagicItem* GetMagic();          // 16

    float   minRange;          // 30
    float   maxRange;          // 34
    float   tacticalDuration;  // 38
    float   power;             // 3C
    float   currentAV;         // 40
    Effect* effect;            // 48
};
static_assert(offsetof(CombatInventoryItemMagic, tacticalDuration) == 0x38, "CombatInventoryItemMagic::tacticalDuration offset");
static_assert(sizeof(CombatInventoryItemMagic) == 0x50, "CombatInventoryItemMagic size");

class CombatInventory
{
public:
    // guess: true when the items still work from at least the given distance.
    bool KeepsDistance(float a_distance) const { return minimumEffectiveDistance >= a_distance; }

    CombatController*                        parentController;                                                                   // 000
    BSTArray<CombatInventoryItem*>            inventoryItems[static_cast<std::uint32_t>(CombatInventoryItem::CATEGORY::kTotal)];  // 008
    std::uint8_t                             unk0B0[0x100];                                                                      // 0B0
    float                                    minimumEffectiveDistance;                                                           // 1B0
};
static_assert(offsetof(CombatInventory, minimumEffectiveDistance) == 0x1B0, "CombatInventory::minimumEffectiveDistance offset");

// An actor named either by handle or, when the combat controller caches its actors, by pointer.
struct CombatActorRef
{
    // Names nobody.
    CombatActorRef() : actor(nullptr) { handle.handle = 0; }
    // Takes a handle or a pointer; the other one is empty.
    CombatActorRef(std::uint32_t a_handle, Actor* a_actor) : actor(a_actor) { handle.handle = a_handle; }
    // Copies both, as ActorSource does in the cited file.
    CombatActorRef(const CombatActorRef& a_rhs) : handle(a_rhs.handle), actor(a_rhs.actor) {}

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

// How a fight stands for one actor (partial view).
class CombatState
{
public:
    float         unk00;                        // 00
    bool          isFleeing;                    // 04
    bool          isDetected;                   // 05
    bool          targetLost;                   // 06
    bool          unk07;                        // 07
    std::uint32_t unk08;                        // 08
    std::uint32_t unk0C;                        // 0C
    NiPoint3      unk10;                        // 10
    AITimeStamp   activeCombatantLastSeenTime;  // 1C
};
static_assert(offsetof(CombatState, activeCombatantLastSeenTime) == 0x1C, "CombatState::activeCombatantLastSeenTime offset");

// Runs the fight of one actor.
class CombatController
{
public:
    void Update();               // callee at 0x560820
    void UpdateLow();            // callee at 0x5609e0
    bool IsFleeing() const;      // callee at 0x561300
    bool ShouldStopCombat();     // callee at 0x561330
    void UpdateTarget();         // callee at 0x5617a0
    void CacheActorHandles();    // callee at 0x563710
    void ReleaseCachedActors();  // callee at 0x563770

    ActorHandle GetTargetHandle() const { return targetHandle; }

    // The actor the controller fights for. The cached pointers are used while handleCount is non-zero, the handles otherwise.
    CombatActorRef GetAttackerRef() const
    {
        return handleCount ? CombatActorRef(0, cachedAttacker) : CombatActorRef(attackerHandle.handle, nullptr);
    }

    // The same choice for the actor the controller fights.
    CombatActorRef GetTargetRef() const
    {
        return handleCount ? CombatActorRef(0, cachedTarget) : CombatActorRef(targetHandle.handle, nullptr);
    }

    CombatGroup*              combatGroup;           // 00
    CombatState*              state;                 // 08
    CombatInventory*          inventory;             // 10
    CombatBlackboard*         blackboard;            // 18
    CombatBehaviorController* behaviorController;    // 20
    ActorHandle               attackerHandle;        // 28
    ActorHandle               targetHandle;          // 2C
    ActorHandle               previousTargetHandle;  // 30
    std::uint8_t              unk34;                 // 34
    bool                      startedCombat;         // 35
    std::uint8_t              unk36;                 // 36
    std::uint8_t              unk37;                 // 37
    TESCombatStyle*           combatStyle;           // 38
    bool                      stoppedCombat;         // 40
    bool                      unk41;                 // 41
    bool                      ignoringCombat;        // 42
    bool                      inactive;              // 43
    std::uint32_t             unk44[33];             // 44
    std::uint32_t             handleCount;           // C8
    std::int32_t              unkCC;                 // CC
    Actor*                    cachedAttacker;        // D0
    Actor*                    cachedTarget;          // D8
};
static_assert(offsetof(CombatController, ignoringCombat) == 0x42, "CombatController::ignoringCombat offset");
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");
static_assert(sizeof(CombatController) == 0xE0, "CombatController size");

class CombatUtilities
{
public:
    static float CalculateDesiredAttackRange(Actor* a_attacker, TESObjectREFR* a_target);  // callee at 0x86b5d0
};

extern Setting450e00 g_cloakRadiusPerMagnitude20a87a8;
extern Setting450e00 g_cloakRadiusBase20a2e40;
extern Setting450e00 g_cloakMinDuration20a2a80;

class CombatMagicCaster : public CombatObject
{
protected:
    static bool CheckCost(CombatController* a_controller, CombatInventoryItemMagic* a_item);  // callee at 0x833660
    static bool CheckAlreadyCast(Actor* a_target, MagicItem* a_magic);                        // callee at 0x8338f0
};

class CombatMagicCasterCloak : public CombatMagicCaster
{
public:
    static bool CheckShouldEquip(CombatController* a_controller, CombatInventoryItemMagic* a_item);  // compared: 0x8362c0
};
