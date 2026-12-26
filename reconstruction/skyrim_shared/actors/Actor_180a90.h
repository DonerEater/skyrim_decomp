// Source exposure: mixed (community headers; sibling sources; sibling symbol map; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: declarations, with short accessors named under Adapted bodies or written from the pinned image listing; one declaration for the units that share these classes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::GetEquippedObject and Actor::GetVendorFaction, from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/A/Actor.cpp (MIT); Actor::GetProcessLevel, from f4blk_140d80000_1_f4.cpp:379 (CC0-1.0); Actor::GetCurrentPackageTarget, from the merged unit skyrim_shared/actors/Character_67f580.cpp; Actor::GetHandle follows the constructor of ObjectRefHandle in the merged unit skyrim_shared/actors/Character_69fea0.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:379
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_o2.cpp:178
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_c_f4.cpp:698
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_e_o2.cpp:987
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_8_f4.cpp:538
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_2_o2.cpp:226
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_4_f4.cpp:1147
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:300 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The base lists are those of the image's run-time type information; a view that leaves out bases or members says so.
// MagicTarget, postUpdateDispelList, MagicTarget::flags, a_spell, a_caster, a_effect, IMovementInterface, IMovementState, ActorState, actorState1, actorState2, GetFlyState, FLY_STATE, ATTACK_STATE_ENUM, kBowDraw, kBowDrawn, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, IPostAnimationChannelUpdateFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ActorState1, movingBack, movingForward, movingRight, movingLeft, ActorState1::unk04, walking, running, sprinting, sneaking, swimming, ActorState1::unk11, sitSleepState, flyState, lifeState, knockState, meleeAttackState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::Dispel: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged unit unmapped/support/MagicTarget_5d0ed0; CommonLibSSE-NG calls it DispelEffect
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim_shared/magic/MagicTarget_5d26e0.h
// ActorHandle, ActorPackage, ActorPackage::package, ActorPackage::target, AIProcess, currentPackage, processLevel, PROCESS_TYPE, GetEquippedLeftHand, GetEquippedRightHand, GetHeadtrackTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// Character::GetCombatStyle: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor, currentProcess, combatController, vendorFaction, selectedSpells, race, DrawWeaponMagicHands, PutCreatedPackage, a_package, a_tempPackage, a_createdPackage, IsOnMount, IsBlocking, GetEquippedObject, a_leftHand, CalculateCurrentVendorFaction, GetVendorFaction, GetHandle, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PlayerCharacter, PlayerCharacter::objectives, PlayerCharacter::skills, PlayerSkills: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the event bases are left out
// kNone, kPerching, kMiddleHigh, TESPackage, TESFaction, MagicItem, ActiveEffect, CombatController, bhkCharacterController, MovementControllerNPC, EnchantmentItem, InventoryEntryData, ActorInventoryEvent, TESObjectWEAP, TESRace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReparentWeapon, a_weaponToReparent, a_draw, a_isLeftHand, SetWeaponMagicDrawn: SYMBOLS(tesv-2013-map); as in the merged unit skyrim/controls/WeaponRightSwingHandler.h
// InitiateMovementBlockedPackage, StopMoving, afDelta, GetProcessLevel, GetHeadingTarget, GetMaxHeadTrackDistance, SetupGraphTweener, arTargetLocation, arTargetOrient, IsFollowing, pTarget, CalculateSellsBuysObject, object, stolen, buying, ignoreStolenRestrictions, ignoreKeywords: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsDoingFavor, HasRunOncePackage, IsInActiveCombat, GetEquippedWeaponEnchantment, GetCurrentlyEquippedWeapon, GetMagicCasterAt: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::GetPackageThatIsRunning, GetCurrentProcessType, Function675310, Function6874a0, Function6a51b0, Function6d6d40, a_slotIndex, a_selected, Function728540, a_sink: GUESS(low); as in the merged units of those addresses
// Function728500, a_change, HandChange728500, HandChange728500::kind, HandChange728500::leftHand, Function728520, Function726fa0, a_weapon: GUESS(low)
// CreateRefHandle17e4b0, a_outHandle, a_actor: GUESS(low); as in the merged unit skyrim/magic/CommandEffect_5c48a0.h, under the name of bsscript/ConsoleFunctions_372630.h
// Actor::IsDoingFavor, Actor::GetPackageThatIsRunning: GUESS(low); accessors of the actor for the functions of its process, named after them; CommonLibSSE-NG has the second as Actor::GetCurrentPackage, with the same test for an actor without a process
// The powerof3 CommonLibSSE source has a similar accessor Actor::IsDoingFavor; it was found after this one was written and was not used
// Actor::GetCurrentProcess: GUESS(low); as in the merged unit skyrim/magic/EnhanceWeaponEffect_64d290.h
// Character::Function41edd0, a_fighter, a_weap, a_unk3, a_combatStyle, Character::Function67bf60: GUESS(low); that the first belongs to Character is not proven
// Character::Function67c0d0: GUESS(low); as in the merged unit skyrim_shared/actors/Character_67c0d0.h
// g_player3230778: GUESS(low); the name of many merged units
// CallPlayer748d10, a_flag: GUESS(low); as in the merged unit skyrim/camera/FirstPersonState_8f46d0.h
// PlayerCharacter::Function776a80, GetSkills, GetHandWeapon, IsDrawingBow, handle: GUESS(low)
// Actor::GetCurrentPackageTarget: CRASHLOGGER_PDB(59818@2026.10.24); body after the merged unit skyrim_shared/actors/Character_67f580.cpp, which writes the handle through a parameter; a similar accessor with the same test is in f4blk_140d80000_1_o2.cpp:178
// ActorState::Unk14, IMovementState::Unk01 to IMovementState::Unk13, IPostAnimationChannelUpdateFunctor::Unk01, UnkA2 to UnkA5, UnkA7 to UnkB3, UnkB5 to UnkDE, unk00, unk000, MagicTarget::unk11, unk10, unk12, unk14, unk038, unk0E8, unk100, unk170, unk1E8, unk200, unk2B8, unk5A8: GUESS(low)
// a_source: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name of TESObjectREFR::GetMagicCaster there
// BGSInstancedQuestObjective: CRASHLOGGER_PDB(59818@2026.10.24); forward-declared only
// TESCombatStyle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/TESObjectREFR_180a90.h"
#include "ActorValueOwner_41edd0.h"

