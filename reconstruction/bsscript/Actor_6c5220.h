// Source exposure: mixed (the pinned image listing; run-time type information; community headers; CrashLogger PDB names; sibling sources; meh321's address library).
// Code origin: declarations follow the community headers, merged units and the cited siblings; offsets and slots come from the pinned image listings and class tables
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Other units that need a form, a reference or an actor include this header, so that each class is declared once.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_f_o2.cpp:33 (declares IsSkyMarker, StopFlight)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14040d170.cpp:41 (declares IsSkyCell)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_7_o2.cpp:236 (declares GetElapsedTime)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140db1240.cpp:454 (declares SetFlyState)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403ef430.cpp:220 (declares SaveAnimation)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_9_f4.cpp:535 (declares AdjustArrowsInQuiver)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_9_f4.cpp:140 (declares GetMinUseDoor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140404b30.cpp:404 (declares AsActor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:44 (declares BSTSmartPointerGamebryoRefCount)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:53 (the copy constructor of NiPoint3, and its assignment in the next line; read after the match, no other part of this file was used)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/ExtraDataList.h:81 (declares IsEmpty)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/TESForm.h:100 (declares IsStillLoading)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140df0000_7_f2.cpp:109
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140df0000_f_f4.cpp:94
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_d_f4.cpp:182
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_0_f4.cpp:1095
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140da19f0.cpp:1105 (GetActorBase, its name and its one-line body)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_c_o2.cpp:58 resembles TESObjectREFR::IsDisabled (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_a_f2.cpp:419 resembles TESObjectREFR::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00740000_o2.cpp:94989 resembles TESObjectREFR::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e00000_f_f4.cpp:582 resembles Actor::IsAMount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_0_f5_mnipoint2.cpp:98 resembles TESObjectCELL::IsInteriorCell (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the bit tests IsDeleted, IsSkyMarker and IsSkyCell, and AITimeStamp follow the cited files (CC0-1.0); TESObjectREFR::QRefCount follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:32, BSTSmartPointerIntrusiveRefCount::Acquire and Release include/RE/B/BSTSmartPointer.h:9 and :14, NiPoint3::operator+ and operator+= src/RE/N/NiPoint3.cpp:28 and :58 there (MIT).
// TESForm, TESForm::InitializeData, TESForm::ClearData, TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm, TESForm::AddChange, TESForm::RemoveChange, TESForm::FindInFileFast, TESForm::CheckSaveGame, TESForm::SaveGame, TESForm::LoadGame, TESForm::InitLoadGame, TESForm::FinishLoadGame, TESForm::Revert, TESForm::InitItemImpl, TESForm::GetDescriptionOwnerFile, TESForm::GetSavedFormType, TESForm::GetFormDetailedString, TESForm::GetKnown, TESForm::GetRandomAnim, TESForm::GetPlayable, TESForm::IsHeadingMarker, TESForm::GetDangerous, TESForm::QHasCurrents, TESForm::GetObstacle, TESForm::QIsLODLandObject, TESForm::GetOnLocalMap, TESForm::GetMustUpdate, TESForm::SetOnLocalMap, TESForm::GetIgnoredBySandbox, TESForm::SetDelete, TESForm::SetAltered, TESForm::SaveObjectBound, TESForm::LoadObjectBound, TESForm::IsBoundObject, TESForm::IsObject, TESForm::IsMagicItem, TESForm::IsWater, TESForm::AsReference1, TESForm::AsReference2, TESForm::GetRefCount, TESForm::GetTextForParsedSubTag, TESForm::Copy, TESForm::BelongsInGroup, TESForm::CreateGroupData, TESForm::GetFormEditorID, TESForm::SetFormEditorID, TESForm::IsParentForm, TESForm::IsParentFormTree, TESForm::IsFormTypeChild, TESForm::Activate, TESForm::SetFormID, TESForm::GetObjectTypeName, TESForm::QAvailableInGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_mod, a_createEditorID, a_arg2, a_buf, a_bufLen, a_set, a_tag, a_srcForm, a_form, a_allowParentGroups, a_currentOnly, a_group, a_str, a_targetRef, a_activatorRef, a_targetCount, a_updateFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameters of the methods above
// TESForm::GetFormID, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, FormType, FormType::ActorCharacter, FormID, TESFileContainer, TESFileContainer::array, TESFileArray, FORM, FORM_GROUP, TESFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObject, TESBoundObject, TESBoundObject::BOUND_DATA, BOUND_DATA::boundMin, BOUND_DATA::boundMax, boundData, NiNPShortPoint3, NiPoint3, OBJ_REFR, objectReference, angle, location, TESFullName, GetFullNameLength, GetFullName, fullName, BGSKeyword, BGSKeywordForm, keywords, numKeywords, TESDescription, fileOffset, descriptionText, TESTexture, textureName, TESIcon: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the bases as the image's run-time type information gives them
// GetCoordinates, TESObjectCELL, TESObjectCELL::cellFlags, TESObjectCELL::cellGameFlags, TESObjectCELL::grassCreateLock, TESObjectCELL::grassTaskLock, kIsInteriorCell, IsInteriorCell: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// ExtraDataList, TESObjectREFR, IAnimationGraphManagerHolder, BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent, MagicTarget, SpellDispelData, ActorValueOwner, IMovementInterface, IMovementState, ActorState, IPostAnimationChannelUpdateFunctor, Actor, Character: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the bases as the image's run-time type information gives them, slots counted in its class tables
// TESObjectREFR::data, parentCell, loadedData, LOADED_REF_DATA, extraList, refScale, modelState, preDestroyed, GetExclusiveBranch, SetExclusiveBranch, a_branch, GetBoundMax, Get3D2, GetBiped1, GetBiped2, a_firstPerson, BSTSmartPointer, NiAVObject, BipedAnim, MoveHavok, a_forceRec, IsDead, a_notEssential, CreateRefHandle, SetPosition, a_pos, QRefCount, IsDisabled, ObjectRefHandle, ActorHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// postUpdateDispelList, MagicTarget::flags, GetActorValue, actorState1, actorState2, GetLifeState, GetFlyState, ACTOR_LIFE_STATE, kRestrained, FLY_STATE, kNone, kTakeOff, kCruising, kHovering, kLanding, kPerching, kAction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValue, ActorValue::kNone, kHealth, kMagicka, kStamina, kVoicePoints, ACTOR_VALUE_MODIFIER, kPermanent, kTemporary, kDamage, ActorValueStorage, LocalMap, LocalMap::actorValues, LocalMap::entries, baseValues, modifiers, ActorValueList, ActorValueList::actorValues, ActorValueInfo, enumName, abbreviation, ActorValueInfo::flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the modifier is a signed index in this function
// InitiateGetUpPackage, UpdateAlpha, IsInFaction, IsInCombat, UpdateCombat, StopCombat, UseSkill, a_av, a_points, a_arg3, HandleHealthDamage, a_attacker, a_damage, InitValues, CheckClampDamageModifier, a_delta, SwitchRace, a_race, a_player, StopInteractingQuick, a_unk02, IsAMount, kIsAMount, a_akValue, a_value: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this build passes UseSkill one more argument
// boolBits, updateTargetTimer, criticalStage, currentProcess, dialogueItemTarget, currentCombatTarget, myKiller, checkMyDeadBodyTimer, voiceTimer, underWaterTimer, thiefCrimeStamp, actionValue, timerOnAction, editorLocCoord, editorLocRot, editorLocForm, editorLocation, actorMover, movementController, combatController, vendorFaction, calculateVendorFactionTimer, emotionType, emotionValue, intimidateBribeDayStamp, magicCasters, selectedSpells, selectedPower, race, equippedWeight, boolFlags, avStorage, exclusiveBranch, healthModifiers, magickaModifiers, staminaModifiers, voicePointsModifiers, lastUpdate, lastSeenTime, biped, armorRating, armorBaseFactorSum, soundCallBackSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Actor members, eight bytes further than in the oldest build
// AITimeStamp, timeStamp: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::ModActorValue, DamageCanBePositive, GetModifiers, AddModifiers, IsDeleted, IsSkyMarker, IsCasting, Repath, SetupGraphTweener: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IsBeingRidden, QMountCanEnterCombat, IsInSittingSleepingState, UpdateCombatData, StartFlight, StopFlight: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RemoveModifiers, NotifyActorValueListeners, SendActorValueUpdate, GetWorldSpace, GetOwnerActor, UpdateProcessLevel, SetSneaking, GetCurrentTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// GetActorMover, GetInventoryChanges: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged skyrim_shared/refs/TESObjectREFR_22b2c0.h gives the second a form type that its body ignores and that no caller in the merged units passes
// Modifiers, Modifiers::GetAllZero, Modifiers::values: from unmapped/support/Modifiers_6e2a10.h, labelled there
// Function2eeba0, Function6af250, Function6e1ab0, Function6ad910, Function6d7850: GUESS(low); the names the merged units of these addresses give, or their addresses
// Function6b6cb0, Function6c5860, Function6d6020, Function6d61e0, kStillLoadingBit, kDisabledBit, kDeletedBit, kSkyBit, kDamageCanBePositiveBit, HasLocalModifiers, FindModifiers, FindOrAddModifiers: GUESS(low)
// g_invalidHandle219e55c, g_clock324430c, g_epsilon17ed698, g_actorValueList219dec8, g_actor31df300, g_playerHandle3230774: GUESS(low); the names merged units give these globals
// GetXYDistance, a_point, addedSpellsCapacity, numAddedSpells, a_unkArg, a_oldValue, a_modifierType, a_switch1, a_switch2, a_switch3, a_switch4, a_number, a_sneaking, a_includeTransitions, a_flyState, a_now, a_outDelete, a_flagB, a_flagC, a_placeToReach, a_rotationToReach, SlotNN, unkNN: GUESS(low); slots and members nothing here uses are named by their place
// FormType::Spell, FormType::Door, FormType::Reference, FormType::Shout, ExtraDataType, kAliasInstanceArray, kLargeRefOwnerCells, GetByType, ExtraDataList::Add, ExtraDataList::SetCount, DoorTeleportData, Effect, BSScrapArray, NiNode, TESAmmo, TESActorBase, InventoryEntryData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BaseExtraList, BaseExtraList::data, BaseExtraList::presence, PresenceBitfield, ExtraDataList::_extraData, ExtraDataList::_lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESForm::GetFullName, ExtraDataList::GetCount, GetScale, GetOwner, IsAnOwner, sub_140552A00: CRASHLOGGER_PDB(59818@2026.10.24)
// GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// AddLargeRefOwnerCell, AttachAmmo, GetActorBase: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetWorldCoordinates, GetAliasInstanceArray, Function15ad80, Function164eb0, Function2e4800, Function300ee0, Function553030, Function6a2350, Function672750, Function6ae5c0: GUESS(low); named as the merged units of these addresses name them, or by their addresses
// Function2efc00, Function3b92f0, Function3b94e0, Function3b96d0, Function6b5240, GetLinkedDoorHandle: GUESS(low)
// a_actor, a_cell, a_other, a_flag, a_extra, a_stream, a_leftHand, a_ammo, a_buffer, a_idles, a_lastIdle, a_endPoint, a_endRotation, a_endTime, a_startVelocity, a_endVelocity, a_startRotationSpeed, a_endRotationSpeed, a_mode, a_checkFactions, a_checkBase, a_stopAfterDispel, a_outType, a_listener, a_root, a_quiver, a_translation, a_newPower: GUESS(low)
// BSTSmartPointerIntrusiveRefCount, RefManager, NiPoint3::operator+, NiPoint3::operator+=: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two operators as in the merged gamebryo/nimain/NiPoint3_f23b90.h
// BSIntrusiveRefCounted, BSIntrusiveRefCounted::_refCount, IncRef, DecRef, BSTSmartPointer, BSTSmartPointer::_ptr, BSTSmartPointer::get, BSTSmartPointer::reset, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointerIntrusiveRefCount, RefManager, Acquire, Release: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_x, a_y, a_z, Unitize, addedSpells, a_source, a_type, GetCurrent3D, a_id, a_changeFlags, a_count, a_idle, a_effect, a_caster, a_priority, a_biped, a_rotation, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsSkyCell, AITimeStamp::GetElapsedTime, SetFlyState, SaveAnimation, AdjustArrowsInQuiver, GetMinUseDoor, AsActor, BSTSmartPointerGamebryoRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SetSelectedPower: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there a method of Actor, the base
// IsStillLoading: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); there a method of TESForm
// ExtraDataList::IsEmpty: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// a_spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSKeywordForm::InitializeDataComponent, ClearDataComponent, CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess, PlayerCharacter and the other event classes: from Actor_6ad970.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401620f0.cpp:122 resembles BSIntrusiveRefCounted::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011fa60.cpp:48 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011fa60.cpp:51 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:46 resembles BSTSmartPointerGamebryoRefCount::Acquire (names taken from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:47 resembles BSTSmartPointerGamebryoRefCount::Release (names taken from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (only the copy constructor and the assignment were looked up in this file; this place was not opened and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (only the copy constructor and the assignment were looked up in this file; this place was not opened and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_1_f4.cpp:920
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_e_f4.cpp:60 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_e_f4.cpp:54 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141290000_d_f4.cpp:160 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_7_f4.cpp:55 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142540000_b_f5_mnipoint3.cpp:76 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:472 resembles BSTSmartPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e5bbe0.cpp:482 resembles BSTSmartPointer::reset (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESIdleForm, conditions, TESIdleForm::data, childIdles, parentIdle, prevIdle, animFileName, animEventName: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// TESModel, GetModel, SetModel, a_model, GetAsModelTextureSwap, TESModelTextureSwap, BSResource::ID, TESModel::model, TESModel::textures, addons, numTextures, numAddons: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSTSingletonImplicit, BSTSingletonSDM, BSTSingletonSDMOpStaticBuffer: STANDIN EXE_RTTI
// DetectionListener, IAnimationStreamWrite: EXE_RTTI
// BSTSingletonImplicit::QInstance: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSFixedString.h"
#include "../bscore/BSReadWriteLock.h"
#include "../declarations/BSTEventSink.h"
#include "../declarations/BaseFormComponent.h"
#include "../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "../unmapped/support/Modifiers_6e2a10.h"

struct BSAnimationGraphEvent;
struct PositionPlayerEvent;
class BSTransformDeltaEvent;
class bhkCharacterMoveFinishEvent;
struct DoorTeleportData;
struct Effect;
struct FORM;
struct FORM_GROUP;
struct LOADED_REF_DATA;
class AIProcess;
class Actor;
class ActorMagicCaster;
class ActorMover;
class BGSDialogueBranch;
class BGSKeyword;
class BGSLoadFormBuffer;
class BGSLocation;
class BGSSaveFormBuffer;
class BSExtraData;
class BipedAnim;
class CombatController;
class Crime;
class DetectionListener;
class IAnimationStreamWrite;
class InventoryChanges;
class InventoryEntryData;
class MagicItem;
class MenuOpenCloseEvent;
class MovementControllerNPC;
class NiAVObject;
class NiNode;
class SpellItem;
class TESActorBase;
class TESAmmo;
class TESBoundObject;
class TESFaction;
class TESFile;
class TESModelTextureSwap;
class TESObjectCELL;
class TESObjectREFR;
class TESPackage;
class TESRace;
class TESWorldSpace;

template <class T>
class BSScrapArray;

using FormID = std::uint32_t;
using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// The reference count that shared objects carry as a base class.
struct BSIntrusiveRefCounted
{
    // The count is shared across threads.
    void IncRef() { _InterlockedIncrement(&_refCount); }

    // The count is shared across threads.
    std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(&_refCount)); }

    long _refCount{ 0 };  // 00
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// How most shared objects are held: the last holder deletes the object.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    static void Acquire(T* a_object) { a_object->IncRef(); }

    static void Release(T* a_object)
    {
        if (a_object->DecRef() == 0)
        {
            delete a_object;
        }
    }
};

// How an object that counts for itself is held, such as one of the scene graph's base class.
template <class T>
struct BSTSmartPointerGamebryoRefCount
{
    static void Acquire(T* a_object) { a_object->IncRefCount(); }
    static void Release(T* a_object) { a_object->DecRefCount(); }
};

// Holds one reference to a shared object.
template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    // Starts out empty.
    BSTSmartPointer() :
        _ptr(nullptr)
    {}

    // Starts to share the object, if there is one.
    explicit BSTSmartPointer(T* a_object) :
        _ptr(a_object)
    {
        if (a_object)
        {
            RefManager<T>::Acquire(a_object);
        }
    }

    BSTSmartPointer(const BSTSmartPointer& a_rhs) :
        _ptr(a_rhs._ptr)
    {
        if (_ptr)
        {
            RefManager<T>::Acquire(_ptr);
        }
    }

    // Shares the object of a pointer to a derived class.
    template <class Y>
    BSTSmartPointer(const BSTSmartPointer<Y, RefManager>& a_rhs) :
        _ptr(a_rhs.get())
    {
        if (_ptr)
        {
            RefManager<T>::Acquire(_ptr);
        }
    }

    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held)
        {
            RefManager<T>::Release(held);
        }
    }

    // Shares the other pointer's object first, then lets go of the old one.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs._ptr != _ptr)
        {
            T* const old = _ptr;
            T* const object = a_rhs._ptr;
            if (object)
            {
                RefManager<T>::Acquire(object);
            }
            _ptr = object;
            if (old)
            {
                RefManager<T>::Release(old);
            }
        }
        return *this;
    }

    // The same for a pointer to a derived class.
    template <class Y>
    BSTSmartPointer& operator=(const BSTSmartPointer<Y, RefManager>& a_rhs)
    {
        T* const object = a_rhs.get();
        T* const old = _ptr;
        if (object)
        {
            RefManager<T>::Acquire(object);
        }
        _ptr = object;
        if (old)
        {
            RefManager<T>::Release(old);
        }
        return *this;
    }

    // Holds another object.
    void reset(T* a_object)
    {
        T* const old = _ptr;
        if (a_object != old)
        {
            if (a_object)
            {
                RefManager<T>::Acquire(a_object);
            }
            _ptr = a_object;
            if (old)
            {
                RefManager<T>::Release(old);
            }
        }
    }

    // Lets go of the object.
    void reset()
    {
        T* const old = _ptr;
        if (old)
        {
            _ptr = nullptr;
            RefManager<T>::Release(old);
        }
    }

    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

