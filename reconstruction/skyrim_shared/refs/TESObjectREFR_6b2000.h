// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; sibling symbol map; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: declarations follow the community classes; bases, their offsets and the slot counts were checked against the image's class tables, the other offsets against the pinned image listings of the including units
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The forms, references and actors that several units use, each declared once. Every class here is a partial view: a base, a slot or a member that no unit uses is named by number or left out.
// Adapted bodies: TESForm::GetFormType (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/T/TESForm.h:289, MIT) and the Get accessors of ActorState (include/RE/A/ActorState.h, MIT); TESForm::IsDisabled (f4blk_140480000_2_f4.cpp:162); TESObjectREFR::HasRadiusOverride (f4blk_140470000_e_f2.cpp:212); TESObjectREFR::HasFormFlag, TESObjectREFR::GetScale and Actor::GetProcessLevel (f4blk_140d70000_9_o2.cpp:301); Actor::WantsBlocking (f4blk_140f40000_b_f2.cpp:102); BSExtraData's constructor and operator new (the merged skyrim_shared/extradata/ExtraDataList_160da0.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_2_f4.cpp:162
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_e_f2.cpp:212
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_9_o2.cpp:301
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_b_f2.cpp:102
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_d_o2.cpp:879
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140080000_e_f4.cpp:371
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_a_o2.cpp:819
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_5_f4.cpp:361
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140470000_c_f4.cpp:214
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_o2.cpp:1290
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e90000_3_f4.cpp:634
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_d_o2.cpp:1208
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411f0000_8_f4.cpp:281
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ab0000_c_o2.cpp:1296
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:394
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:33692
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006c0000_o2.cpp:16689 resembles TESForm::IsDisabled (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_o2.cpp:61 resembles TESForm::IsDisabled (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_d_f4.cpp:292 resembles AIProcess::operator new (operatornew) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles BSExtraData::operator new (operatornew) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_6_o2.cpp:374 resembles TESForm::IsPersistent (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f9830.cpp:174 resembles ExtraDataList::operator new (operatornew) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_e_f2.cpp:59 resembles TESObjectREFR::HasFormFlag (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_d_f4.cpp:618 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_2_f4.cpp:265 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:197 resembles ActorState::GetFlyState (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_d_f4.cpp:127 resembles ActorState::GetWeaponState (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_8_f4.cpp:295 resembles TESForm::IsDisabled (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BaseFormComponent, InitializeDataComponent, ClearDataComponent, CopyComponent: from declarations/BaseFormComponent.h; BSTEventSink, BSTEventSource, BSEventNotifyControl: from bscore/BSTEventSink.h; BSSimpleList: from bscore/BSSimpleList_3033e0.h; BSHandleRefObject, BSPointerHandle, the handle managers: from skyrim_shared/refs/BSPointerHandle_7ec1f0.h; NiPoint3: from gamebryo/nimain/NiPoint3_7fe600.h; BSTSmartPointer: from bscore/BSTSmartPointer_73cb60.h; BSReadWriteLock, BSSpinLock, MemoryManager: from their headers in bscore; labelled there
// FormType, FormType::Light, FormType::Static, FormType::Projectile, FormType::SoulGem, FormType::ActorCharacter, TESForm, TESForm::AddChange, TESForm::GetFormType, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, a_changeFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESObject, TESObject::Unk_3B, TESObject::IsBoundAnimObject, TESObject::GetWaterType, TESObject::IsAutoCalc, TESObject::SetAutoCalc, TESObject::Clone3D, TESObject::UnClone3D, TESObject::IsMarker, a_autoCalc, a_arg3, TESBoundObject, TESBoundObject::BOUND_DATA, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData, NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z, TESBoundAnimObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// BSExtraData, BSExtraData::next, ExtraDataType, ExtraDataType::kUsedMarkers, ExtraDataType::kHeadingTarget, ExtraDataType::kReservedMarkers, BaseExtraList, BaseExtraList::PresenceBitfield, BaseExtraList::data, BaseExtraList::presence, ExtraDataList, ExtraDataList::ExtraDataList, ExtraDataList::GetByType, ExtraDataList::Add, ExtraDataList::Remove, ExtraDataList::GetSoulLevel, ExtraDataList::_extraData, ExtraDataList::_lock, SOUL_LEVEL, SOUL_LEVEL::kNone, a_type: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::PostCreateAnimationGraphManager, a_animGraphMgr, BSAnimationGraphManager, BSAnimationGraphEvent, TESObjectREFR, TESObjectREFR::ProcessEvent, TESObjectREFR::HasKeywordHelper, TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::GetMagicCaster, TESObjectREFR::Get3D1, TESObjectREFR::Get3D2, TESObjectREFR::GetBiped1, TESObjectREFR::GetBiped2, TESObjectREFR::GetCurrent3D: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESObjectREFR::ChangeFlags, TESObjectREFR::ChangeFlags::ChangeFlag, TESObjectREFR::ChangeFlags::kGameOnlyExtra, TESObjectREFR::GetBaseObject, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::refScale, TESObjectREFR::modelState, TESObjectREFR::preDestroyed, LOADED_REF_DATA, ObjectRefHandle, ActorHandle, a_event, a_keyword, a_source, a_firstPerson, a_arg1: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// MagicSystem, MagicSystem::CastingSource, CastingSource::kLeftHand, CastingSource::kRightHand, CastingSource::kInstant, ActorValue, ActorValue::kNone, MagicTarget, ActorValueOwner, ActorValueOwner::GetActorValue, a_akValue, IMovementState, IMovementInterface, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, IPostAnimationChannelUpdateFunctor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// SIT_SLEEP_STATE, SIT_SLEEP_STATE::kNormal, SIT_SLEEP_STATE::kIsSitting, SIT_SLEEP_STATE::kWantToStand, FLY_STATE, FLY_STATE::kNone, FLY_STATE::kPerching, WEAPON_STATE, WEAPON_STATE::kDrawn, ActorState, ActorState::ActorState1, ActorState::ActorState2, ActorState::actorState1, ActorState::actorState2, ActorState1::sitSleepState, ActorState1::flyState, ActorState2::weaponState, ActorState2::wantBlocking, ActorState::GetSitSleepState, ActorState::GetFlyState, ActorState::GetWeaponState: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESObjectCELL, TESObjectCELL::GetbhkWorld, TESObjectCELL::cellState, bhkWorld, InventoryEntryData, InventoryEntryData::GetEnchantment, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, EnchantmentItem, AlchemyItem: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// InventoryEntryData::DecrementPoisonCount: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData::Function22a010, InventoryEntryData::GetExtraPtr, InventoryEntryData::IsFilledSoulGem: GUESS(low)
// BGSDestructibleObjectForm, BGSKeyword, BipedAnim, CombatController, DialogueResponse, ExtraSayToTopicInfo, InventoryChanges, MagicCaster, MovementControllerNPC, SpellItem, TESNPC, TESRace, TESWaterForm, ActorPackageData, REF_ACTIVATE_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); used through pointers only
// BGSWorldLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared only
// TESObjectREFRDef::ILinkedReferenceFunctor: EXE_RTTI; declared only
// WEAPON_STATE::WEAPON_STATE_COUNT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from src/f4staging/f4blk_140ab0000_c_o2.cpp:1296
// Actor, Actor::DrawWeaponMagicHands, Actor::GetResponseString, Actor::GetActorBase, Actor::GetMountedBy, Actor::IsOnMount, Actor::GetCollisionFilterInfo, Actor::currentProcess, Actor::currentCombatTarget, Actor::movementController, Actor::combatController, Actor::race, a_draw, a_outRider, Character, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// ActorPackage, ActorPackage::packageLock, ActorPackage::package, ActorPackage::data, ActorPackage::target, ActorPackage::currentProcedureIndex, ActorPackage::packageStartTime, ActorPackage::modifiedPackageFlag, ActorPackage::modifiedInterruptFlag, ActorPackage::actorPackageFlags, ActorPackage::preferredSpeed: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// AIProcess, AIProcess::middleLow, AIProcess::middleHigh, AIProcess::high, AIProcess::currentPackage, AIProcess::cachedValues, AIProcess::numberItemsActivate, AIProcess::lowProcessFlags, AIProcess::processLevel, MiddleLowProcessData, MiddleHighProcessData, HighProcessData, CachedValues, BSResponse, BSResponse::backupResponse, AnimResponse: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// ExtraDataList::SetHeadingTargetRefHandle, ExtraDataList::SetSoul, TESBoundObject::GetDestructibleForm, TESObjectREFR::FindReferenceFor3D, TESObjectREFR::SetScale, TESObjectREFR::SetRotationX: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor::SetRotationX, Actor::HasCastableSpell, Actor::IsOnFlyingMount, Actor::GetDesiredProcessLevel, Actor::SetProcessLevel, Actor::ApplyAttackSpells, Actor::sub_140632180, AIProcess::AIProcess: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::IsDisabled, TESForm::SetDisabled, abDisabled, ExtraDataList::GetRadius, ExtraDataList::GetLightEndDistanceCap, ExtraDataList::GetActivateRefChildren, ExtraDataList::RemoveActivateParent, ExtraDataList::GetOrCreateMissingIDExtra, ExtraDataList::GetHorse, ExtraDataList::SetCachedScale, ExtraDataList::RemoveFollower, apRef, af3DScale, afRefScale: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::UpdateEnableStateChildrenFlagsRecursive, TESObjectREFR::GetEndDistanceCap, TESObjectREFR::GetRadius, TESObjectREFR::HasRadiusOverride, TESObjectREFR::SetMarkerReserved, TESObjectREFR::GetTESModel, TESObjectREFR::GetVisibleDistant, TESObjectREFR::HasFormFlag, TESObjectREFR::GetScale, TESObjectREFR::IsPerch, TESObjectREFR::GetWorldLocation, TESObjectREFR::GetLinkedRef, aiMarkerIndex, apActor, abVal, abAllowOverwriting: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor::PutActorInChairBedQuick, Actor::GetProcessLevel, Actor::InitializeChairBedQuickAnim, Actor::InitializeChairBedQuickPosition, QUICK_FURN_INIT, PositionSucceeded, apFurniture, auiIndex, Actor::ShouldEscortPlayerToRef, Actor::IsEscortingPlayer, arMarker, Actor::WantsBlocking, Actor::SetMountDismount, abMountDismount, Actor::FindHorsetoRideOnLoad, Actor::GetCurrentPackage, Actor::GetActorHandle, PlayerCharacter::IsSleepingorResting, AIProcess::ChangePackage, AIProcess::SetPackageDoneOnce: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::RemoveAddonNodes: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESForm::IsPersistent, TESObjectREFR::GetReferenceName, TESObjectREFR::GetInventoryChanges, Actor::GetClass: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ActorState::Function11d6ac0: GUESS(low); the name in the merged skyrim_shared/actors/ActorState_11d6ac0.h
// AIProcess::GetTarget, AIProcess::SetMovementSpeed, AIProcess::Function721780, AIProcess::Function723430, AIProcess::Function7235e0, FilterInfo690be0, FilterInfo690be0::value, FilterInfo690be0::GetGroup, FilterInfo690be0::kGroupShift, Actor::Function6a5bc0, Actor::Function6af250, Actor::Function6b5f30, Actor::Function6cba10, Actor::Function6d3720, Character::Function6754b0, Character::Function6c7e50, PlayerCharacter::Function7517d0, PlayerCharacter::Function755640: GUESS(low); the callees as other merged units name them
// ExtraDataList::Function165790, ExtraDataList::Function165910, ExtraDataList::Function167c20, ExtraDataList::Function1680a0, ExtraDataList::Function1692e0, TESBoundObject::Function19ce40, TESObjectREFR::Function2e4920, TESObjectREFR::Function2e4d50, TESObjectREFR::Function345aa0, TESObjectREFR::Function345c50, TESObjectREFR::GetEnableStateChildren, TESObjectREFR::AsActor, TESForm::kPersistentBit, TESForm::kDisabledBit, TESObjectREFR::kRadiusOverrideBit, ActorState::IsSittingDownOrUp: GUESS(low)
// SlotNN, HolderSlotNN, unkNN, ObjectRefHandlePtr, ActorRefPtr, ObjectRefHandlePtr17ebe0, g_actor31df300, g_player3230778, a_flagOn, a_reference, a_parent, a_functor, a_follower, a_level, a_extra, a_delete, a_bit, a_unattended, a_ignoreOwnership, a_horse, a_queueValue, a_part, a_wanted, a_entry, a_fromLeftHand, a_victim, a_hitSpell, a_perkUser, a_weaponForm, a_speedIdx, a_flag, a_done, a_newPackage, a_value, a_response: GUESS(low)
// TESObjectREFR::RemoveAddonNodes::a_node: GUESS(low)
// TESObjectREFR::GetWorldLocation: the merged skyrim_shared/refs/TESObjectREFR_2f0b70.h guesses GetReferencePositionInSpace for this function.
// ActorState::IsFlying, ActorState::IsWeaponDrawn, a_ref, a_angle, a_dispatcher, a_target, a_size, a_object3D, a_actor, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraMissingRefIDs, TESClass, TESPackage: STANDIN EXE_RTTI; used through pointers only
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock.h"
#include "bscore/BSSimpleList_3033e0.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTSmartPointer_73cb60.h"
#include "bscore/MemoryManager.h"
#include "declarations/BaseFormComponent.h"
#include "gamebryo/nimain/NiPoint3_7fe600.h"
#include "skyrim_shared/refs/BSPointerHandle_7ec1f0.h"

class Actor;
class AlchemyItem;
class BGSDestructibleObjectForm;
class BGSKeyword;
class ActorPackageData;
class BSAnimationGraphManager;
class BSFixedString;
class BipedAnim;
class CombatController;
class DialogueResponse;
class EnchantmentItem;
class ExtraMissingRefIDs;
class ExtraSayToTopicInfo;
class InventoryChanges;
class InventoryEntryData;
class MagicCaster;
class MovementControllerNPC;
class NiAVObject;
class NiNode;
class SpellItem;
class TESBoundObject;
class TESClass;
class TESModel;
class TESNPC;
class TESObjectCELL;
class TESObjectREFR;
class TESPackage;
class TESRace;
class TESWaterForm;
class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
class bhkWorld;
struct BGSWorldLocation;
struct BSAnimationGraphEvent;
struct CachedValues;
struct HighProcessData;
struct LOADED_REF_DATA;
struct MiddleHighProcessData;
struct MiddleLowProcessData;
struct REF_ACTIVATE_DATA;
template <class Type, class Handler, class Parameter>
class BSResponse;

namespace TESObjectREFRDef
{
    class ILinkedReferenceFunctor;
}

// The answers an actor has to animation events.
using AnimResponse = BSResponse<BSFixedString, Actor, BSFixedString>;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using ObjectRefHandlePtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// The kinds of form that the units tell apart.
enum class FormType : std::uint8_t
{
    Light = 0x1F,
    Static = 0x22,
    Projectile = 0x32,
    SoulGem = 0x34,
    ActorCharacter = 0x3E
};

// The base of every form.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;                                    // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16();
    virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22();
    virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E();
    virtual void Slot2F(); virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A();

    static constexpr std::uint32_t kPersistentBit = 10;
    static constexpr std::uint32_t kDisabledBit = 11;

    FormType      GetFormType() const { return formType; }

    // guess: the flag of a persistent form.
    bool IsPersistent() const { return ((formFlags >> kPersistentBit) & 1) != 0; }

    bool IsDisabled() const { return ((formFlags >> kDisabledBit) & 1) != 0; }

    void            SetDisabled(bool abDisabled);                                 // callee at 0x1e6480

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObject : public TESForm
{
public:
    ~TESObject() override;  // 00
    virtual void Unk_3B();  // 3B
    virtual bool IsBoundAnimObject();  // 3C
    virtual TESWaterForm* GetWaterType() const;  // 3D
    virtual bool IsAutoCalc() const;  // 3E
    virtual void SetAutoCalc(bool a_autoCalc);  // 3F
    virtual NiAVObject* Clone3D(TESObjectREFR* a_ref, bool a_arg3);  // 40
    virtual void UnClone3D(TESObjectREFR* a_ref);  // 41
    virtual bool IsMarker();  // 42
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47();
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

// A point in whole units.
struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// A form that can be placed in the world.
class TESBoundObject : public TESObject
{
public:
    // The corners of the box around the object's model.
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    ~TESBoundObject() override;  // 00
    virtual void Slot48(); virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D();
    virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52();

    TESModel*                  Function19ce40(TESObjectREFR* a_reference);  // callee at 0x19ce40; guess: the model the reference shows
    BGSDestructibleObjectForm* GetDestructibleForm();                       // callee at 0x1d3490

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESBoundAnimObject : public TESBoundObject
{
public:
    ~TESBoundAnimObject() override;  // 00
};

// The kinds of extra data that the units look up.
enum class ExtraDataType
{
    kUsedMarkers = 0x12,
    kHeadingTarget = 0x45,
    kReservedMarkers = 0x7E
};

// One record of extra data, a link of its owner's list.
class BSExtraData
{
public:
    // Extra-data records live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Starts outside any list.
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};
static_assert(sizeof(BSExtraData) == 0x10, "BSExtraData size");

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

enum class SOUL_LEVEL
{
    kNone = 0
};

// The extra data of a reference or of an item.
class ExtraDataList
{
public:
    // Lists of extra data live on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    ExtraDataList();

    BSExtraData* GetByType(ExtraDataType a_type) const;         // callee at 0x17e840
    BSExtraData* Add(BSExtraData* a_extra);                     // callee at 0x17e0e0
    void         Remove(BSExtraData* a_extra, bool a_delete);

    void SetHeadingTargetRefHandle(const ObjectRefHandle& a_target);  // compared: 0x163e30

    void            SetCachedScale(float af3DScale, float afRefScale);           // callee at 0x160b20; keeps the two scales, or drops them when one is zero
    void            RemoveFollower(const ActorHandle& a_follower);               // callee at 0x162d80
    float           GetRadius();                                                 // callee at 0x16c300
    float           GetLightEndDistanceCap();                                    // callee at 0x16c800
    ObjectRefHandle GetHorse() const;                                            // callee at 0x172130; the horse that belongs to the reference
    SOUL_LEVEL      GetSoulLevel() const;
    void            SetSoul(SOUL_LEVEL a_level);

    std::uint8_t                      Function165790();                                                       // callee at 0x165790; guess: whether the reference takes the opposite state of its parent
    BSSimpleList<ObjectRefHandle>*    Function165910();                                                       // callee at 0x165910; guess: the references whose enable state follows this one
    ExtraMissingRefIDs*               GetOrCreateMissingIDExtra();                                            // callee at 0x1671c0
    void                              Function167c20(TESObjectREFRDef::ILinkedReferenceFunctor& a_functor);  // callee at 0x167c20
    REF_ACTIVATE_DATA*                Function1680a0(TESObjectREFR* a_parent);                                // callee at 0x1680a0; guess: the activate data that names this parent
    void                              RemoveActivateParent(TESObjectREFR* apRef);                             // callee at 0x168590
    BSSimpleList<REF_ACTIVATE_DATA*>* GetActivateRefChildren();                                               // callee at 0x168b00
    ExtraSayToTopicInfo*              Function1692e0();                                                       // callee at 0x1692e0; finds the record of type 0x71

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList::_lock offset");
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// What a reference places in the world, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// The part of a reference that holds its animation graphs.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void HolderSlot01(); virtual void HolderSlot02(); virtual void HolderSlot03(); virtual void HolderSlot04(); virtual void HolderSlot05(); virtual void HolderSlot06();
    virtual void HolderSlot07(); virtual void HolderSlot08(); virtual void HolderSlot09(); virtual void HolderSlot0A();
    virtual void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr);  // 0B
    virtual void HolderSlot0C(); virtual void HolderSlot0D(); virtual void HolderSlot0E(); virtual void HolderSlot0F(); virtual void HolderSlot10(); virtual void HolderSlot11();
    virtual void HolderSlot12();

};

class MagicSystem
{
public:
    // The hand, or the instant source, that a magic caster belongs to.
    enum class CastingSource
    {
        kLeftHand = 0,
        kRightHand = 1,
        kInstant = 3
    };
};

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    // What AddChange is told has changed; only the flag that the units use is listed.
    struct ChangeFlags
    {
        enum ChangeFlag : std::uint32_t
        {
            kGameOnlyExtra = 1u << 31
        };
    };

    ~TESObjectREFR() override;                                                                                                              // 00
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_dispatcher) override;  // callee at 0x2fcb80
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46();
    virtual void Slot47();
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B();
    virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void PauseCurrentDialogue();  // 4F
    virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54(); virtual void Slot55();
    virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B();
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67(); virtual void Slot68();
    virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();
    virtual void Slot72(); virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D();
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84(); virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A(); virtual void Slot8B(); virtual void Slot8C();
    virtual NiAVObject* GetCurrent3D() const;  // 8D
    virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93();
    virtual void Slot94(); virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual void Slot99(); virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1();

    static constexpr std::uint32_t kRadiusOverrideBit = 13;

    // Members that units of this project compare.
    void        Function2e4d50();                                                                                                // compared: 0x2e4d50
    static bool RemoveAddonNodes(NiNode* a_node);                                                                                // compared: 0x2e5fe0
    bool        SetMarkerReserved(std::uint32_t aiMarkerIndex, Actor* apActor, bool abVal, bool abAllowOverwriting);             // compared: 0x2ff520
    float       GetEndDistanceCap();                                                                                             // compared: 0x3000e0
    void        UpdateEnableStateChildrenFlagsRecursive();                                                                       // compared: 0x3033e0
    static void Function345aa0(TESObjectREFR* a_ref);                                                                            // compared: 0x345aa0
    static bool Function345c50(TESObjectREFR* a_ref);                                                                            // compared: 0x345c50

    bool                           GetVisibleDistant() const;                                          // callee at 0x2e49c0
    void                           Function2e4920(bool a_flagOn);
    void                           SetScale(float a_value);                                            // callee at 0x2e6f80
    TESModel*                      GetTESModel() const;                                                // callee at 0x2eebe0
    static TESObjectREFR*          FindReferenceFor3D(NiAVObject* a_object3D);                         // callee at 0x2eece0
    const char*                    GetReferenceName() const;                                           // callee at 0x2f0b30
    BGSWorldLocation               GetWorldLocation() const;                                           // callee at 0x2f0b70
    void                           SetRotationX(float a_angle);                                        // callee at 0x2f0d20
    bool                           IsPerch() const;                                                    // callee at 0x2ffa60
    TESObjectREFR*                 GetLinkedRef(BGSKeyword* a_keyword);                                // callee at 0x302050
    BSSimpleList<ObjectRefHandle>* GetEnableStateChildren();                                           // callee at 0x3033d0
    InventoryChanges*              GetInventoryChanges() const;

    // guess: the flag that marks a reference with a radius of its own.
    bool HasRadiusOverride() const { return HasFormFlag(kRadiusOverrideBit); }

    // The cached radius, or the one its base form and extra data give, which is then cached.
    float GetRadius();

    // The base form the reference was placed from.
    TESBoundObject* GetBaseObject() const { return data.objectReference; }

    // Tells whether the base object is an editor marker.
    bool IsMarker() const { return data.objectReference && data.objectReference->IsMarker(); }

    // One flag of the form, by its bit number.
    bool HasFormFlag(std::uint32_t a_bit) const { return ((formFlags >> a_bit) & 1) != 0; }

    // The scale, which is stored in hundredths.
    float GetScale() const { return refScale * 0.01f; }

    // The reference as an actor when its form type says it is one, otherwise null.
    Actor* AsActor();

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The answers a receiver has to events. Partial view: the table of the handlers is not named.
template <class Type, class Handler, class Parameter>
class BSResponse : public BSIntrusiveRefCounted
{
public:
    virtual ~BSResponse();  // 00

    std::uint64_t               unk10[6];        // 10
    BSTSmartPointer<BSResponse> backupResponse;  // 40
};
static_assert(sizeof(AnimResponse) == 0x48, "AnimResponse size");

// The number of an actor value; only the one that names none is listed.
enum class ActorValue : std::uint32_t
{
    kNone = 0xFFFFFFFF
};

class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                         // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
};

enum class SIT_SLEEP_STATE
{
    kNormal = 0,
    kIsSitting = 3,
    kWantToStand = 4
};

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kPerching = 5
};

enum class WEAPON_STATE : std::uint32_t
{
    kDrawn = 3,
    WEAPON_STATE_COUNT = 6
};

// The root of the movement interfaces.
struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Partial view: the slots after the destructor are left out.
struct IMovementState : public IMovementInterface
{
    ~IMovementState() override;  // 00
};

// How an actor stands, sits or flies and what it does with its weapon.
class ActorState : public IMovementState
{
public:
    struct ActorState1
    {
        std::uint32_t unk00 : 14;         // 0:00
        std::uint32_t sitSleepState : 4;  // 0:14
        std::uint32_t flyState : 3;       // 0:18
        std::uint32_t unk21 : 11;         // 0:21
    };

    struct ActorState2
    {
        std::uint32_t unk00 : 5;         // 0:00
        std::uint32_t weaponState : 3;   // 0:05
        std::uint32_t wantBlocking : 1;  // 0:08
        std::uint32_t unk09 : 23;        // 0:09
    };

    ~ActorState() override;  // 00

    SIT_SLEEP_STATE GetSitSleepState() const { return static_cast<SIT_SLEEP_STATE>(actorState1.sitSleepState); }
    FLY_STATE       GetFlyState() const { return static_cast<FLY_STATE>(actorState1.flyState); }
    WEAPON_STATE    GetWeaponState() const { return static_cast<WEAPON_STATE>(actorState2.weaponState); }

    // Whether the actor is in the air; a perching one is not.
    bool IsFlying() const { return GetFlyState() != FLY_STATE::kNone && GetFlyState() != FLY_STATE::kPerching; }

    // guess: turns a normalized speed into the speed of this mover.
    float Function11d6ac0(float a_value);  // callee at 0x11d6ac0

    // Whether the weapon is out, one being put away included.
    bool IsWeaponDrawn() const { return GetWeaponState() >= WEAPON_STATE::kDrawn && GetWeaponState() < WEAPON_STATE::WEAPON_STATE_COUNT; }

    // Whether the actor sits, or is about to sit down or stand up.
    bool IsSittingDownOrUp() const { return GetSitSleepState() > SIT_SLEEP_STATE::kNormal && GetSitSleepState() <= SIT_SLEEP_STATE::kWantToStand; }

    ActorState1 actorState1;  // 08
    ActorState2 actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
    virtual void Slot01();                          // 01
};

// The package an actor runs and the lock that guards it.
struct ActorPackage
{
    BSSpinLock        packageLock;            // 00
    TESPackage*       package;                // 08
    ActorPackageData* data;                   // 10
    ObjectRefHandle   target;                 // 18
    std::int32_t      currentProcedureIndex;  // 1C
    float             packageStartTime;       // 20
    std::uint32_t     modifiedPackageFlag;    // 24
    std::uint16_t     modifiedInterruptFlag;  // 28
    std::int8_t       actorPackageFlags;      // 2A
    std::int8_t       preferredSpeed;         // 2B
    std::uint32_t     unk2C;                  // 2C
};
static_assert(sizeof(ActorPackage) == 0x30, "ActorPackage size");

// The part of an actor that runs its AI.
class AIProcess
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    AIProcess();  // callee at 0x6e66a0

    ObjectRefHandle GetTarget() const;                                                      // callee at 0x6e9700
    void            SetPackageDoneOnce(bool a_done);                                        // callee at 0x6eaad0
    void            SetMovementSpeed(Actor* a_actor, std::uint32_t a_speedIdx, bool a_flag);  // callee at 0x6f5b00
    void            ChangePackage(Actor* a_actor, TESPackage* a_newPackage);                   // callee at 0x6fd590
    bool            Function721780(BSTSmartPointer<AnimResponse>& a_response);              // callee at 0x721780
    void            Function723430(float a_value);                                          // callee at 0x723430
    void            Function7235e0(bool a_arg1);                                            // callee at 0x7235e0

    MiddleLowProcessData*  middleLow;            // 000
    MiddleHighProcessData* middleHigh;           // 008
    HighProcessData*       high;                 // 010
    ActorPackage           currentPackage;       // 018
    std::uint64_t          unk048;               // 048
    CachedValues*          cachedValues;         // 050
    std::int32_t           numberItemsActivate;  // 058
    std::uint32_t          unk05C;               // 05C
    std::uint64_t          unk060[0x1A];         // 060
    std::uint32_t          unk130;               // 130
    std::uint16_t          unk134;               // 134
    std::uint8_t           lowProcessFlags;      // 136
    std::uint8_t           processLevel;         // 137
    std::uint64_t          unk138;               // 138
};
static_assert(offsetof(AIProcess, currentPackage) == 0x18, "AIProcess::currentPackage offset");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");
static_assert(sizeof(AIProcess) == 0x140, "AIProcess size");

// The collision filter word of an actor.
struct FilterInfo690be0
{
    static constexpr std::uint32_t kGroupShift = 16;

    // The high half: the group whose members do not collide with each other.
    std::uint32_t GetGroup() const { return value >> kGroupShift; }

    std::uint32_t value;  // 00
};

enum QUICK_FURN_INIT
{
    PositionSucceeded = 1
};

// A reference that acts for itself.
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
    ~Actor() override;                                                                                                                                 // 00
    void PostCreateAnimationGraphManager(BSTSmartPointer<BSAnimationGraphManager>& a_animGraphMgr) override;                                           // compared: 0x6b0180
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_dispatcher) override;
    BSEventNotifyControl ProcessEvent(const BSTransformDeltaEvent* a_event, BSTEventSource<BSTransformDeltaEvent>* a_dispatcher) override;
    BSEventNotifyControl ProcessEvent(const bhkCharacterMoveFinishEvent* a_event, BSTEventSource<bhkCharacterMoveFinishEvent>* a_dispatcher) override;
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void DrawWeaponMagicHands(bool a_draw);  // A6
    virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB(); virtual void SlotAC();
    virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1(); virtual void SlotB2();
    virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8();
    virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE();
    virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4();
    virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9(); virtual void SlotCA();
    virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF(); virtual void SlotD0();
    virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6();
    virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC();
    virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1(); virtual void SlotE2();
    virtual void SlotE3(); virtual void SlotE4(); virtual void SlotE5(); virtual void SlotE6(); virtual void SlotE7(); virtual void SlotE8(); virtual void SlotE9();
    virtual void SlotEA(); virtual void SlotEB(); virtual void SlotEC(); virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF();
    virtual void SlotF0(); virtual void SlotF1(); virtual void SlotF2(); virtual void SlotF3(); virtual void SlotF4(); virtual void SlotF5();
    virtual void SlotF6(); virtual void SlotF7(); virtual void SlotF8(); virtual void SlotF9(); virtual void SlotFA(); virtual void SlotFB();
    virtual void SlotFC(); virtual void SlotFD(); virtual void SlotFE(); virtual void SlotFF(); virtual void Slot100(); virtual void Slot101();
    virtual void Slot102(); virtual void Slot103(); virtual void Slot104(); virtual void Slot105(); virtual void Slot106(); virtual void Slot107();
    virtual void Slot108(); virtual void Slot109(); virtual void Slot10A(); virtual void Slot10B(); virtual void Slot10C(); virtual void Slot10D();
    virtual void Slot10E(); virtual void Slot10F(); virtual void Slot110(); virtual void Slot111(); virtual void Slot112(); virtual void Slot113();
    virtual void Slot114(); virtual void Slot115(); virtual void Slot116(); virtual void Slot117(); virtual void Slot118();
    virtual const BSFixedString& GetResponseString() const;  // 119
    virtual void Slot11A(); virtual void Slot11B(); virtual void Slot11C(); virtual void Slot11D(); virtual void Slot11E(); virtual void Slot11F();
    virtual void Slot120(); virtual void Slot121(); virtual void Slot122(); virtual void Slot123(); virtual void Slot124(); virtual void Slot125();
    virtual void Slot126(); virtual void Slot127();

    // Members that units of this project compare.
    bool PutActorInChairBedQuick(TESObjectREFR* apFurniture, std::uint32_t auiIndex);           // compared: 0x678b10
    void SetRotationX(float a_angle);                                                           // compared: 0x692eb0
    void FindHorsetoRideOnLoad();                                                               // compared: 0x6abc90
    bool ShouldEscortPlayerToRef(TESObjectREFR& arMarker);                                      // compared: 0x6ae010
    void ApplyAttackSpells(InventoryEntryData* a_entry, bool a_fromLeftHand, Actor* a_victim);  // compared: 0x6d5ab0

    bool             IsOnMount() const;                                                                               // callee at 0x285a30
    bool             InitializeChairBedQuickAnim(TESObjectREFR& apFurniture, std::uint32_t auiIndex, bool a_unattended);  // callee at 0x678cc0
    QUICK_FURN_INIT  InitializeChairBedQuickPosition();                                                               // callee at 0x6790a0
    void             SetMountDismount(bool abMountDismount);                                                          // callee at 0x686420
    TESClass*        GetClass();                                                                                      // callee at 0x686640
    ActorHandle      GetActorHandle();                                                                                // callee at 0x687400
    void             SetProcessLevel(std::uint32_t a_level);                                                          // callee at 0x688ba0
    std::uint32_t    GetDesiredProcessLevel();                                                                        // callee at 0x688e40
    FilterInfo690be0 GetCollisionFilterInfo();                                                                        // callee at 0x690be0
    TESNPC*          GetActorBase();                                                                                  // callee at 0x69dcd0
    bool             IsEscortingPlayer();                                                                             // callee at 0x6a00c0
    TESPackage*      GetCurrentPackage() const;                                                                       // callee at 0x6a15c0
    void             Function6a5bc0(void* a_arg1);                                                                    // callee at 0x6a5bc0
    bool             IsOnFlyingMount() const;                                                                         // callee at 0x6abb10
    std::int32_t     Function6af250();                                                                                // callee at 0x6af250
    Actor*           Function6b5f30(bool a_ignoreOwnership);                                                          // callee at 0x6b5f30
    bool             Function6cba10() const;                                                                          // callee at 0x6cba10
    bool             GetMountedBy(NiPointer<Actor>& a_outRider);                                                      // callee at 0x6d33d0
    bool             Function6d3720(Actor* a_horse);                                                                  // callee at 0x6d3720
    void             sub_140632180(SpellItem* a_hitSpell, Actor* a_perkUser, TESBoundObject* a_weaponForm);           // callee at 0x6d6c50
    bool             HasCastableSpell(MagicSystem::CastingSource a_source);                                           // callee at 0x6d6d00

    // The level of the process, zero for the highest, or -1 without one.
    int GetProcessLevel() const { return currentProcess ? currentProcess->processLevel : -1; }

    // Whether the actor means to block.
    bool WantsBlocking() const { return actorState2.wantBlocking; }

    std::uint64_t          unk0E8[2];            // 0E8
    AIProcess*             currentProcess;       // 0F8
    std::uint32_t          unk100;               // 100
    ObjectRefHandle        currentCombatTarget;  // 104
    std::uint64_t          unk108[9];            // 108
    MovementControllerNPC* movementController;   // 150
    std::uint64_t          unk158;               // 158
    CombatController*      combatController;     // 160
    std::uint64_t          unk168[0x11];         // 168
    ObjectRefHandle        unk1F0;               // 1F0
    std::uint32_t          unk1F4;               // 1F4
    TESRace*               race;                 // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

// One place of the world with what is in it. Partial view: the name base after the form stands among the unnamed members.
class TESObjectCELL : public TESForm
{
public:
    ~TESObjectCELL() override;  // 00

    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0

    std::uint64_t unk20[4];   // 20
    std::uint32_t unk40;      // 40
    std::uint8_t  cellState;  // 44
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

// One kind of item in an inventory and the extra data of its pieces.
class InventoryEntryData
{
public:
    void Function22a010(SOUL_LEVEL a_level);  // compared: 0x22a010

    AlchemyItem*     GetExtraPtr() const;     // callee at 0x228cb0
    void             DecrementPoisonCount();  // callee at 0x228cf0
    EnchantmentItem* GetEnchantment() const;  // callee at 0x22a290

    // True when the object is a soul gem that comes with a soul.
    bool IsFilledSoulGem() const;

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

inline Actor* TESObjectREFR::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

class Character : public Actor
{
public:
    ~Character() override;  // 00
    virtual void Slot128(); virtual void Slot129();

    std::uint32_t Function6c7e50(bool a_queueValue, std::int32_t a_part);  // compared: 0x6c7e50

    bool Function6754b0() const;  // callee at 0x6754b0
};

// The player. The event bases that follow the character are left out.
class PlayerCharacter : public Character
{
public:
    ~PlayerCharacter() override;  // 00

    bool IsSleepingorResting() const;    // callee at 0x741350
    bool Function7517d0() const;         // callee at 0x7517d0
    void Function755640(bool a_wanted);  // callee at 0x755640
};

// guess: the player as an actor, or a stand-in body of the player.
extern Actor*           g_actor31df300;   // data at 0x31df300
extern PlayerCharacter* g_player3230778;  // data at 0x3230778