class AIProcess;
class ActiveEffect;
class Actor;
class BGSInstancedQuestObjective;
class CombatController;
class EnchantmentItem;
class InventoryEntryData;
class MagicItem;
class MovementControllerNPC;
class PlayerSkills;
class TESCombatStyle;
class TESFaction;
class TESObjectWEAP;
class TESPackage;
class TESRace;
class bhkCharacterController;
struct ActorInventoryEvent;
struct BSTransformDeltaEvent;
struct bhkCharacterMoveFinishEvent;

using ActorHandle = BSPointerHandle<Actor>;

ActorHandle* CreateRefHandle17e4b0(ActorHandle* a_outHandle, Actor* a_actor);  // callee at 0x17e4b0

// Something that magic can act on. Partial view: the slots after the destructor are left out.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    bool   Dispel(MagicItem* a_spell, ActorHandle& a_caster, ActiveEffect* a_effect = nullptr);  // callee at 0x5d0ed0
    Actor* GetOwnerActor();                                                                           // callee at 0x5d26e0

    void*         postUpdateDispelList;  // 08
    std::uint8_t  flags;                 // 10
    std::uint8_t  unk11;                 // 11
    std::uint16_t unk12;                 // 12
    std::uint32_t unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

enum class ATTACK_STATE_ENUM : std::uint32_t
{
    kBowDraw = 8,
    kBowDrawn = 10
};

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kPerching = 5
};

