// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: declarations only, except the one-line helpers; the base classes are those of the image's run-time type information, the slot counts those of the classes' virtual tables
// Adapted bodies: Actor::HasMountState from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_0_f4.cpp:92 and ActorState::IsSwimming from src/f4global/f4g_1406dbfd0.cpp:618 there (CC0-1.0); TESObjectREFR::GetObjectReference from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESObjectREFR.h:411 (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_2_f2.cpp:79 (names only; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:511 resembles ActorState::IsSwimming (found by the origin check; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_0_f4.cpp:92
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406dbfd0.cpp:618
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_7_o2.cpp:150 resembles Actor::GetCharController (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/A/Actor.cpp:380 (Actor::GetCharController); found by the origin check after drafting, not opened, nothing was adapted from it
// The members after the magic target lie 8 bytes behind the community offsets in this build. PlayerCharacter has more base classes behind the last member declared here; they are left out, a partial view.
// TESObjectREFR, MagicTarget, ActorState, Actor, Character, IPostAnimationChannelUpdateFunctor: EXE_RTTI
// PlayerCharacter: STANDIN EXE_RTTI; partial view, only its first base class
// OBJ_REFR, objectReference, angle, location, LOADED_REF_DATA, TESObjectREFR::data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, a_spell, a_effect, a_ref, a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Predestroy, TESObjectREFR::GetEditorLocation1, TESObjectREFR::RemoveItem, TESObjectREFR::GetMagicTarget, TESObjectREFR::Set3D, TESObjectREFR::Get3D1, TESObjectREFR::Get3D2, TESObjectREFR::MoveHavok, TESObjectREFR::GetSaveParentCell, TESObjectREFR::IsDead, TESObjectREFR::GetObjectReference, TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_item, a_count, a_reason, a_extraList, a_moveToRef, a_dropLoc, a_rotate, a_queue3DTasks, a_firstPerson, a_forceRec, a_notEssential, a_object, a_mount, ITEM_REMOVE_REASON, kRemove: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged units bsscript/GameFunctions_34d850.h and skyrim_shared/refs/TESObjectREFR.h
// TESObjectREFR::GetShieldObjectSlot: CRASHLOGGER_PDB(59818@2026.10.24); it lists the function under Actor
// TESObjectREFR::AsActor, TESObjectREFR::Function2e7570, TESObjectREFR::VisitWorn5d5af0, a_light, lock90: GUESS(low); as in the merged units TESObjectREFR_2e7310.h, TESObjectREFR_2e7570.h, TESObjectREFR_5d5af0.h and TESObjectREFR_17fcd0.h
// BGSLocation, BipedAnim, BSTSmartPointer, InventoryChanges, NiAVObject, NiLight, BSLight, TESObjectCELL, TESObjectWEAP, TESRace, HighProcessData, MiddleHighProcessData, CombatController, bhkCharacterController, RefrInteraction, BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, SpellDispelData, ActiveEffect, MagicItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// Effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named
// MagicTarget::postUpdateDispelList, MagicTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim_shared/magic/MagicTarget_5d26e0.h
// MagicTarget::Function5d2d40: GUESS(low); as in the merged unit skyrim_shared/magic/MagicTarget_5d2d40.h; f4_decomp calls the function of these steps FindEffect
// ActorState1, ActorState1::sitSleepState, ActorState1::flyState, ActorState1::lifeState, ActorState1::knockState, ActorState1::meleeAttackState, actorState1, actorState2, SIT_SLEEP_STATE, kNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorState::DoGetMoveModeBits: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetReferencePositionInSpace, a_out, ReferencePositionInSpace: GUESS(low); as in the merged unit skyrim_shared/refs/TESObjectREFR_2f0b70.h
// ActorState1::movementBits: GUESS(low); movementBits stands for the single bits below the sitting state
// ActorState::kMoveModeSwimming, a_flags: GUESS(low)
// ActorState::IsSwimming: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::IsInRagdollState, Actor::IsOnMount, Actor::GetMount, Actor::IsFlying, Actor::GetSitSleepState, Actor::GetCharController, boolBits, updateTargetTimer, criticalStage, currentProcess, combatController, race, boolFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::GetWeapon, Actor::GetMountInteraction, Actor::IsOnFlyingMount, Actor::Dismount: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::ActivatedReference, Actor::IsFollowing, Actor::PreloadPermanentMagic, Actor::InitiateClearMountPosition, Actor::HasMountState, MountStateShift, state, reference, object, count, crime, interaction, pTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kIsAMount, kMountPointClear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flags of BOOL_FLAGS there, bit numbers here
// Actor::Function6abe40, Actor::Function6be200, Actor::Function6d87a0, a_mountActor, a_commander, a_command, a_left: GUESS(low); the Function names as in the merged units for these addresses, where there is one
// PlayerCharacter::Function748cf0, PlayerCharacter::Function755000, PlayerCharacter::Function941130, a_anim, a_changes: GUESS(low); as in the merged units for these addresses; CrashLogger names 0x748cf0 Is1stPersonBiped
// PlayerCharacter::Function75dc90, PlayerCharacter::Function75d8a0: GUESS(low)
// ActorProcess, ActorProcess::GetPackageThatIsRunning: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim/ai/ActorProcess_6e84a0.h; the community headers call the class AIProcess
// AIProcess::GetCharController, AIProcess::middleHigh, AIProcess::high, AIProcess::currentPackage, AIProcess::unk048, AIProcess::processLevel (all six in ActorProcess here), ActorPackage, ActorPackage::package: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorProcess::GetTarget, ActorProcess::GetFollowTarget, ActorProcess::SetPlantedExplosiveFlag, a_set: GUESS(low); as in the merged units for these addresses
// ActorProcess::Function701e60, ActorProcess::Function726ce0, a_actor, a_commanderHandle, a_commanded: GUESS(low)
// ObjectRefHandle, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectRefHandlePtr, ReferencePtr: GUESS(low); short names for the shared smart pointer over the two copies of the lookup
// g_actor31df300, g_player3230778: GUESS(low); as in the merged units skyrim/ai/FleePackage_7ba6b0.h and bsscript/Actor_a02de0.h
// unk70 to unk200, unk11, unk12, unk14, unk9C, unk0F4, Unk_01 to Unk_127: GUESS(low)
// TESForm, TESBoundObject: from skyrim_shared/forms/TESForm_3f2180.h; ExtraDataList: from skyrim_shared/extradata/ExtraDataList_2f3bf0.h; BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandle_5e4540.h; IAnimationGraphManagerHolder, IMovementState, ActorValueOwner, NiPoint3, BSSpinLock and BSTEventSink: from the other included headers; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_6f6240.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"
#include "skyrim/ai/movement/IMovementState_122cb80.h"
#include "skyrim_shared/actors/ActorValueOwner_69ff80.h"
#include "skyrim_shared/extradata/ExtraDataList_2f3bf0.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"

class ActiveEffect;
class Actor;
class BGSLocation;
class BSLight;
class BipedAnim;
class CombatController;
class HighProcessData;
class InventoryChanges;
class MagicItem;
class MiddleHighProcessData;
class NiAVObject;
class NiLight;
class RefrInteraction;
class TESObjectCELL;
class TESObjectREFR;
class TESObjectWEAP;
class TESPackage;
class TESRace;
class bhkCharacterController;
struct ReferencePositionInSpace;
struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;
struct Effect;
struct LOADED_REF_DATA;
struct SpellDispelData;
struct bhkCharacterMoveFinishEvent;
template <class T>
class BSTSmartPointer;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using ReferencePtr = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

enum class ITEM_REMOVE_REASON
{
    kRemove = 0
};

// What a placed object is, and where it stands.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Something on which magic can work.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B();

    Actor*        GetOwnerActor();                                  // callee at 0x5d26e0
    ActiveEffect* Function5d2d40(MagicItem* a_spell, Effect* a_effect);  // callee at 0x5d2d40, the active effect one effect of a spell has on this target

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
    std::uint8_t     unk11;                 // 11
    std::uint16_t    unk12;                 // 12
    std::uint32_t    unk14;                 // 14
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ~TESObjectREFR() override;  // 00, callee at 0x2dd6e0
    virtual void Predestroy();  // 3B
    virtual BGSLocation* GetEditorLocation1() const;  // 3C
    virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40(); virtual void Unk_41(); virtual void Unk_42();
    virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46(); virtual void Unk_47(); virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B(); virtual void Unk_4C(); virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50();
    virtual void Unk_51(); virtual void Unk_52(); virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55();
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc = nullptr, const NiPoint3* a_rotate = nullptr);  // 56
    virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59(); virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C();
    virtual MagicTarget* GetMagicTarget();  // 5D
    virtual void Unk_5E(); virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63();
    virtual void Unk_64(); virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69();
    virtual void Unk_6A(); virtual void Unk_6B();
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks = true);  // 6C
    virtual void Unk_6D(); virtual void Unk_6E();
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76();
    virtual void Unk_77(); virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C();
    virtual void Unk_7D(); virtual void Unk_7E();
    virtual void Unk_7F();
    virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82(); virtual void Unk_83(); virtual void Unk_84();
    virtual void MoveHavok(bool a_forceRec);  // 85
    virtual void Unk_86(); virtual void Unk_87(); virtual void Unk_88(); virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B();
    virtual void Unk_8C(); virtual void Unk_8D(); virtual void Unk_8E(); virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91();
    virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94(); virtual void Unk_95(); virtual void Unk_96();
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97
    virtual void Unk_98();
    virtual bool IsDead(bool a_notEssential = true) const;  // 99
    virtual void Unk_9A(); virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D();
    virtual void Unk_9E();
    virtual void Unk_9F(); virtual void Unk_A0(); virtual void Unk_A1();

    ObjectRefHandle   CreateRefHandle();            // callee at 0x2f60c0
    InventoryChanges* GetInventoryChanges() const;  // callee at 0x22b2c0; the merged body has a FormType parameter it does not use
    std::int32_t      GetShieldObjectSlot();        // callee at 0x2e5ba0
    void              Function2e7570(NiLight* a_light);  // callee at 0x2e7570
    void              VisitWorn5d5af0();            // callee at 0x5d5af0, does something for each worn item
    static ReferencePositionInSpace& GetReferencePositionInSpace(const TESObjectREFR& a_ref, ReferencePositionInSpace& a_out);  // callee at 0x2f0b70

    // The base object the reference stands for.
    TESBoundObject* GetObjectReference() const { return data.objectReference; }

    // This reference as an actor, or null when it is something else.
    Actor* AsActor();

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    BSSpinLock       lock90;        // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

