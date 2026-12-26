// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; the pinned image listing; and through bscore/AutoMemContext.h, bscore/BSFixedString.h, bscore/BSReadWriteLock.h, bscore/BSTSmallArray_19aa30.h, bscore/MemoryManager.h, bscore/TaskQueueInterface_667b50.h, declarations/NiNode.h, gamebryo/nimain/NiPoint3_edbd10.h, skyrim_shared/forms/TESForm_333dd0.h, skyrim_shared/refs/BSPointerHandleLookup.h, skyrim_shared/world/TESObjectCELL_30ebe0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from pull request 3076 of this repository by dragonhunter056 (commit c1e74067c4, closed unmerged; submitted under CC0-1.0), whose text follows the sibling source named below in the order of the owner fallbacks in GetOwner and in CanBeMagicTarget, and finished here.
// Sibling pins: AGENTS.md ('Keep private inputs private') lists momusdigital/fnv_decomp@2b07cb3e (CC0-1.0) as a permitted sibling pin.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:49044 (CanBeMagicTarget, through pull request 3076)
// Adapted bodies: TESObjectREFR::{sub_1401893D0, Function285360, RefreshLight2e7860, GetMagicTarget, Function2f65b0, Function2f6800, GetOwner, GetLockData, Function301b00, Function302a40, Function303590, Function6ac8e0}, taken over from pull request 3076 and finished; the order of the owner fallbacks in GetOwner (through pull request 3076) is adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesobjectrefr.cpp:48115, and CanBeMagicTarget (through pull request 3076) from the same file, line 49044 (both CC0-1.0); the handle lookup, smart pointer and types are Skyrim's
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:213 resembles BSExtraData::operatornew, the class operator new (a resemblance the origin check reports; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_a_f5.cpp:308 resembles TESObjectREFR::As (a resemblance the origin check reports; not opened; nothing was adapted from it; CC0-1.0)
// BSHandleRefObject, BSPointerHandleManagerInterface, HandleManager17ebe0, BSPointerHandleSmartPointer, NiPointer, BSPointerHandle, BSTSmallArray, NiPoint3, Function6683f0, BaseFormComponent, BSFixedString, NiPointer::get, NiPointer::reset, TESForm, TESObjectCELL, TaskQueueInterface, AutoMemContext, value, BSReadWriteLock, BSWriteLockGuard, Instance, MemoryManager, TESObjectCELL::GetbhkWorld, TESForm::AddChange, MemoryManager::Allocate, AsNode, NiNode, NiAVObject, NiObject, z: from the headers that the exposure line names, labelled there
// TESForm::formFlags, TESForm::formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, OBJ_REFR, TESBoundObject, TESObjectLIGH, Actor, PlayerCharacter, BGSEncounterZone, ENCOUNTER_ZONE_DATA, BGSLocation, bhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData, BaseExtraList, ExtraDataList, ExtraDataType, DoorTeleportData, BSAnimationGraphEvent, MagicTarget, NonActorMagicTarget, TESMagicTargetForm, ActiveEffect, SpellDispelData, BSSimpleList, LOADED_REF_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, TESObjectREFR::As, TESObjectREFR::GetCurrentLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, BGSEncounterZone::data, ENCOUNTER_ZONE_DATA::zoneOwner, BGSLocation::horseLocMarker: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSExtraData::next, BaseExtraList::PresenceBitfield, BaseExtraList::data, BaseExtraList::presence, ExtraDataList::_extraData, ExtraDataList::_lock, ExtraDataList::GetByType, ExtraDataList::Add: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataType::kLock, ExtraDataType::kNonActorMagicTarget, ExtraDataType::kUnkB4, DoorTeleportData::linkedDoor, ObjectRefHandle, BSAnimationGraphEvent::tag, BSAnimationGraphEvent::holder, BSAnimationGraphEvent::payload: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::postUpdateDispelList, MagicTarget::flags, NonActorMagicTarget::activeEffects, NonActorMagicTarget::targetObject, BSSimpleList::item, BSSimpleList::next, BSSimpleList::empty, GetObjectByName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::sub_1401893D0, TESObjectREFR::GetLockData, TESObjectREFR::GetEncounterZone: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetOwner: CRASHLOGGER_PDB(59818@2026.10.24) SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the name from the first, the order of the owner fallbacks in the body from the second
// ExtraDataList::GetMagicLightData, ExtraDataList::GetLight, ExtraDataList::GetTeleportData, IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24)
// Names labelled meh321/AddressLibraryDatabase are used with the author's permission as reported by the maintainer.
// TESObjectREFR::GetTeleportData, TESObjectREFR::GetWorldSpace, GetBoneFromName: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// CanBeMagicTarget: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ExtraDataList::GetOwner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectLIGH::GenDynamic: GUESS(low); the name reconstruction/INDEX.md lists for the function at 0x274390
// LOADED_REF_DATA::currentWaterType, LOADED_REF_DATA::relevantWaterHeight, LOADED_REF_DATA::cachedRadius, LOADED_REF_DATA::flags, LOADED_REF_DATA::underwaterCount, LOADED_REF_DATA::data3D, LOADED_REF_DATA::unk00, LOADED_REF_DATA::unk30, LOADED_REF_DATA::unk70, TESWaterForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function285360, TESObjectREFR::RefreshLight2e7860, TESObjectREFR::Function2f65b0, TESObjectREFR::Function2f6800: GUESS(low)
// TESObjectREFR::Function301030, TESObjectREFR::Function301b00, TESObjectREFR::Function302980, TESObjectREFR::Function302a40, TESObjectREFR::Function303590, TESObjectREFR::Function6ac8e0: GUESS(low)
// TESObjectREFR::Predestroy, TESObjectREFR::GetEditorLocation1, TESObjectREFR::GetEditorLocation2, TESObjectREFR::ForceEditorLocation, TESObjectREFR::Update3DPosition, TESObjectREFR::UpdateSoundCallBack, TESObjectREFR::SetDialogueWithPlayer, TESObjectREFR::DamageObject, TESObjectREFR::GetFullLODRef, TESObjectREFR::SetFullLODRef, TESObjectREFR::GetSequencer, TESObjectREFR::QCanUpdateSync, TESObjectREFR::GetAllowPromoteToPersistent, TESObjectREFR::HasKeywordHelper, TESObjectREFR::CheckForCurrentAliasPackage, TESObjectREFR::GetCurrentScene, TESObjectREFR::SetCurrentScene, TESObjectREFR::UpdateInDialogue, TESObjectREFR::GetExclusiveBranch, TESObjectREFR::SetExclusiveBranch, TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::SetActorCause, TESObjectREFR::GetActorCause, TESObjectREFR::GetStartingAngle, TESObjectREFR::GetStartingLocation, TESObjectREFR::SetStartingPosition, TESObjectREFR::UpdateRefLight, TESObjectREFR::RemoveItem, TESObjectREFR::AddWornItem, TESObjectREFR::DoTrap1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::DoTrap2, TESObjectREFR::AddObjectToContainer, TESObjectREFR::GetLookingAtLocation, TESObjectREFR::GetMagicCaster, TESObjectREFR::GetMagicTarget, TESObjectREFR::IsChild, TESObjectREFR::GetTemplateActorBase, TESObjectREFR::SetTemplateActorBase, TESObjectREFR::GetFaceNodeSkinned, TESObjectREFR::GetFaceNode, TESObjectREFR::GetFaceGenAnimationData, TESObjectREFR::ClampToGround, TESObjectREFR::DetachHavok, TESObjectREFR::InitHavok, TESObjectREFR::Unk_67, TESObjectREFR::Unk_68, TESObjectREFR::Unk_69, TESObjectREFR::Load3D, TESObjectREFR::Release3DRelatedData, TESObjectREFR::Set3D, TESObjectREFR::ShouldBackgroundClone, TESObjectREFR::Unk_6E, TESObjectREFR::Get3D1, TESObjectREFR::Get3D2, TESObjectREFR::Is3rdPersonVisible, TESObjectREFR::PopulateGraphProjectsToLoad, TESObjectREFR::GetBoundMin, TESObjectREFR::GetBoundMax, TESObjectREFR::Unk_75, TESObjectREFR::InitNonNPCAnimation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::CheckAndFixSkinAndBoneOrder, TESObjectREFR::Unk_78, TESObjectREFR::ModifyAnimationUpdateData, TESObjectREFR::ShouldSaveAnimationOnUnloading, TESObjectREFR::ShouldSaveAnimationOnSaving, TESObjectREFR::ShouldPerformRevert, TESObjectREFR::UpdateAnimation, TESObjectREFR::GetBiped1, TESObjectREFR::GetBiped2, TESObjectREFR::GetCurrentBiped, TESObjectREFR::SetBiped, TESObjectREFR::RemoveWeapon, TESObjectREFR::Unk_83, TESObjectREFR::SetObjectReference, TESObjectREFR::MoveHavok, TESObjectREFR::GetLinearVelocity, TESObjectREFR::SetActionComplete, TESObjectREFR::SetMovementComplete, TESObjectREFR::Disable, TESObjectREFR::ResetInventory, TESObjectREFR::GetFireNode, TESObjectREFR::SetFireNode, TESObjectREFR::GetCurrent3D, TESObjectREFR::AsExplosion, TESObjectREFR::AsProjectile, TESObjectREFR::OnAddCellPerformQueueReference, TESObjectREFR::DoMoveToHigh, TESObjectREFR::TryMoveToMiddleLow, TESObjectREFR::TryChangeSkyCellActorsProcessLevel, TESObjectREFR::Unk_94: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::TryUpdateActorLastSeenTime, TESObjectREFR::Unk_96, TESObjectREFR::GetSaveParentCell, TESObjectREFR::SetParentCell, TESObjectREFR::IsDead, TESObjectREFR::CreateAnimNoteReceiver, TESObjectREFR::GetAnimNoteReceiver, TESObjectREFR::ProcessInWater, TESObjectREFR::ApplyCurrent, TESObjectREFR::GetCurrentAmmo, TESObjectREFR::GetDecalGroup, TESObjectREFR::Unk_A0, TESObjectREFR::UnequipItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorCause, BGSAnimationSequencer, BGSDialogueBranch, BGSKeyword, BGSScene, BSAnimNoteReceiver, BSFaceGenAnimationData, BSFaceGenNiNode, BIPED_OBJECT, BipedAnim, DialogueResponse, Explosion, MagicCaster, Projectile, TESActorBase, TESAmmo, TESPackage, TESTopicInfo, TESWorldSpace, TargetEntry, TrapData, TrapEntry, hkVector4, hkpCollidable, BGSDecalGroup, BSAnimationUpdateData, ITEM_REMOVE_REASON, BSTSmartPointer, MagicSystem::CastingSource: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::InitiateDoNothingPackage: CRASHLOGGER_PDB(59818@2026.10.24)
// FormType1d9d90, kActivator, kDoor, kLight, kFurniture, kActorCharacter, FormFlagBit1d9d90, kDeletedBit, kDisabledBit, TestFlagBit1d9d90, RefPtr17ed00, RefPtr17ebe0: GUESS(low)
// g_taskQueueInterface, g_disableDoorCollisionUpdate1d9d90, g_nodeName207bcf8, gDefaultEncounterZone, g_handleRecordBase3df240, g_handleRecordBase3df250, PlayerCharacter::singleton: GUESS(low)
// bhkWorld::Slot25 to bhkWorld::Slot34, bhkWorld::UpdateCollision, AttachToNode3044d0, AttachedObject, AttachedObject::Function1047f70, AttachedObject::IncRefCount, AttachedObject::refCount, ExtraUnkB4, ExtraUnkB4::object: GUESS(low)
// LightHolder2e7860, LightHolder2e7860::light, LightPair2e7860, LightPair2e7860::first, LightPair2e7860::second, LightPair2e7860::IsEmpty, HandleRecord, HandleRecord::Create, BaseExtraList::GetByType, BaseExtraList::Add: GUESS(low)
// ExtraDataList::GetLightPair16cfd0, ExtraDataList::HasLightPair, ExtraDataList::HasEmptyLightPair, ExtraDataList::HasLightPairInUse, ExtraDataList::GetHandleRecord, ExtraDataList::AddHandleRecord, ExtraDataList::CreateHandleRecord, DoorTeleportData::GetLinkedDoor, BGSLocation::GetHorseLocMarker, ExtraDataList::GetLinkedHandles, ExtraDataList::GetLinkedRef165bb0, Actor::Function677370: GUESS(low)
// CountedObject2f65b0, CountedObject2f65b0::DeleteThis, CountedObject2f65b0::DecRefCount, CountedObject2f65b0::refCount, Member2f65b0, LOADED_REF_DATA::Function2dd640, LOADED_REF_DATA::unk2C, Member2f65b0::unk00, DoorTeleportData::unk04, BGSLocation::unk20, TESObjectREFR::unk30, TESObjectREFR::unk90: GUESS(low)
// a_actor, a_affectRequesterOnly, a_angleX, a_angleZ, a_arg, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_backgroundLoading, a_biped, a_bit, a_branch, a_cause, a_cell, a_collidable, a_count, a_data, a_delta, a_deltaTime, a_door, a_dropLoc, a_endSceneAction, a_event, a_extra, a_extraList, a_fallback, a_fireNode, a_firstPerson, a_flag, a_flags, a_forceDynamic, a_forceEquip, a_forceGreet, a_forceRec, a_form, a_fromRefr, a_handle, a_item, a_keyword, a_leveledOnly, a_location, a_magicLight, a_moveToRef, a_name, a_node, a_nodeForAnim, a_nodeToTest, a_notEssential, a_obj3D, a_object, a_objectHealth, a_out, a_outPos, a_outRot, a_outWorldOrCell, a_pos, a_position, a_queue3DTasks, a_reason, a_record, a_ref, a_response, a_root, a_rotate, a_scene, a_set, a_size, a_source, a_target, a_template, a_topic, a_trap, a_type, a_unk, a_unk2, a_unused, a_useLightRadius, a_velocity, a_velocityTime, a_warp, a_waterHeight, a_worldSpace, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, T, base, cell, context, count, door, doorEvent, equipIndex, found, linked, loaded, lock, locker, marker, moved, node, old, owner, record, ref, refr, root, target, teleport, world, zone: GUESS(low) STANDIN; placeholder names
// FORMTYPE: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSTSmallArray_19aa30.h"
#include "bscore/MemoryManager.h"
#include "bscore/TaskQueueInterface_667b50.h"
#include "declarations/NiNode.h"
#include "gamebryo/nimain/NiPoint3_edbd10.h"
#include "skyrim_shared/forms/TESForm_333dd0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "skyrim_shared/world/TESObjectCELL_30ebe0.h"

class Actor;
class ActiveEffect;
class ActorCause;
class BGSAnimationSequencer;
class BGSDialogueBranch;
class BGSKeyword;
class BGSScene;
class BSAnimNoteReceiver;
class BSFaceGenAnimationData;
class BSFaceGenNiNode;
class BipedAnim;
class DialogueResponse;
class Explosion;
class ExtraDataList;
class MagicCaster;
class MagicTarget;
class Projectile;
class SpellDispelData;
class TESActorBase;
class TESAmmo;
class TESObjectREFR;
class TESPackage;
class TESTopicInfo;
class TESWaterForm;
class TESWorldSpace;
class TargetEntry;
class TrapData;
class TrapEntry;
class hkVector4;
class hkpCollidable;
struct BGSDecalGroup;
struct BSAnimationUpdateData;
enum class BIPED_OBJECT : int;
enum class ITEM_REMOVE_REASON : int;
template <class T> class BSTSmartPointer;
namespace MagicSystem { enum class CastingSource : int; }

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
// Smart pointers made from a handle. Both managers name TESObjectREFR as their value_type, so both derive from NiPointer<TESObjectREFR> (BSPointerHandleSmartPointer in
// skyrim_shared/refs/BSPointerHandleLookup.h).
using RefPtr17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using RefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// The kinds of form the functions below ask for.
enum FormType1d9d90 : std::uint8_t
{
    kActivator = 0x18,
    kDoor = 0x1D,
    kLight = 0x1F,
    kFurniture = 0x28,
    kActorCharacter = 0x3E,
};

// The bits of a form's flag word the functions below ask for.
enum FormFlagBit1d9d90 : std::uint32_t
{
    kDeletedBit = 5,
    kDisabledBit = 11,
};

// Whether the numbered bit of a flag word is set.
inline bool TestFlagBit1d9d90(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

struct BSAnimationGraphEvent
{
    BSFixedString  tag;      // 00
    TESObjectREFR* holder;   // 08
    BSFixedString  payload;  // 10
};

class bhkWorld : public NiObject
{
public:
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void UpdateCollision(NiAVObject* a_object, bool a_arg2, bool a_arg3, std::int32_t a_arg4, bool a_arg5);  // 35
};

// guess: the queue of work that the main thread carries out
extern TaskQueueInterface* g_taskQueueInterface;
// Switches the update of a door's collision off.
extern bool g_disableDoorCollisionUpdate1d9d90;

// Whether the scene may not be changed from this thread now, so that the work has to be queued.
bool IsTaskPoolRequired();  // callee at 0x6e49e0

// Callees on scene objects.
NiAVObject* GetBoneFromName(NiAVObject* a_root, const BSFixedString& a_name, bool a_flag);  // callee at 0xfddac0
void        AttachToNode3044d0(NiNode* a_node, TESObjectREFR* a_ref, NiAVObject* a_object);  // callee at 0x3044d0

// The object of that name in the tree below the root, or null.
inline NiAVObject* GetObjectByName(NiAVObject* a_root, const BSFixedString& a_name) { return GetBoneFromName(a_root, a_name, true); }

// Name of the node looked up on a linked reference.
extern const char* g_nodeName207bcf8;

enum class ExtraDataType : std::uint32_t
{
    kLock = 0x2A,
    kNonActorMagicTarget = 0x32,
    kUnkB4 = 0xB4,
};

class BSExtraData
{
public:
    // Extra data lives on the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // A new record stands alone until it is added to a list.
    BSExtraData() : next(nullptr) {}
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};

template <class T>
class BSSimpleList
{
public:
    // An empty list is one node that holds nothing.
    BSSimpleList() : item(), next(nullptr) {}

    // Whether the list ends at this node without holding anything.
    bool empty() const { return !next && !item; }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

class MagicTarget
{
public:
    // A new target has no effects to take off.
    MagicTarget() : postUpdateDispelList(nullptr), flags(0) {}
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};

// The magic target of a reference that is not an actor; it is kept in the reference's extra data.
class NonActorMagicTarget : public BSExtraData, public MagicTarget
{
public:
    // throw(): a failed allocation gives a null block, and then no constructor runs
    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Makes the target of one reference.
    explicit NonActorMagicTarget(TESObjectREFR* a_ref) : targetObject(a_ref) {}
    ~NonActorMagicTarget() override;

    TESObjectREFR*              targetObject;   // 28
    BSSimpleList<ActiveEffect*> activeEffects;  // 30
};
static_assert(sizeof(NonActorMagicTarget) == 0x40, "NonActorMagicTarget size");

// Declared empty: only its run-time type is used, as the target of the cast below.
class TESMagicTargetForm : public BaseFormComponent
{
};

// Whether references to the form can hold spell effects without being actors.
inline bool CanBeMagicTarget(TESForm* a_form)
{
    return dynamic_cast<TESMagicTargetForm*>(a_form) != nullptr;
}

// The object an extra record of type 0xB4 holds.
class AttachedObject
{
public:
    virtual ~AttachedObject();  // 00

    void Function1047f70(void* a_arg, bool a_flag);  // callee at 0x1047f70

    // Adds one to the count.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    long refCount;  // 08
};

// Keeps an attached object alive for as long as the record exists.
class ExtraUnkB4 : public BSExtraData
{
public:
    explicit ExtraUnkB4(AttachedObject* a_object) : object(a_object)
    {
        if (object) {
            object->IncRefCount();
        }
    }
    ~ExtraUnkB4() override;

    AttachedObject* object;  // 10
};
static_assert(sizeof(ExtraUnkB4) == 0x18, "ExtraUnkB4 size");

// A light record; empty while the light is not made.
struct LightHolder2e7860
{
    void* light;  // 00
};

struct LightPair2e7860
{
    // Whether neither of the two lights is made.
    bool IsEmpty() const { return !second && !first; }

    void* first;   // 00
    void* second;  // 08
};

// The record that marks the references to two special base objects.
struct HandleRecord
{
    static HandleRecord* Create(const ObjectRefHandle& a_handle);  // callee at 0x190d30
};

class DoorTeleportData
{
public:
    // The handle of the door on the other side.
    ObjectRefHandle GetLinkedDoor() const { return linkedDoor; }

    ObjectRefHandle linkedDoor;  // 00
    std::uint8_t    unk04[0x4];  // 04
};

class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData* GetByType(ExtraDataType a_type) const;  // callee at 0x17e840
    void         Add(BSExtraData* a_extra);              // callee at 0x17e0e0

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};

class ExtraDataList
{
public:
    // GetByType, Add: OBSERVED; the calls on _extraData go to the same two addresses
    BSExtraData*                    GetByType(ExtraDataType a_type) const;  // callee at 0x17e840
    BSExtraData*                    Add(BSExtraData* a_extra);              // callee at 0x17e0e0
    TESForm*                        GetOwner();                             // callee at 0x164570
    DoorTeleportData*               GetTeleportData() const;                // callee at 0x1644b0
    LightHolder2e7860*              GetMagicLightData();                    // callee at 0x169dc0
    LightHolder2e7860*              GetLight();                             // callee at 0x164450
    LightPair2e7860*                GetLightPair16cfd0();                   // callee at 0x16cfd0
    // Whether the list has a light pair.
    bool                            HasLightPair() { return GetLightPair16cfd0() != nullptr; }
    // Whether there is a light pair and neither of its two lights is made.
    bool                            HasEmptyLightPair() { return HasLightPair() && GetLightPair16cfd0()->IsEmpty(); }
    // Whether there is a light pair that still holds a light.
    bool                            HasLightPairInUse() { return HasLightPair() && !HasEmptyLightPair(); }
    HandleRecord*                   GetHandleRecord() const;                  // callee at 0x16a870
    void                            AddHandleRecord(HandleRecord* a_record);  // callee at 0x16a8a0

    // inline: helper of Function301b00. Creates the record of a handle and adds it to the list.
    HandleRecord* CreateHandleRecord(ObjectRefHandle a_handle)
    {
        HandleRecord* record = HandleRecord::Create(a_handle);
        AddHandleRecord(record);
        return record;
    }

    BSSimpleList<ObjectRefHandle*>* GetLinkedHandles() const;                             // callee at 0x168b00
    void                            GetLinkedRef165bb0(NiPointer<TESObjectREFR>& a_out);  // callee at 0x165bb0

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESBoundObject : public TESForm
{
};

class TESObjectLIGH : public TESBoundObject
{
public:
    void* GenDynamic(TESObjectREFR* a_ref, NiNode* a_node, bool a_forceDynamic, bool a_useLightRadius, bool a_affectRequesterOnly);  // callee at 0x274390
};

struct ENCOUNTER_ZONE_DATA
{
    TESForm* zoneOwner;  // 00
};

class BGSEncounterZone : public TESForm
{
public:
    ENCOUNTER_ZONE_DATA data;  // 20
};

// guess: the zone of references that lie in no encounter zone.
extern BGSEncounterZone* gDefaultEncounterZone;

class BGSLocation : public TESForm
{
public:
    // The handle of the marker where the horse of a rider is put.
    ObjectRefHandle GetHorseLocMarker() const { return horseLocMarker; }

    std::uint8_t    unk20[0x48];     // 20
    ObjectRefHandle horseLocMarker;  // 68
};
static_assert(offsetof(BGSLocation, horseLocMarker) == 0x68, "BGSLocation::horseLocMarker offset");

// guess: the two base objects whose references carry a handle record.
extern TESBoundObject* g_handleRecordBase3df240;
extern TESBoundObject* g_handleRecordBase3df250;

// An object that ends itself when its own count reaches zero.
class CountedObject2f65b0
{
public:
    virtual ~CountedObject2f65b0();  // 00
    virtual void DeleteThis();       // 01

    // Takes one off the count and ends the object with the last reference.
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};

class Member2f65b0
{
public:
    ~Member2f65b0();  // callee at 0x21eab0

    std::uint64_t unk00[7];  // 00
};

// What a reference holds only while its 3D is loaded.
struct LOADED_REF_DATA
{
    // Lets go of what the loaded 3D needed before the members end.
    ~LOADED_REF_DATA() { Function2dd640(); }

    void Function2dd640();  // callee at 0x2dd640

    BSTSmallArray<void*, 1>        unk00;                // 00
    TESWaterForm*                  currentWaterType;     // 18
    float                          relevantWaterHeight;  // 20
    float                          cachedRadius;         // 24
    std::uint16_t                  flags;                // 28
    std::int16_t                   underwaterCount;      // 2A
    std::uint32_t                  unk2C;                // 2C
    Member2f65b0                   unk30;                // 30
    NiPointer<CountedObject2f65b0> data3D;               // 68
    NiPointer<CountedObject2f65b0> unk70;                // 70
};
static_assert(offsetof(LOADED_REF_DATA, unk30) == 0x30, "LOADED_REF_DATA::unk30 offset");
static_assert(sizeof(LOADED_REF_DATA) == 0x78, "LOADED_REF_DATA size");

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Predestroy();  // 3B
    virtual BGSLocation* GetEditorLocation1() const;  // 3C
    virtual bool GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESObjectCELL* a_fallback);  // 3D
    virtual void ForceEditorLocation(BGSLocation* a_location);  // 3E
    virtual void Update3DPosition(bool a_warp);  // 3F
    virtual void UpdateSoundCallBack(bool a_endSceneAction);  // 40
    virtual bool SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic);  // 41
    virtual void DamageObject(float a_objectHealth, bool a_arg3);  // 42
    virtual bool GetFullLODRef() const;  // 43
    virtual void SetFullLODRef(bool a_set);  // 44
    virtual BGSAnimationSequencer* GetSequencer() const;  // 45
    virtual bool QCanUpdateSync() const;  // 46
    virtual bool GetAllowPromoteToPersistent() const;  // 47
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
    virtual TESPackage* CheckForCurrentAliasPackage();  // 49
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void SetCurrentScene(BGSScene* a_scene);  // 4B
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);  // 4C
    virtual BGSDialogueBranch* GetExclusiveBranch() const;  // 4D
    virtual void SetExclusiveBranch(BGSDialogueBranch* a_branch);  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void SetActorCause(ActorCause* a_cause);  // 50
    virtual ActorCause* GetActorCause() const;  // 51
    virtual NiPoint3 GetStartingAngle() const;  // 52
    virtual NiPoint3 GetStartingLocation() const;  // 53
    virtual void SetStartingPosition(const NiPoint3& a_pos);  // 54
    virtual void UpdateRefLight();  // 55
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc = 0, const NiPoint3* a_rotate = 0);  // 56
    virtual bool AddWornItem(TESBoundObject* a_item, std::int32_t a_count, bool a_forceEquip, std::uint32_t a_arg4, std::uint32_t a_arg5);  // 57
    virtual void DoTrap1(TrapData& a_data);  // 58
    virtual void DoTrap2(TrapEntry* a_trap, TargetEntry* a_target);  // 59
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
    virtual NiPoint3 GetLookingAtLocation() const;  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
    virtual MagicTarget* GetMagicTarget();  // 5D // compared: 0x2e8dd0
    virtual bool IsChild() const;  // 5E
    virtual TESActorBase* GetTemplateActorBase();  // 5F
    virtual void SetTemplateActorBase(TESActorBase* a_template);  // 60
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();  // 61
    virtual BSFaceGenNiNode* GetFaceNode();  // 62
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual bool ClampToGround();  // 64
    virtual bool DetachHavok(NiAVObject* a_obj3D);  // 65
    virtual void InitHavok();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual NiAVObject* Load3D(bool a_backgroundLoading);  // 6A
    virtual void Release3DRelatedData();  // 6B
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks = true);  // 6C
    virtual bool ShouldBackgroundClone() const;  // 6D
    virtual void Unk_6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual bool Is3rdPersonVisible() const;  // 71
    virtual bool PopulateGraphProjectsToLoad() const;  // 72
    virtual NiPoint3 GetBoundMin() const;  // 73
    virtual NiPoint3 GetBoundMax() const;  // 74
    virtual void Unk_75();  // 75
    virtual bool InitNonNPCAnimation(NiNode& a_nodeForAnim);  // 76
    virtual bool CheckAndFixSkinAndBoneOrder(NiNode& a_nodeToTest);  // 77
    virtual void Unk_78();  // 78
    virtual void ModifyAnimationUpdateData(BSAnimationUpdateData& a_data);  // 79
    virtual bool ShouldSaveAnimationOnUnloading() const;  // 7A
    virtual bool ShouldSaveAnimationOnSaving() const;  // 7B
    virtual bool ShouldPerformRevert() const;  // 7C
    virtual void UpdateAnimation(float a_delta);  // 7D
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual const BSTSmartPointer<BipedAnim>& GetCurrentBiped() const;  // 80
    virtual void SetBiped(const BSTSmartPointer<BipedAnim>& a_biped);  // 81
    virtual void RemoveWeapon(BIPED_OBJECT equipIndex);  // 82
    virtual void Unk_83();  // 83
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84
    virtual void MoveHavok(bool a_forceRec);  // 85
    virtual void GetLinearVelocity(NiPoint3& a_velocity) const;  // 86
    virtual void SetActionComplete(bool a_set);  // 87
    virtual void SetMovementComplete(bool a_set);  // 88
    virtual void Disable();  // 89
    virtual void ResetInventory(bool a_leveledOnly);  // 8A
    virtual NiNode* GetFireNode();  // 8B
    virtual void SetFireNode(NiNode* a_fireNode);  // 8C
    virtual NiAVObject* GetCurrent3D() const;  // 8D
    virtual Explosion* AsExplosion();  // 8E
    virtual Projectile* AsProjectile();  // 8F
    virtual bool OnAddCellPerformQueueReference(TESObjectCELL& a_cell) const;  // 90
    virtual void DoMoveToHigh();  // 91
    virtual void TryMoveToMiddleLow();  // 92
    virtual bool TryChangeSkyCellActorsProcessLevel();  // 93
    virtual void Unk_94();  // 94
    virtual void TryUpdateActorLastSeenTime();  // 95
    virtual void Unk_96();  // 96
    virtual TESObjectCELL* GetSaveParentCell() const;  // 97
    virtual void SetParentCell(TESObjectCELL* a_cell);  // 98
    virtual bool IsDead(bool a_notEssential = true) const;  // 99
    virtual BSAnimNoteReceiver* CreateAnimNoteReceiver();  // 9A
    virtual BSAnimNoteReceiver* GetAnimNoteReceiver();  // 9B
    virtual bool ProcessInWater(hkpCollidable* a_collidable, float a_waterHeight, float a_deltaTime);  // 9C
    virtual bool ApplyCurrent(float a_velocityTime, const hkVector4& a_velocity);  // 9D
    virtual TESAmmo* GetCurrentAmmo() const;  // 9E
    virtual BGSDecalGroup* GetDecalGroup() const;  // 9F
    virtual bool Unk_A0(NiAVObject* a_node, float& a_angleX, float& a_angleZ, NiPoint3& a_pos);  // A0
    virtual void UnequipItem(std::uint64_t a_arg1, TESBoundObject* a_object);  // A1

    static bool          sub_1401893D0(TESObjectREFR* a_ref, const BSAnimationGraphEvent* a_event);  // compared: 0x1d9d90
    static void          Function285360(TESObjectREFR* a_door);                                      // compared: 0x285360
    void                 RefreshLight2e7860(bool a_magicLight);                                      // compared: 0x2e7860
    void                 Function2f65b0();                                                           // compared: 0x2f65b0
    void                 Function2f6800(AttachedObject* a_object, void* a_arg);                      // compared: 0x2f6800
    TESForm*             GetOwner();                                                                 // compared: 0x300440
    BSExtraData*         GetLockData();                                                              // compared: 0x301580
    static HandleRecord* Function301b00(const ObjectRefHandle& a_handle);                            // compared: 0x301b00
    void                 Function302a40(bool a_firstPerson);                                         // compared: 0x302a40
    void                 Function303590();                                                           // compared: 0x303590
    bool                 Function6ac8e0(Actor* a_actor);                                             // compared: 0x6ac8e0

    BGSEncounterZone* GetEncounterZone() const;            // callee at 0x300ab0
    BGSLocation*      GetCurrentLocation() const;          // callee at 0x2f3b70
    DoorTeleportData* GetTeleportData() const;             // callee at 0x301090
    TESWorldSpace*    GetWorldSpace() const;               // callee at 0x2f3e00
    void              Function301030();                    // callee at 0x301030
    void              Function302980(bool a_firstPerson);  // callee at 0x302980

    // This reference as the asked kind of form, or null when it is another kind.
    template <class T>
    T* As()
    {
        return formType == T::FORMTYPE ? static_cast<T*>(this) : nullptr;
    }

    std::uint8_t     unk30[0x10];  // 30
    OBJ_REFR         data;         // 40
    TESObjectCELL*   parentCell;   // 60
    LOADED_REF_DATA* loadedData;   // 68
    ExtraDataList    extraList;    // 70
    std::uint8_t     unk90[0x10];  // 90
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint8_t FORMTYPE = kActorCharacter;

    void Function677370(const NiPoint3& a_position, float a_angleZ, float a_unk, TESObjectCELL* a_cell, TESWorldSpace* a_worldSpace, bool a_unk2);  // callee at 0x677370
    void InitiateDoNothingPackage();  // callee at 0x67fc60
};

class PlayerCharacter : public Actor
{
public:
    static PlayerCharacter* singleton;
};