struct ActorState1
{
    std::uint32_t     movingBack : 1;        // 0:00
    std::uint32_t     movingForward : 1;     // 0:01
    std::uint32_t     movingRight : 1;       // 0:02
    std::uint32_t     movingLeft : 1;        // 0:03
    std::uint32_t     unk04 : 2;             // 0:04
    std::uint32_t     walking : 1;           // 0:06
    std::uint32_t     running : 1;           // 0:07
    std::uint32_t     sprinting : 1;         // 0:08
    std::uint32_t     sneaking : 1;          // 0:09
    std::uint32_t     swimming : 1;          // 0:10
    std::uint32_t     unk11 : 3;             // 0:11
    std::uint32_t     sitSleepState : 4;     // 0:14
    FLY_STATE         flyState : 3;          // 0:18
    std::uint32_t     lifeState : 4;         // 0:21
    std::uint32_t     knockState : 3;        // 0:25
    ATTACK_STATE_ENUM meleeAttackState : 4;  // 0:28
};
static_assert(sizeof(ActorState1) == 4, "ActorState1 size");

struct IMovementInterface
{
public:
    virtual ~IMovementInterface();  // 00
};

// The questions the movement code asks an actor.
struct IMovementState : public IMovementInterface
{
public:
    ~IMovementState() override;  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void Unk0E();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12
    virtual void Unk13();  // 13
};

// What an actor does at the moment.
class ActorState : public IMovementState
{
public:
    virtual void Unk14();  // 14
    virtual bool SetWeaponMagicDrawn(bool a_draw);  // 15

    // Where the actor is between ground and air.
    FLY_STATE GetFlyState() const { return actorState1.flyState; }

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
    virtual void Unk01();  // 01
};

// What the actor's process runs at the moment.
class ActorPackage
{
public:
    std::uint64_t   unk00;    // 00
    TESPackage*     package;  // 08
    std::uint64_t   unk10;    // 10
    ObjectRefHandle target;   // 18
};
static_assert(offsetof(ActorPackage, target) == 0x18, "ActorPackage::target offset");

enum class PROCESS_TYPE
{
    kNone = -1,
    kMiddleHigh = 1
};

// What a hand turns into; the callee's use of it is not known.
struct HandChange728500
{
    std::uint32_t kind;      // 00
    bool          leftHand;  // 04
};

// Partial view of the object that runs an actor.
class AIProcess
{
public:
    InventoryEntryData* GetCurrentlyEquippedWeapon(bool a_leftHand);                // callee at 0x720660
    TESForm*            GetEquippedLeftHand();                                      // callee at 0x6eb4a0
    TESForm*            GetEquippedRightHand();                                     // callee at 0x6eb4b0
    ObjectRefHandle     GetHeadtrackTarget() const;                                 // callee at 0x6ff050
    TESPackage*         GetPackageThatIsRunning();                                  // callee at 0x6e9a80
    bool                HasRunOncePackage() const;                                  // callee at 0x7231e0
    bool                IsDoingFavor() const;                                       // callee at 0x6f5120
    void                Function726fa0(TESObjectWEAP* a_weapon);                    // callee at 0x726fa0
    void                Function728500(const HandChange728500& a_change);          // callee at 0x728500
    void                Function728520(BSTEventSink<ActorInventoryEvent>* a_sink);  // callee at 0x728520
    void                Function728540(BSTEventSink<ActorInventoryEvent>* a_sink);  // callee at 0x728540

    std::uint8_t unk000[0x18];    // 000
    ActorPackage currentPackage;  // 018
    std::uint8_t unk038[0xFF];    // 038
    std::uint8_t processLevel;    // 137
};
static_assert(offsetof(AIProcess, currentPackage) == 0x18, "AIProcess::currentPackage offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");