enum class SIT_SLEEP_STATE : std::int32_t
{
    kNormal = 0
};

struct ActorState1
{
    std::uint32_t movementBits : 14;     // bits 00 to 13
    std::uint32_t sitSleepState : 4;     // bits 14 to 17
    std::uint32_t flyState : 3;          // bits 18 to 20
    std::uint32_t lifeState : 4;         // bits 21 to 24
    std::uint32_t knockState : 3;        // bits 25 to 27
    std::uint32_t meleeAttackState : 4;  // bits 28 to 31
};
static_assert(sizeof(ActorState1) == 0x4, "ActorState1 size");

// What an actor does with its body right now.
class ActorState : public IMovementState
{
public:
    virtual void Unk_14(); virtual void Unk_15();

    static constexpr std::uint16_t kMoveModeSwimming = 1 << 10;

    bool DoGetMoveModeBits(std::uint16_t a_flags) const;  // callee at 0x6e1530, whether all these move-mode bits are set

    // Whether the actor swims.
    bool IsSwimming() const { return DoGetMoveModeBits(kMoveModeSwimming); }

    ActorState1   actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
    virtual void Unk_01();                          // 01
};

struct ActorPackage
{
    std::uint64_t unk00;     // 00
    TESPackage*   package;   // 08
    std::uint64_t unk10[4];  // 10
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

// What runs an actor: its package, its target and how closely the game follows it.
class ActorProcess
{
public:
    ObjectRefHandle         GetTarget() const;                                     // callee at 0x6e9700
    ObjectRefHandle         GetFollowTarget() const;                               // callee at 0x6e9720
    TESPackage*             GetPackageThatIsRunning();                             // callee at 0x6e9a80
    bhkCharacterController* GetCharController();                                   // callee at 0x722110
    void                    SetPlantedExplosiveFlag(bool a_set);                   // callee at 0x6f6360
    void                    Function701e60(Actor* a_actor);                        // callee at 0x701e60
    void                    Function726ce0(const ActorHandle& a_commanderHandle, Actor* a_commanded, ActiveEffect* a_command);  // callee at 0x726ce0