private:
    T* _ptr;  // 00
};

namespace BSResource
{
    struct ID;
}

namespace Movement
{
    struct TypeData;
}

// The handle of no reference.
extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

struct BSTSingletonSDMOpStaticBuffer;

// Marks a class that has one object.
template <class T, class Storage>
struct BSTSingletonSDM
{
};

// The one object of a class, made when it is first asked for.
template <class T>
class BSTSingletonImplicit
{
public:
    static T& QInstance()
    {
        static T instance;
        return instance;
    }
};

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) :
        x(a_x),
        y(a_y),
        z(a_z)
    {}

    NiPoint3(const NiPoint3& a_other) :
        x(a_other.x),
        y(a_other.y),
        z(a_other.z)
    {}

    NiPoint3& operator=(const NiPoint3& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    // The distance between two points seen from above, in whole units.
    std::int32_t GetXYDistance(const NiPoint3& a_point) const
    {
        const float dy = y - a_point.y;
        const float dx = x - a_point.x;
        return static_cast<std::int32_t>(sqrtf(dx * dx + dy * dy));
    }

    // Makes the length one and returns what it was; a vector without a length becomes zero.
    float Unitize();  // callee at 0x6c2d40

    NiPoint3 operator+(const NiPoint3& a_other) const { return NiPoint3(x + a_other.x, y + a_other.y, z + a_other.z); }

    NiPoint3& operator+=(const NiPoint3& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

enum class FormType : std::uint8_t
{
    Spell = 0x16,
    Door = 0x1D,
    Reference = 0x3D,
    ActorCharacter = 0x3E,
    Shout = 0x77
};

struct TESFileArray;

class TESFileContainer
{
public:
    TESFileArray* array;  // 0
};

// The virtual functions are declared as in the merged declarations/TESForm.h, which has no named members.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;  // 00
    void InitializeDataComponent() override;  // 01
    void ClearDataComponent() override;  // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual void InitializeData();  // 04
    virtual void ClearData();  // 05
    virtual bool Load(TESFile* a_mod);  // 06
    virtual bool LoadPartial(TESFile* a_mod);  // 07
    virtual bool LoadEdit(TESFile* a_mod);  // 08
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void RemoveChange(std::uint32_t a_changeFlags);  // 0B
    virtual bool FindInFileFast(TESFile* a_mod);  // 0C
    virtual bool CheckSaveGame(BGSSaveFormBuffer* a_buf);  // 0D
    virtual void SaveGame(BGSSaveFormBuffer* a_buf);  // 0E
    virtual void LoadGame(BGSLoadFormBuffer* a_buf);  // 0F
    virtual void InitLoadGame(BGSLoadFormBuffer* a_buf);  // 10
    virtual void FinishLoadGame(BGSLoadFormBuffer* a_buf);  // 11
    virtual void Revert(BGSLoadFormBuffer* a_buf);  // 12
    virtual void InitItemImpl();  // 13
    virtual TESFile* GetDescriptionOwnerFile() const;  // 14
    virtual FormType GetSavedFormType() const;  // 15
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual bool GetKnown() const;  // 17
    virtual bool GetRandomAnim() const;  // 18
    virtual bool GetPlayable() const;  // 19
    virtual bool IsHeadingMarker() const;  // 1A
    virtual bool GetDangerous() const;  // 1B
    virtual bool QHasCurrents() const;  // 1C
    virtual bool GetObstacle() const;  // 1D
    virtual bool QIsLODLandObject() const;  // 1E
    virtual bool GetOnLocalMap() const;  // 1F
    virtual bool GetMustUpdate() const;  // 20
    virtual void SetOnLocalMap(bool a_set);  // 21
    virtual bool GetIgnoredBySandbox() const;  // 22
    virtual void SetDelete(bool a_set);  // 23
    virtual void SetAltered(bool a_set);  // 24
    virtual void SaveObjectBound();  // 25
    virtual void LoadObjectBound(TESFile* a_mod);  // 26
    virtual bool IsBoundObject() const;  // 27
    virtual bool IsObject() const;  // 28
    virtual bool IsMagicItem() const;  // 29
    virtual bool IsWater() const;  // 2A
    virtual TESObjectREFR* AsReference1();  // 2B
    virtual const TESObjectREFR* AsReference2() const;  // 2C
    virtual std::uint32_t GetRefCount() const;  // 2D
    virtual const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const;  // 2E
    virtual void Copy(TESForm* a_srcForm);  // 2F
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void CreateGroupData(FORM* a_form, FORM_GROUP* a_group);  // 31
    virtual const char* GetFormEditorID() const;  // 32
    virtual bool SetFormEditorID(const char* a_str);  // 33
    virtual bool IsParentForm();  // 34
    virtual bool IsParentFormTree();  // 35
    virtual bool IsFormTypeChild(FormType a_type);  // 36
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
    virtual void SetFormID(FormID a_id, bool a_updateFile);  // 38
    virtual const char* GetObjectTypeName() const;  // 39
    virtual bool QAvailableInGame() const;  // 3A

    const char* GetFullName() const;  // callee at 0x1e8460

    FormID GetFormID() const { return formID; }

    TESFileContainer sourceFiles;      // 08
    std::uint32_t    formFlags;        // 10
    FormID           formID;           // 14
    std::uint16_t    inGameFormFlags;  // 18
    FormType         formType;         // 1A
    std::uint8_t     unk1B;            // 1B
    std::uint32_t    unk1C;            // 1C
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// Partial view: the virtual functions after those of a form are left out.
class TESObject : public TESForm
{
};

// Partial view: the virtual functions after those of a form are left out.
class TESBoundObject : public TESObject
{
public:
    // The bounds of an object, as two corners.
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESFullName : public BaseFormComponent
{
public:
    virtual std::uint32_t GetFullNameLength() const;  // 04
    virtual const char*   GetFullName() const;        // 05

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// Partial view: the virtual functions of its own are left out.
class BGSKeywordForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

// An idle animation (partial view, up to the name of its event).
class TESIdleForm : public TESForm
{
public:
    void*         conditions;     // 20
    std::uint64_t data;           // 28
    void*         childIdles;     // 30
    TESIdleForm*  parentIdle;     // 38
    TESIdleForm*  prevIdle;       // 40
    BSFixedString animFileName;   // 48
    BSFixedString animEventName;  // 50
};
static_assert(offsetof(TESIdleForm, animEventName) == 0x50, "TESIdleForm::animEventName offset");

// The model file of an object.
class TESModel : public BaseFormComponent
{
public:
    ~TESModel() override;                                        // 00
    void InitializeDataComponent() override;                     // 01
    void ClearDataComponent() override;                          // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;       // 03
    virtual const char*          GetModel() const;               // 04
    virtual void                 SetModel(const char* a_model);  // 05
    virtual TESModelTextureSwap* GetAsModelTextureSwap();        // 06

    BSFixedString   model;        // 08
    BSResource::ID* textures;     // 10
    std::uint32_t*  addons;       // 18
    std::uint16_t   numTextures;  // 20
    std::uint16_t   numAddons;    // 22
    std::uint32_t   unk24;        // 24
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// A part of the world (partial view, up to the flags).
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    static constexpr std::uint32_t kSkyBit = 13;
    static constexpr std::uint16_t kIsInteriorCell = 1 << 0;

    // True for the cell that holds what flies above a world.
    bool IsSkyCell() const { return ((formFlags >> kSkyBit) & 1) != 0; }

    bool IsInteriorCell() const { return (cellFlags & kIsInteriorCell) != 0; }

    void GetCoordinates(std::int32_t& a_x, std::int32_t& a_y);  // callee at 0x2bc660
    void GetWorldCoordinates(float& a_x, float& a_y) const;     // callee at 0x2bc6d0

    std::uint64_t grassCreateLock;  // 30
    std::uint64_t grassTaskLock;    // 38
    std::uint16_t cellFlags;        // 40
    std::uint16_t cellGameFlags;    // 42
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

// The clock the actors' processes run on.
extern float g_clock324430c;  // data at 0x324430c

// A time taken from that clock.
struct AITimeStamp
{
    // How long ago that was.
    float GetElapsedTime() const { return g_clock324430c - timeStamp; }

    float timeStamp;  // 0
};

// What a piece of extra data is about.
enum class ExtraDataType : std::uint32_t
{
    kAliasInstanceArray = 0x88,
    kLargeRefOwnerCells = 0xA5
};

// The pieces of extra data and which kinds there are.
class BaseExtraList
{
public:
    struct PresenceBitfield;

    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

// What an object or one stack of an item has beyond its base object. The image has a class table for the part above only.
class ExtraDataList
{
public:
    ~ExtraDataList();  // callee at 0x157470

    void AddLargeRefOwnerCell(TESObjectCELL* a_cell, std::uint32_t a_value);  // compared: 0x1631a0

    bool Function15ad80(ExtraDataList* a_other, bool a_flag);  // callee at 0x15ad80, guess: whether the lists differ in something this one has
    void SetCount(std::uint16_t a_count);  // callee at 0x160760
    std::int16_t GetCount() const;  // callee at 0x1648f0
    const char* Function164eb0() const;  // callee at 0x164eb0
    BSExtraData* GetAliasInstanceArray() const;  // callee at 0x1728d0
    BSExtraData* Add(BSExtraData* a_extra);  // callee at 0x17e0e0
    BSExtraData* GetByType(ExtraDataType a_type) const;  // callee at 0x17e840

    bool IsEmpty() const { return !_extraData.data; }

    BaseExtraList           _extraData;  // 00
    mutable BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// Partial view: the virtual functions after the destructor are left out.
class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool Function553030(IAnimationStreamWrite* a_stream, bool a_flag);  // callee at 0x553030
};

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed object.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    void SetDelete(bool a_set) override;  // 23, callee at 0x2e3de0
    virtual void Slot3B(); virtual void Slot3C(); virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F();
    virtual void Slot40(); virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48(); virtual void Slot49();
    virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual BGSDialogueBranch* GetExclusiveBranch() const;  // 4D
    virtual void SetExclusiveBranch(BGSDialogueBranch* a_branch);  // 4E
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53();
    virtual void Slot54(); virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D();
    virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60(); virtual void Slot61(); virtual void Slot62();
    virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66(); virtual void Slot67();
    virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71(); virtual void Slot72(); virtual void Slot73();
    virtual NiPoint3 GetBoundMax() const;  // 74
    virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78(); virtual void Slot79();
    virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D();
    virtual const BSTSmartPointer<BipedAnim>& GetBiped1(bool a_firstPerson) const;  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
    virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void MoveHavok(bool a_forceRec);  // 85
    virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F();
    virtual void Slot90(); virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94();
    virtual void Slot95(); virtual void Slot96(); virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential = true) const;  // 99
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1();

    void Function2efc00(bool a_leftHand);  // compared: 0x2efc00
    void AttachAmmo(TESAmmo* a_ammo);  // compared: 0x2efe20
    bool SaveAnimation(BGSSaveFormBuffer* a_buffer);  // compared: 0x2fc3e0
    bool Function3b94e0(const TESIdleForm& a_idle, NiPoint3& a_endPoint, NiPoint3& a_endRotation, float& a_endTime, NiPoint3& a_startVelocity,
        NiPoint3& a_endVelocity, NiPoint3& a_startRotationSpeed, NiPoint3& a_endRotationSpeed, std::uint32_t a_mode);  // compared: 0x3b94e0
    bool Function3b96d0(const BSScrapArray<const TESIdleForm*>& a_idles, const TESIdleForm& a_lastIdle, NiPoint3& a_endPoint, NiPoint3& a_endRotation,
        float& a_endTime, NiPoint3& a_startVelocity, NiPoint3& a_endVelocity, NiPoint3& a_startRotationSpeed, NiPoint3& a_endRotationSpeed,
        std::uint32_t a_mode);  // compared: 0x3b96d0

    InventoryChanges* GetInventoryChanges() const;  // callee at 0x22b2c0
    bool Function2e4800() const;  // callee at 0x2e4800
    float GetScale() const;  // callee at 0x2e6f30
    float Function2eeba0();  // callee at 0x2eeba0
    void SetPosition(const NiPoint3& a_pos);  // callee at 0x2f0ef0
    TESWorldSpace* GetWorldSpace() const;  // callee at 0x2f3e00
    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0
    TESForm* GetOwner() const;  // callee at 0x300440
    bool IsAnOwner(const Actor* a_actor, bool a_checkFactions, bool a_checkBase) const;  // callee at 0x300cf0
    float Function300ee0() const;  // callee at 0x300ee0
    DoorTeleportData* GetTeleportData();  // callee at 0x301090

    // This reference as an actor, nothing when it is something else.
    Actor* AsActor();

    // The next three have their bodies beside the classes they need.
    NiAVObject*     GetCurrent3D() const;         // the 3D the running thread works on, else the loaded one; in refs/TESObjectREFR_2efe20.h
    ObjectRefHandle GetLinkedDoorHandle();        // the door this one leads to, or no reference; in pathfinding/PathingDoor_4e1950.h
    bool            GetMinUseDoor() const;        // a door that is meant to be used as little as possible; in pathfinding/PathingLockData_4e26d0.h

    // How many counted pointers hold the reference.
    std::uint32_t QRefCount() const { return refCount & kRefCountMask; }

    bool IsStillLoading() const { return ((formFlags >> kStillLoadingBit) & 1) != 0; }  // still being loaded
    bool IsDisabled() const { return ((formFlags >> kDisabledBit) & 1) != 0; }          // switched off
    bool IsDeleted() const { return ((formFlags >> kDeletedBit) & 1) != 0; }            // marked as deleted
    bool IsSkyMarker() const { return ((formFlags >> kSkyBit) & 1) != 0; }              // a marker that stands in the sky

    static constexpr std::uint32_t kDeletedBit = 5;
    static constexpr std::uint32_t kDisabledBit = 11;
    static constexpr std::uint32_t kSkyBit = 13;
    static constexpr std::uint32_t kStillLoadingBit = 21;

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
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// Partial view: the virtual functions after the destructor are left out.
class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    void sub_140552A00(Effect* a_effect, MagicItem* a_spell, void* a_caster, bool a_stopAfterDispel);  // callee at 0x5d0ff0, dispels the effects of one spell
    Actor* GetOwnerActor();  // callee at 0x5d26e0

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

enum class ActorValue : std::int32_t
{
    kNone = -1,
    kHealth = 24,
    kMagicka = 25,
    kStamina = 26,
    kVoicePoints = 37
};

enum class ACTOR_VALUE_MODIFIER : std::int32_t
{
    kPermanent = 0,
    kTemporary = 1,
    kDamage = 2
};

// Partial view: the virtual functions after the last one here are left out.
class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                         // 00
    virtual float GetActorValue(ActorValue a_akValue);  // 01
};

struct IMovementInterface
{
    virtual ~IMovementInterface();  // 00
};

// Partial view: its own virtual functions are left out.
struct IMovementState : public IMovementInterface
{
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kRestrained = 6
};

enum class FLY_STATE : std::uint32_t
{
    kNone = 0,
    kTakeOff = 1,
    kCruising = 2,
    kHovering = 3,
    kLanding = 4,
    kPerching = 5,
    kAction = 6
};

// How an actor stands, lives and flies, packed into two words.
class ActorState : public IMovementState
{
public:
    ACTOR_LIFE_STATE GetLifeState() const { return static_cast<ACTOR_LIFE_STATE>((actorState1 >> 21) & 0xF); }
    FLY_STATE        GetFlyState() const { return static_cast<FLY_STATE>((actorState1 >> 18) & 7); }

    void Function6e1ab0(bool a_switch1);  // callee at 0x6e1ab0

    std::uint32_t actorState1;  // 08
    std::uint32_t actorState2;  // 0C
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

// Partial view: the virtual functions after the destructor are left out.
class IPostAnimationChannelUpdateFunctor
{
public:
    virtual ~IPostAnimationChannelUpdateFunctor();  // 00
};

// The actor values an actor does not store itself.
struct ActorValueStorage
{
    template <class T>
    struct LocalMap
    {
        const char* actorValues;  // 00
        T*          entries;      // 08
    };

    Modifiers* GetModifiers(ActorValue a_akValue) const;  // callee at 0x6e3500
    Modifiers* AddModifiers(ActorValue a_akValue);  // callee at 0x6e3590
    void RemoveModifiers(ActorValue a_akValue);  // callee at 0x6e3860

    LocalMap<float>     baseValues;  // 00
    LocalMap<Modifiers> modifiers;   // 10
};
static_assert(sizeof(ActorValueStorage) == 0x20, "ActorValueStorage size");

// A placed actor.
class Actor :
    public TESObjectREFR,                              // 00
    public MagicTarget,                                // A0
    public ActorValueOwner,                            // B8
    public ActorState,                                 // C0
    public BSTEventSink<BSTransformDeltaEvent>,        // D0
    public BSTEventSink<bhkCharacterMoveFinishEvent>,  // D8
    public IPostAnimationChannelUpdateFunctor          // E0
{
public:
    virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5(); virtual void SlotA6();
    virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB();
    virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0();
    virtual void SlotB1(); virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5();
    virtual void SlotB6(); virtual void SlotB7(); virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA();
    virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD(); virtual void SlotBE(); virtual void SlotBF();
    virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3(); virtual void SlotC4();
    virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE();
    virtual void SlotCF(); virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3();
    virtual void SlotD4(); virtual void SlotD5(); virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8();
    virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB(); virtual void SlotDC(); virtual void SlotDD();
    virtual void InitiateGetUpPackage();  // DE
    virtual void SlotDF();
    virtual void UpdateAlpha();  // E0
    virtual void SlotE1(); virtual void SlotE2();
    virtual bool IsInCombat() const;  // E3
    virtual void UpdateCombat();  // E4
    virtual void StopCombat();  // E5
    virtual void SlotE6(); virtual void SlotE7(); virtual void SlotE8(); virtual void SlotE9(); virtual void SlotEA();
    virtual void SlotEB(); virtual void SlotEC(); virtual void SlotED(); virtual void SlotEE(); virtual void SlotEF();
    virtual void SlotF0(); virtual void SlotF1(); virtual void SlotF2(); virtual void SlotF3(); virtual void SlotF4();
    virtual void SlotF5(); virtual void SlotF6();
    virtual void UseSkill(ActorValue a_av, float a_points, TESForm* a_arg3, std::uint32_t a_unkArg);  // F7
    virtual void SlotF8();
    virtual bool IsInFaction(const TESFaction* faction) const;  // F9
    virtual void SlotFA(); virtual void SlotFB(); virtual void SlotFC(); virtual void SlotFD(); virtual void SlotFE();
    virtual void SlotFF(); virtual void Slot100(); virtual void Slot101(); virtual void Slot102(); virtual void Slot103();
    virtual void HandleHealthDamage(Actor* a_attacker, float a_damage);  // 104
    virtual void Slot105(); virtual void Slot106(); virtual void Slot107(); virtual void Slot108(); virtual void Slot109();
    virtual void Slot10A(); virtual void Slot10B(); virtual void Slot10C(); virtual void Slot10D(); virtual void Slot10E();
    virtual void Slot10F(); virtual void Slot110(); virtual void Slot111(); virtual void Slot112(); virtual void Slot113();
    virtual void Slot114(); virtual void Slot115(); virtual void Slot116(); virtual void Slot117();
    virtual void InitValues();  // 118
    virtual void Slot119(); virtual void Slot11A(); virtual void Slot11B(); virtual void Slot11C(); virtual void Slot11D();
    virtual void Slot11E(); virtual void Slot11F(); virtual void Slot120(); virtual void Slot121(); virtual void Slot122();
    virtual void Slot123(); virtual void Slot124(); virtual void Slot125(); virtual void Slot126();
    virtual float CheckClampDamageModifier(ActorValue a_av, float a_delta);  // 127

    void SwitchRace(TESRace* a_race, bool a_player);  // compared: 0x6ad970
    void Repath();  // compared: 0x6b6a90
    void Function6b6cb0();  // compared: 0x6b6cb0
    void ModActorValue(ACTOR_VALUE_MODIFIER a_modifierType, ActorValue a_akValue, float a_value, Actor* a_source);  // compared: 0x6c5220

    void UpdateCombatData();  // callee at 0x675600
    bool IsInSittingSleepingState(bool a_includeTransitions);  // callee at 0x679460
    ObjectRefHandle GetCurrentTarget();  // callee at 0x67f470
    void UpdateProcessLevel(bool* a_outDelete, bool a_flagB, bool a_flagC);  // callee at 0x688740; tells through a_outDelete whether the actor should go again
    void StartFlight(FLY_STATE a_flyState);  // callee at 0x6a4530
    void StopFlight(bool a_now);  // callee at 0x6a46b0
    ActorMover* GetActorMover();  // callee at 0x6a5540
    bool QMountCanEnterCombat() const;  // callee at 0x6abaa0
    void Function6ad910();  // callee at 0x6ad910
    bool SetFlyState(FLY_STATE a_flyState);  // callee at 0x6ae9c0
    void SetSneaking(bool a_sneaking);  // callee at 0x6aee40
    std::int32_t Function6af250();  // callee at 0x6af250; guess: how closely the actor is processed, 0 for fully
    void SetupGraphTweener(const NiPoint3& a_placeToReach, const NiPoint3& a_rotationToReach);  // callee at 0x6b6920
    bool IsBeingRidden() const;  // callee at 0x6be200
    void SendActorValueUpdate(ActorValue a_akValue, float a_oldValue, float a_delta, Actor* a_source);  // callee at 0x6c54c0
    void Function6c5860();  // callee at 0x6c5860
    void NotifyActorValueListeners(ActorValue a_akValue);  // callee at 0x6c6250
    void StopInteractingQuick(bool a_unk02);  // callee at 0x6d2a40
    void Function6d6020(bool a_switch1, bool a_switch2, bool a_switch3, bool a_switch4);  // callee at 0x6d6020
    void Function6d61e0(bool a_switch1, bool a_switch2, bool a_switch3, bool a_switch4);  // callee at 0x6d61e0
    bool IsCasting(MagicItem* a_spell) const;  // callee at 0x6d6780
    void Function6d7850(float a_number);  // callee at 0x6d7850

    bool Function6a2350(Actor* a_target, DetectionListener* a_listener, std::int32_t a_priority);  // callee at 0x6a2350, lets a_listener follow how this actor detects a_target
    void Function672750(NiAVObject* a_root);  // callee at 0x672750
    bool Function6ae5c0(Movement::TypeData& a_outType);  // callee at 0x6ae5c0
    void AdjustArrowsInQuiver(const BSTSmartPointer<BipedAnim>& a_biped, NiNode* a_quiver);  // callee at 0x6c8690

    TESActorBase* GetActorBase() const;  // the base object of the actor; the body stands in pathfinding/PathingLockData_4e26d0.h

    static constexpr std::uint32_t kIsAMount = 1 << 1;

    bool IsAMount() const { return (boolFlags & kIsAMount) != 0; }                        // can be ridden

    // Whether the actor itself holds the modifiers of this actor value.
    static bool HasLocalModifiers(ActorValue a_akValue)
    {
        switch (a_akValue)
        {
        case ActorValue::kHealth:
        case ActorValue::kMagicka:
        case ActorValue::kStamina:
        case ActorValue::kVoicePoints:
            return true;
        default:
            return false;
        }
    }

    // The modifiers of an actor value, or null when nothing changes it. The image also has it on its own at 0x6c55e0.
    Modifiers* FindModifiers(ActorValue a_akValue)
    {
        switch (a_akValue)
        {
        case ActorValue::kHealth:
            return &healthModifiers;
        case ActorValue::kMagicka:
            return &magickaModifiers;
        case ActorValue::kStamina:
            return &staminaModifiers;
        case ActorValue::kVoicePoints:
            return &voicePointsModifiers;
        default:
            return avStorage.GetModifiers(a_akValue);
        }
    }

    // The same, but makes an entry when there is none. The image also has it on its own at 0x6c5630.
    Modifiers* FindOrAddModifiers(ActorValue a_akValue)
    {
        switch (a_akValue)
        {
        case ActorValue::kHealth:
            return &healthModifiers;
        case ActorValue::kMagicka:
            return &magickaModifiers;
        case ActorValue::kStamina:
            return &staminaModifiers;
        case ActorValue::kVoicePoints:
            return &voicePointsModifiers;
        default:
            return avStorage.AddModifiers(a_akValue);
        }
    }

    std::uint32_t          boolBits;                     // 0E8
    float                  updateTargetTimer;            // 0EC
    std::uint32_t          criticalStage;                // 0F0
    std::uint32_t          unk0F4;                       // 0F4
    AIProcess*             currentProcess;               // 0F8
    ObjectRefHandle        dialogueItemTarget;           // 100
    ActorHandle            currentCombatTarget;          // 104
    ActorHandle            myKiller;                     // 108
    float                  checkMyDeadBodyTimer;         // 10C
    float                  voiceTimer;                   // 110
    float                  underWaterTimer;              // 114
    std::int32_t           thiefCrimeStamp;              // 118
    std::int32_t           actionValue;                  // 11C
    float                  timerOnAction;                // 120
    std::uint32_t          unk124;                       // 124
    NiPoint3               editorLocCoord;               // 128
    float                  editorLocRot;                 // 134
    TESForm*               editorLocForm;                // 138
    BGSLocation*           editorLocation;               // 140
    ActorMover*            actorMover;                   // 148
    MovementControllerNPC* movementController;           // 150
    TESPackage*            unk158;                       // 158
    CombatController*      combatController;             // 160
    TESFaction*            vendorFaction;                // 168
    AITimeStamp            calculateVendorFactionTimer;  // 170
    std::uint32_t          emotionType;                  // 174
    std::uint32_t          emotionValue;                 // 178
    std::uint32_t          unk17C;                       // 17C
    std::uint32_t          unk180;                       // 180
    std::uint32_t          intimidateBribeDayStamp;      // 184
    std::uint64_t          unk188;                       // 188
    std::int32_t           addedSpellsCapacity;          // 190
    std::uint32_t          unk194;                       // 194
    SpellItem**            addedSpells;                  // 198
    std::uint32_t          numAddedSpells;               // 1A0
    std::uint32_t          unk1A4;                       // 1A4
    ActorMagicCaster*      magicCasters[4];              // 1A8
    MagicItem*             selectedSpells[4];            // 1C8
    TESForm*               selectedPower;                // 1E8
    std::uint32_t          unk1F0;                       // 1F0
    std::uint32_t          unk1F4;                       // 1F4
    TESRace*               race;                         // 1F8
    float                  equippedWeight;               // 200
    std::uint32_t          boolFlags;                    // 204
    ActorValueStorage      avStorage;                    // 208
    BGSDialogueBranch*     exclusiveBranch;              // 228
    Modifiers              healthModifiers;              // 230
    Modifiers              magickaModifiers;             // 23C
    Modifiers              staminaModifiers;             // 248
    Modifiers              voicePointsModifiers;         // 254
    float                  lastUpdate;                   // 260
    std::uint32_t          lastSeenTime;                 // 264
    BipedAnim*             biped;                        // 268
    float                  armorRating;                  // 270
    float                  armorBaseFactorSum;           // 274
    std::int8_t            soundCallBackSet;             // 278
    std::uint8_t           unk279;                       // 279
    std::uint8_t           unk27A;                       // 27A
    std::uint8_t           unk27B;                       // 27B
    std::uint32_t          unk27C;                       // 27C
    std::uint64_t          unk280;                       // 280
    std::uint64_t          unk288;                       // 288
    std::uint64_t          unk290[5];                    // 290
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, avStorage) == 0x208, "Actor::avStorage offset");
static_assert(sizeof(Actor) == 0x2B8, "Actor size");

// Partial view: its two own virtual functions are left out.
class Character : public Actor
{
public:
    bool Function3b92f0(const TESIdleForm* a_idle, NiPoint3& a_translation, NiPoint3& a_rotation, float& a_endTime, std::uint32_t a_mode);  // compared: 0x3b92f0
    void Function6b5240();  // compared: 0x6b5240
    void SetSelectedPower(TESForm* a_newPower);  // compared: 0x6d6e90
};

inline Actor* TESObjectREFR::AsActor() { return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr; }

extern Actor*            g_actor31df300;         // data at 0x31df300, the player's actor
extern const ActorHandle g_playerHandle3230774;  // data at 0x3230774

// The smallest amount that counts as different from zero.
extern const float g_epsilon17ed698;  // data at 0x17ed698

class ActorValueInfo;

class ActorValueList
{
public:
    std::uint32_t   unk00;              // 00
    std::uint32_t   unk04;              // 04
    ActorValueInfo* actorValues[0xA4];  // 08
};

extern ActorValueList* g_actorValueList219dec8;  // data at 0x219dec8

class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};
static_assert(sizeof(TESDescription) == 0x10, "TESDescription size");

class TESTexture : public BaseFormComponent
{
public:
    ~TESTexture() override;                                 // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

class TESIcon : public TESTexture
{
};

// Partial view, up to the flags.
class ActorValueInfo :
    public TESForm,         // 00
    public TESFullName,     // 20
    public TESDescription,  // 30
    public TESIcon          // 40
{
public:
    static constexpr std::uint32_t kDamageCanBePositiveBit = 9;

    // Whether the damage modifier of this value is kept at or above zero instead of at or below it.
    bool DamageCanBePositive() const { return ((flags >> kDamageCanBePositiveBit) & 1) != 0; }

    const char*   enumName;      // 50
    const char*   abbreviation;  // 58
    std::uint32_t flags;         // 60
};
static_assert(offsetof(ActorValueInfo, flags) == 0x60, "ActorValueInfo::flags offset");