// A person or creature in the world. Partial view: some members are left out.
class Actor :
    public TESObjectREFR,                              // 000
    public MagicTarget,                                // 0A0
    public ActorValueOwner,                            // 0B8
    public ActorState,                                 // 0C0
    public BSTEventSink<BSTransformDeltaEvent>,        // 0D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // 0D8
    public IPostAnimationChannelUpdateFunctor          // 0E0
{
public:
    virtual void UnkA2();  // A2
    virtual void UnkA3();  // A3
    virtual void UnkA4();  // A4
    virtual void UnkA5();  // A5
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6
    virtual void UnkA7();  // A7
    virtual void UnkA8();  // A8
    virtual void UnkA9();  // A9
    virtual void UnkAA();  // AA
    virtual void UnkAB();  // AB
    virtual void UnkAC();  // AC
    virtual void UnkAD();  // AD
    virtual void UnkAE();  // AE
    virtual void UnkAF();  // AF
    virtual void UnkB0();  // B0
    virtual void UnkB1();  // B1
    virtual void UnkB2();  // B2
    virtual void UnkB3();  // B3
    virtual void ReparentWeapon(const TESObjectWEAP* a_weaponToReparent, bool a_draw, bool a_isLeftHand);  // B4
    virtual void UnkB5();  // B5
    virtual void UnkB6();  // B6
    virtual void UnkB7();  // B7
    virtual void UnkB8();  // B8
    virtual void UnkB9();  // B9
    virtual void UnkBA();  // BA
    virtual void UnkBB();  // BB
    virtual void UnkBC();  // BC
    virtual void UnkBD();  // BD
    virtual void UnkBE();  // BE
    virtual void UnkBF();  // BF
    virtual void UnkC0();  // C0
    virtual void UnkC1();  // C1
    virtual void UnkC2();  // C2
    virtual void UnkC3();  // C3
    virtual void UnkC4();  // C4
    virtual void UnkC5();  // C5
    virtual void UnkC6();  // C6
    virtual void UnkC7();  // C7
    virtual void UnkC8();  // C8
    virtual void UnkC9();  // C9
    virtual void UnkCA();  // CA
    virtual void UnkCB();  // CB
    virtual void UnkCC();  // CC
    virtual void UnkCD();  // CD
    virtual void UnkCE();  // CE
    virtual void UnkCF();  // CF
    virtual void UnkD0();  // D0
    virtual void UnkD1();  // D1
    virtual void UnkD2();  // D2
    virtual void UnkD3();  // D3
    virtual void UnkD4();  // D4
    virtual void UnkD5();  // D5
    virtual void UnkD6();  // D6
    virtual void UnkD7();  // D7
    virtual void UnkD8();  // D8
    virtual void UnkD9();  // D9
    virtual void UnkDA();  // DA
    virtual void UnkDB();  // DB
    virtual void UnkDC();  // DC
    virtual void UnkDD();  // DD
    virtual void UnkDE();  // DE
    virtual void PutCreatedPackage(TESPackage* a_package, bool a_tempPackage, bool a_createdPackage);  // DF

    // Whether the actor's shop deals in the object.
    bool CalculateSellsBuysObject(
        TESBoundObject* object, bool stolen, bool buying, bool ignoreStolenRestrictions, bool ignoreKeywords);  // the function at 0x67eba0

    void                          CalculateCurrentVendorFaction();                                                     // callee at 0x67ed10
    std::int32_t                  GetCurrentProcessType() const;                                                       // callee at 0x675520
    EnchantmentItem*              GetEquippedWeaponEnchantment(bool a_leftHand);                                       // callee at 0x6ca170
    ObjectRefHandle               GetHeadingTarget();                                                                  // the function at 0x693b20
    MagicCaster*                  GetMagicCasterAt(MagicSystem::CastingSource a_source);                               // callee at 0x6d4d20
    void                          InitiateMovementBlockedPackage();                                                    // the function at 0x680db0
    bool                          IsBlocking() const;                                                                  // callee at 0x6aef60
    bool                          IsFollowing(Actor* pTarget);                                                         // callee at 0x69ff80
    bool                          IsInActiveCombat() const;                                                            // callee at 0x6c9870
    bool                          IsOnMount() const;                                                                   // callee at 0x285a30
    void                          SetupGraphTweener(const NiPoint3& arTargetLocation, const NiPoint3& arTargetOrient);  // the function at 0x6b6920
    void                          StopMoving(float afDelta);                                                           // callee at 0x6a6050
    bhkCharacterController*       Function675310() const;                                                              // callee at 0x675310
    float                         Function6874a0();                                                                    // callee at 0x6874a0; guess: the reach without a weapon, before the scale
    MovementControllerNPC* const& Function6a51b0() const;                                                              // callee at 0x6a51b0
    void                          Function6d6d40(std::int32_t a_slotIndex, EnchantmentItem* a_selected);               // callee at 0x6d6d40

    // How far the actor turns its head for something; defined in Actor_693b20.h.
    float GetMaxHeadTrackDistance() const;

    // The weapon in one hand, if that hand holds one; defined in WeaponHandlerHelper_66fca0.h.
    TESObjectWEAP* GetHandWeapon(bool a_leftHand) const;

    // The process that runs the actor, if any.
    AIProcess* GetCurrentProcess() const { return currentProcess; }

    // The actor's handle, or the empty one when no one holds the actor any more.
    ActorHandle GetHandle()
    {
        if ((refCount & kRefCountMask) == 0) {
            return ActorHandle{ g_invalidHandle219e55c };
        }
        ActorHandle handle;
        CreateRefHandle17e4b0(&handle, this);
        return handle;
    }

    // What one hand holds, if anything.
    TESForm* GetEquippedObject(bool a_leftHand) const
    {
        TESForm* object = nullptr;
        if (currentProcess) {
            object = a_leftHand ? currentProcess->GetEquippedLeftHand() : currentProcess->GetEquippedRightHand();
        }
        return object;
    }

    // The faction the actor trades for, looked up when it is not known yet.
    TESFaction* GetVendorFaction()
    {
        if (!vendorFaction) {
            CalculateCurrentVendorFaction();
        }
        return vendorFaction;
    }

    // Whether the actor's process carries out a favor; false without a process.
    bool IsDoingFavor() const { return currentProcess && currentProcess->IsDoingFavor(); }

    // The package the actor's process runs, or null without a process.
    TESPackage* GetPackageThatIsRunning() const { return currentProcess ? currentProcess->GetPackageThatIsRunning() : nullptr; }

    // What the running package is aimed at, or the empty handle without a process. The image also has the function by itself at 0x67f580.
    ObjectRefHandle GetCurrentPackageTarget() const
    {
        ObjectRefHandle target{ g_invalidHandle219e55c };
        if (currentProcess) {
            target = currentProcess->currentPackage.target;
        }
        return target;
    }

    // How closely the actor is simulated.
    PROCESS_TYPE GetProcessLevel() const
    {
        return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone;
    }

    // True from the first pull on a bow until the arrow flies.
    bool IsDrawingBow() const
    {
        return actorState1.meleeAttackState >= ATTACK_STATE_ENUM::kBowDraw && actorState1.meleeAttackState <= ATTACK_STATE_ENUM::kBowDrawn;
    }

    std::uint64_t     unk0E8[2];          // 0E8
    AIProcess*        currentProcess;     // 0F8
    std::uint8_t      unk100[0x60];       // 100
    CombatController* combatController;   // 160
    TESFaction*       vendorFaction;      // 168
    std::uint8_t      unk170[0x58];       // 170
    MagicItem*        selectedSpells[4];  // 1C8
    std::uint8_t      unk1E8[0x10];       // 1E8
    TESRace*          race;               // 1F8
    std::uint8_t      unk200[0xB8];       // 200
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, vendorFaction) == 0x168, "Actor::vendorFaction offset");
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(sizeof(Actor) == 0x2B8, "Actor size");

class Character : public Actor
{
public:
    // guess: how much a fighter would favour a weapon, or its bare hands when there is none
    static float Function41edd0(TESForm* a_fighter, TESObjectWEAP* a_weap, const void* a_unk3, TESCombatStyle* a_combatStyle);  // the function at 0x41edd0

    TESCombatStyle* GetCombatStyle();   // callee at 0x6c8000
    void            Function67bf60();   // the function at 0x67bf60
    void            Function67c0d0();   // own body at 0x67c0d0; defined in Character_67bf60.h
};

// Partial view of the player.
class PlayerCharacter : public Character
{
public:
    void CallPlayer748d10(bool a_flag);  // callee at 0x748d10
    void Function776a80();               // callee at 0x776a80

    // The progress of the player's skills.
    PlayerSkills* GetSkills() const { return skills; }

    std::uint8_t                         unk2B8[0x2D8];  // 2B8
    BSTArray<BGSInstancedQuestObjective> objectives;     // 590
    std::uint8_t                         unk5A8[0x418];  // 5A8
    PlayerSkills*                        skills;         // 9C0
};
static_assert(offsetof(PlayerCharacter, objectives) == 0x590, "PlayerCharacter::objectives offset");
static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "PlayerCharacter::skills offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778