    std::uint64_t          unk000;          // 000
    MiddleHighProcessData* middleHigh;      // 008
    HighProcessData*       high;            // 010
    ActorPackage           currentPackage;  // 018
    float                  unk048;          // 048
    std::uint8_t           unk04C[0xEB];    // 04C
    std::int8_t            processLevel;    // 137
    std::uint64_t          unk138;          // 138
};
static_assert(offsetof(ActorProcess, unk048) == 0x48, "ActorProcess::unk048 offset");
static_assert(offsetof(ActorProcess, processLevel) == 0x137, "ActorProcess::processLevel offset");
static_assert(sizeof(ActorProcess) == 0x140, "ActorProcess size");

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
    // Bits of boolFlags by number.
    enum MountStateShift
    {
        kIsAMount = 1,
        kMountPointClear = 2
    };

    void MoveHavok(bool a_forceRec) override;  // 85, 0x68f2e0
    virtual void Unk_A2();
    virtual void Unk_A3();
    virtual void Unk_A4(); virtual void Unk_A5(); virtual void Unk_A6(); virtual void Unk_A7(); virtual void Unk_A8(); virtual void Unk_A9();
    virtual void Unk_AA(); virtual void Unk_AB(); virtual void Unk_AC(); virtual void Unk_AD(); virtual void Unk_AE(); virtual void Unk_AF();
    virtual void Unk_B0(); virtual void Unk_B1(); virtual void Unk_B2(); virtual void Unk_B3(); virtual void Unk_B4(); virtual void Unk_B5();
    virtual void Unk_B6(); virtual void Unk_B7(); virtual void Unk_B8(); virtual void Unk_B9(); virtual void Unk_BA(); virtual void Unk_BB();
    virtual void Unk_BC(); virtual void Unk_BD(); virtual void Unk_BE(); virtual void Unk_BF(); virtual void Unk_C0(); virtual void Unk_C1();
    virtual void Unk_C2(); virtual void Unk_C3(); virtual void Unk_C4(); virtual void Unk_C5(); virtual void Unk_C6(); virtual void Unk_C7();
    virtual void Unk_C8(); virtual void Unk_C9();
    virtual void Unk_CA();
    virtual void Unk_CB();
    virtual void Unk_CC(); virtual void Unk_CD(); virtual void Unk_CE(); virtual void Unk_CF(); virtual void Unk_D0(); virtual void Unk_D1();
    virtual void Unk_D2(); virtual void Unk_D3(); virtual void Unk_D4(); virtual void Unk_D5(); virtual void Unk_D6(); virtual void Unk_D7();
    virtual void Unk_D8(); virtual void Unk_D9(); virtual void Unk_DA(); virtual void Unk_DB(); virtual void Unk_DC(); virtual void Unk_DD();
    virtual void Unk_DE();
    virtual void Unk_DF(); virtual void Unk_E0(); virtual void Unk_E1(); virtual void Unk_E2();
    virtual void Unk_E3();
    virtual void Unk_E4();
    virtual void Unk_E5();
    virtual void Unk_E6(); virtual void Unk_E7(); virtual void Unk_E8(); virtual void Unk_E9(); virtual void Unk_EA(); virtual void Unk_EB();
    virtual void Unk_EC(); virtual void Unk_ED(); virtual void Unk_EE(); virtual void Unk_EF(); virtual void Unk_F0(); virtual void Unk_F1();
    virtual void Unk_F2(); virtual void Unk_F3(); virtual void Unk_F4(); virtual void Unk_F5(); virtual void Unk_F6(); virtual void Unk_F7();
    virtual void Unk_F8(); virtual void Unk_F9(); virtual void Unk_FA(); virtual void Unk_FB(); virtual void Unk_FC(); virtual void Unk_FD();
    virtual void Unk_FE(); virtual void Unk_FF(); virtual void Unk_100(); virtual void Unk_101(); virtual void Unk_102(); virtual void Unk_103();
    virtual void Unk_104(); virtual void Unk_105(); virtual void Unk_106(); virtual void Unk_107(); virtual void Unk_108(); virtual void Unk_109();
    virtual void Unk_10A(); virtual void Unk_10B(); virtual void Unk_10C(); virtual void Unk_10D(); virtual void Unk_10E(); virtual void Unk_10F();
    virtual void Unk_110(); virtual void Unk_111(); virtual void Unk_112(); virtual void Unk_113(); virtual void Unk_114(); virtual void Unk_115();
    virtual void Unk_116(); virtual void Unk_117(); virtual void Unk_118(); virtual void Unk_119(); virtual void Unk_11A(); virtual void Unk_11B();
    virtual void Unk_11C(); virtual void Unk_11D(); virtual void Unk_11E(); virtual void Unk_11F(); virtual void Unk_120(); virtual void Unk_121();
    virtual void Unk_122(); virtual void Unk_123(); virtual void Unk_124(); virtual void Unk_125(); virtual void Unk_126(); virtual void Unk_127();

    bool           IsInRagdollState() const;                         // callee at 0x687c20
    bool           GetMount(NiPointer<Actor>& a_mount);              // callee at 0x6d32c0
    TESObjectWEAP* GetWeapon(bool a_left);                           // callee at 0x6ca140
    bool           IsOnMount() const;                                // callee at 0x285a30
    bool           GetMountInteraction(BSTSmartPointer<RefrInteraction>& interaction) const;  // callee at 0x2e6710
    bool           IsOnFlyingMount() const;                          // callee at 0x6abb10
    bool           Dismount();                                       // callee at 0x6ac260
    void           InitiateClearMountPosition();                     // callee at 0x6ac730
    bool           Function6abe40(Actor* a_mountActor);              // callee at 0x6abe40, guess: goes to the mount and gets on
    bool           Function6be200();                                 // callee at 0x6be200
    void           Function6d87a0(Actor* a_commander, ActiveEffect* a_command);  // callee at 0x6d87a0

    bool IsFollowing(Actor* pTarget);                        // 0x69ff80
    void ActivatedReference(TESObjectREFR* reference, TESBoundObject* object, int count, bool crime);  // 0x6a77c0
    void PreloadPermanentMagic();                            // 0x6d63e0

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(actorState1.sitSleepState); }

    // Any fly state but zero means in the air.
    bool IsFlying() const { return actorState1.flyState != 0; }

    // True when one bit of boolFlags is set.
    bool HasMountState(MountStateShift state) const { return ((boolFlags >> state) & 1) != 0; }

    // The controller that moves the actor, or nothing without a process.
    bhkCharacterController* GetCharController() const { return currentProcess ? currentProcess->GetCharController() : nullptr; }

    std::uint32_t     boolBits;           // 0E8
    float             updateTargetTimer;  // 0EC
    std::uint32_t     criticalStage;      // 0F0
    std::uint32_t     unk0F4;             // 0F4
    ActorProcess*     currentProcess;     // 0F8
    std::uint64_t     unk100[12];         // 100
    CombatController* combatController;   // 160
    std::uint64_t     unk168[18];         // 168
    TESRace*          race;               // 1F8
    std::uint32_t     unk200;             // 200
    std::uint32_t     boolFlags;          // 204
};
static_assert(offsetof(Actor, boolBits) == 0xE8, "Actor::boolBits offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class Character : public Actor
{
public:
    virtual void Unk_128(); virtual void Unk_129();
};

// Partial view: the base classes BSTEventSource and BSTEventSink are left out.
class PlayerCharacter : public Character
{
public:
    virtual void Unk_12A(); virtual void Unk_12B(); virtual void Unk_12C(); virtual void Unk_12D(); virtual void Unk_12E();

    bool Function748cf0(const BSTSmartPointer<BipedAnim>& a_anim);   // callee at 0x748cf0
    void Function755000(BSLight* a_light, bool a_firstPerson);       // callee at 0x755000
    void Function75dc90();                                           // callee at 0x75dc90; a free function in the merged unit, which does not use its parameter
    bool Function75d8a0(TESObjectREFR* a_ref, NiPoint3 a_point);     // callee at 0x75d8a0, guess: whether the player sees the point
    void Function941130(InventoryChanges* a_changes);                // callee at 0x941130
};

extern Actor*           g_actor31df300;   // rva: 0x31df300
extern PlayerCharacter* g_player3230778;  // rva: 0x3230778
