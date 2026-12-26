// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT): BSSpinLockGuard::~BSSpinLockGuard from src/RE/B/BSAtomic.cpp:109, BSSpinLock::Unlock in bscore/BSSpinLock.h from src/RE/B/BSAtomic.cpp:54; BSTHashMap::iterator, begin and end from include/RE/B/BSTHashMap.h:122, :268 and :272; BSScrapArray clear, begin and end from include/RE/B/BSTArray.h:518, :489 and :493; BSTArray empty, begin and end from include/RE/B/BSTArray.h:39, :489 and :493; IsInitiallyDisabled from src/RE/T/TESObjectREFR.cpp:699; TESObjectWEAP::IsBound from src/RE/T/TESObjectWEAP.cpp:54; Setting::GetSInt from src/RE/S/Setting.cpp:66; BSString destructor and c_str from include/RE/B/BSString.h:129 and :194.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14040b760.cpp:145 and :150 resembles iterator::operator++ and iterator::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_4_o2.cpp:1104 resembles BSTArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_od.cpp:183 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140242360.cpp:108 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c64a80.cpp:65 resembles BSScrapArray::begin (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_3_f4.cpp:46 resembles BSScrapArray::clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_8_f4.cpp:57 resembles BSString::c_str (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_1_f4_mbstarray.cpp:120 resembles BSTHashMap::iterator::operator++ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:470 resembles BSTHashMap::ForEach (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESForm::RecordFlags, TESForm::~TESForm, TESForm::AddChange, TESForm::IsBoundObject, TESForm::GetFormEditorID, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, ObjectRefHandle, ActorHandle, BSContainer::ForEachResult, BSContainer::ForEachResult::kStop, BSContainer::ForEachResult::kContinue, BSTArray::empty, BSTArray::begin, BSTArray::end, BSTArray::data, BSTArray::capacity, BSTArrayBase::BSTArrayBase, BSTArrayBase::~BSTArrayBase, BSScrapArrayAllocator::BSScrapArrayAllocator, BSScrapArray::iterator, kAlchemy, ActorValueOwner::~ActorValueOwner, ActorValueOwner::GetActorValue, TESActorBaseData::Flag, TESActorBaseData::kFemale, TESActorBaseData::kEssential, TESActorBaseData::kPCLevelMult, TESActorBaseData::kProtected, TESNPC::race, TESObjectWEAP::kBoundWeapon, TESObjectWEAP::IsBound, TESObjectWEAP::flags2, BGSListForm::forms, PACKAGE_PROCEDURE_TYPE::kFollow, PACKAGE_PROCEDURE_TYPE::kEscort, PACKAGE_PROCEDURE_TYPE::kAccompany, PACKAGE_PROCEDURE_TYPE::kInGameDialogue, PACKAGE_DATA::packFlags, PACKAGE_DATA::packType, TESPackage::packData, BSString::BSString, BSString::~BSString, BSString::Set, BSString::c_str, NiAVObject::~NiAVObject, NiAVObject::AsNode, ProcessLists::highActorHandles, ScriptLocals::flags, Setting::Type, Setting::Data, Setting::Data::f, Setting::Data::i, Setting::Data::s, Setting::~Setting, Setting::GetSInt, Setting::data, Setting::name, IAnimationGraphManagerHolder::~IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::NotifyAnimationGraph, TESObjectREFR::HasKeywordHelper, TESObjectREFR::AddObjectToContainer, TESObjectREFR::GetMagicCaster, TESObjectREFR::Get3D2, TESObjectREFR::SetObjectReference, TESObjectREFR::SetParentCell, TESObjectREFR::IsDead, TESObjectREFR::ApplyArtObject, TESObjectREFR::ApplyEffectShader, TESObjectREFR::objectReference, TESObjectREFR::angle, TESObjectREFR::location, TESObjectREFR::parentCell, TESObjectREFR::loadedData, TESObjectREFR::extraList, AIProcess::GetEquippedLeftHand, AIProcess::GetEquippedRightHand, AIProcess::Set3DUpdateFlag, SIT_SLEEP_STATE::kIsSleeping, ActorState1::sitSleepState, Actor::AddShout, Actor::GetCombatGroup, Actor::InitiateDialogue, Actor::InitValues, Actor::kCheckAddEffectDualCast, Actor::actorState1: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::actorState2, Actor::boolBits, Actor::currentProcess, Actor::combatController, BSTHashMap::Entry::first, BSTHashMap::Entry::next, BSTHashMap::iterator, BSTHashMap::iterator::iterator, BSTHashMap::begin, BSTHashMap::end, PlayerCharacter::questTargetsLock, PlayerCharacter::questTargets, PlayerCharacter::grabbedObject, PlayerCharacter::skills, Script::ParseParameters: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray::~BSScrapArray, BSScrapArray::empty, BSScrapArray::front, BSScrapArray::begin, BSScrapArray::end, BSScrapArray::clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); BSScrapArray is a BSTArray there
// TESObjectREFR::GetInventoryChanges: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger names it GetContainerChanges
// TESForm::kInitiallyDisabled, TESForm::IsInitiallyDisabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of TESObjectREFR there
// BSString::room: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled _capacity there
// BSString::text: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled _data there
// BSString::length: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled _size there
// BSSpinLockGuard::lock, BSTArrayBase::size, BSScrapArrayAllocator::allocator, BSScrapArrayAllocator::data, BSScrapArrayAllocator::capacity, BSTHashMap::entries: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled with a leading underscore there
// FormType::kWeapon, FormType::kNPC, FormType::kAlchemyItem, FormType::kActorCharacter, FormType::kFormList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); spelled without the k there
// Setting::Type::kSignedInteger, Setting::Type::kFloat, Setting::Type::kString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names only, the numbers are read from the image; kFloat and kString have other numbers there
// NiPoint3::GetPolarAngle, TESNPC::IsFemale, TESForm::IsCreated, TESForm::GetEquippedItemTypeId, BSScrapArrayAllocator::Deallocate, ActorValueOwner::GetPermanentActorValue, TESActorBaseData::HasLeveledTemplate, TESActorBaseData::SetActorBaseFlag, InventoryChanges::InitLeveledItems, TESDataHandler::CreateReferenceAtLocation, Setting::DataType, GameSettingCollection::GetSingleton, GameSettingCollection::GetSetting, ExtraDataList::GetReferenceHandle, ExtraDataList::GetPackage, TESObjectREFR::GetContainer, TESObjectREFR::GetWorldSpace, TESObjectREFR::Activate, Actor::Kill_impl2, Actor::DoReset3D, Actor::IsHostileToActor, Actor::GetCrimeFaction: CRASHLOGGER_PDB(59818@2026.10.24)
// AIProcess::SetProcedureIndexRunning: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the class ActorProcess
// GameFunctions::GetVelocity, GameFunctions::GetPermanentActorValue, GameFunctions::GetEquippedItemType, GameFunctions::HasBoundWeaponEquipped, GameFunctions::GetCombatTargetHasKeyword, GameFunctions::GetGameSetting, GameFunctions::StartCombat, GameFunctions::DisableAllActors, GameFunctions::SexChange, GameFunctions::StartConversation, GameFunctions::PickIdle, GameFunctions::TeachWord, GameFunctions::AddToContainer, GameFunctions::StopWaiting, GameFunctions::IsAnimPlaying, GameFunctions::SetLevel, GameFunctions::PlayerCreatePotion, GameFunctions::PlaceLeveledActorAtMe, GameFunctions::PlayReferenceEffect, GameFunctions::ShouldAttackKill: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the handlers with the namespaces GameFunc::handler, GameFunc::native and ConsoleFunc::handler
// GameFunctions::GetPathingTargetSpeedAngle, GameFunctions::GetPathingCurrentSpeedAngle, GameFunctions::KillAllActors, GameFunctions::KillAllHostiles, GameFunctions::SetEssential, GameFunctions::GetPlayerGrabbedRef: OBSERVED; the name the handler gives itself in the text it prints
// GameFunctions::SetPapyrusVariable, GameFunctions::SetPapyrusQuestVariable: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name of the sibling body with the same steps
// SCRIPT_PARAMETER, ScriptData, Actor, BGSHeadPart, CombatController, PlayerSkills, PackageLocation, MagicCaster, NiObjectNET, NiAVObject, TESPackage, TESRace, TESEffectShader, BGSArtObject, TESFaction, MovementControllerNPC, TESBoundObject, TESShout, TESContainer, InventoryChanges, BGSKeyword, CombatGroup, bhkCharacterController, TESObjectCELL, TESWorldSpace, BGSEncounterZone, TESObjectREFR, BSSpinLockGuard, NiPoint3, FormType, TESForm, BSContainer, BSTArray, BSTArrayBase, BSScrapArrayAllocator, BSScrapArray, ActorValue, ActorValueOwner, TESActorBaseData, TESActorBase, TESNPC, TESObjectWEAP, BGSListForm, PACKAGE_PROCEDURE_TYPE, PACKAGE_DATA, BSString, TESQuest, TESDataHandler, ProcessLists, ScriptLocals, Setting, GameSettingCollection, ExtraDataList, IAnimationGraphManagerHolder, AIProcess, SIT_SLEEP_STATE, ActorState1, BSTHashMap, PlayerCharacter, Script, kLeftHand, kRightHand: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray::ForEach, BSTHashMap::GetOccupied, BSTHashMap::ForEach: SYMBOLS(tesv-2013-map)
// TESForm::unk1B, RefrSmartPointer, ActorSmartPointer, BSTArraySize::unk04, BSTArray::unk0C, TESActorBaseData::Function1dcba0, TESActorBaseData::Function1dd430, TESActorBaseData::Function1dd450, TESActorBaseData::Function1dd470, TESActorBaseData::unk00, TESActorBase::unk20, TESActorBase::unkF0, TESNPC::Function3bdfc0, TESNPC::Function3c4440, TESNPC::unk150, TESObjectWEAP::unk020, TESPackage::Function496f30, g_emptyText1b58020, FreeHeapBlock, BSString::Format, InventoryChanges::Function230cc0, InventoryChanges::Function237be0, InventoryChanges::Function23c830, TESDataHandler::unk000, g_dataHandler219ded8, ProcessLists::Function781460, ProcessLists::unk00, ProcessLists::unk48, g_219e570, ScriptLocals::Flags, ScriptLocals::kUnk01, ScriptLocals::unk00, ExtraDataList::Function1693e0, ExtraDataList::unk00, TESObjectREFR::Function2f38a0, TESObjectREFR::Function2e7b60, TESObjectREFR::Function300b60, TESObjectREFR::unk90, AIProcess::Function6f5520, AIProcess::Function71fe20, AIProcess::Function702fb0, AIProcess::Function703030, AIProcess::unk00, ActorState1::unk00, ActorState1::unk02, Actor::Function675bc0, Actor::Function67f680, Actor::Function6844b0, Actor::Function6a15c0, Actor::Function6a15e0, Actor::Function6af250, Actor::Function6c8d10, Actor::Function675310, Actor::Function6a51b0, Actor::unkA0, Actor::unkC0, Actor::unkD0, Actor::unkEC, Actor::unk100, AsActor, BSTHashMap::unk00, BSTHashMap::unk10, QuestTargetMap, PlayerCharacter::Function741350, PlayerCharacter::Function741580, PlayerCharacter::Function7553e0, PlayerCharacter::Function755560, PlayerCharacter::unk168, PlayerCharacter::unk3F0, PlayerCharacter::unk5D8, PlayerCharacter::unk6D0, PlayerCharacter::unk6D8, PlayerCharacter::unk730, PlayerCharacter::unk734, PlayerCharacter::unk8DC, PlayerCharacter::lastTickCount, PlayerCharacter::elapsedTicks, PlayerCharacter::unk990, g_player3230778, g_31df300, GameFunctions, GameFunctions::Function33db70, GameFunctions::Function340080, GameFunctions::Function3574b0, GameFunctions::Function377030, GameFunctions::Function37b7a0, GameFunctions::Function37b8d0, GameFunctions::Function380b50, GameFunctions::Function380c90, GameFunctions::Function380d90: GUESS(low)
// TESForm::Slot01, TESForm::Slot02, TESForm::Slot03, TESForm::Slot04, TESForm::Slot05, TESForm::Slot06, TESForm::Slot07, TESForm::Slot08, TESForm::Slot09, TESForm::Slot0B, TESForm::Slot0C, TESForm::Slot0D, TESForm::Slot0E, TESForm::Slot0F, TESForm::Slot10, TESForm::Slot11, TESForm::Slot12, TESForm::Slot13, TESForm::Slot14, TESForm::Slot15, TESForm::Slot16, TESForm::Slot17, TESForm::Slot18, TESForm::Slot19, TESForm::Slot1A, TESForm::Slot1B, TESForm::Slot1C, TESForm::Slot1D, TESForm::Slot1E, TESForm::Slot1F, TESForm::Slot20, TESForm::Slot21, TESForm::Slot22, TESForm::Slot23, TESForm::Slot24, TESForm::Slot25, TESForm::Slot26, TESForm::Slot28, TESForm::Slot29, TESForm::Slot2A, TESForm::Slot2B, TESForm::Slot2C, TESForm::Slot2D, TESForm::Slot2E, TESForm::Slot2F, TESForm::Slot30, TESForm::Slot31, TESForm::Slot33, TESForm::Slot34, TESForm::Slot35, TESForm::Slot36, TESForm::Slot37, TESForm::Slot38, TESForm::Slot39, TESForm::Slot3A, NiAVObject::Slot01, NiAVObject::Slot02, TESObjectREFR::Slot3B, TESObjectREFR::Slot3C, TESObjectREFR::Slot3D, TESObjectREFR::Slot3E, TESObjectREFR::Slot3F, TESObjectREFR::Slot40, TESObjectREFR::Slot41, TESObjectREFR::Slot42, TESObjectREFR::Slot43, TESObjectREFR::Slot44, TESObjectREFR::Slot45, TESObjectREFR::Slot46, TESObjectREFR::Slot47, TESObjectREFR::Slot49, TESObjectREFR::Slot4A, TESObjectREFR::Slot4B, TESObjectREFR::Slot4C, TESObjectREFR::Slot4D, TESObjectREFR::Slot4E, TESObjectREFR::Slot4F, TESObjectREFR::Slot50, TESObjectREFR::Slot51, TESObjectREFR::Slot52, TESObjectREFR::Slot53, TESObjectREFR::Slot54, TESObjectREFR::Slot55, TESObjectREFR::Slot56, TESObjectREFR::Slot57, TESObjectREFR::Slot58, TESObjectREFR::Slot59, TESObjectREFR::Slot5B, TESObjectREFR::Slot5D, TESObjectREFR::Slot5E, TESObjectREFR::Slot5F, TESObjectREFR::Slot60, TESObjectREFR::Slot61, TESObjectREFR::Slot62, TESObjectREFR::Slot63, TESObjectREFR::Slot64, TESObjectREFR::Slot65, TESObjectREFR::Slot66, TESObjectREFR::Slot67, TESObjectREFR::Slot68, TESObjectREFR::Slot69, TESObjectREFR::Slot6A, TESObjectREFR::Slot6B, TESObjectREFR::Slot6C, TESObjectREFR::Slot6D, TESObjectREFR::Slot6E, TESObjectREFR::Slot6F, TESObjectREFR::Slot71, TESObjectREFR::Slot72, TESObjectREFR::Slot73, TESObjectREFR::Slot74, TESObjectREFR::Slot75, TESObjectREFR::Slot76, TESObjectREFR::Slot77, TESObjectREFR::Slot78, TESObjectREFR::Slot79, TESObjectREFR::Slot7A, TESObjectREFR::Slot7B: GUESS(low); virtual slots declared only for their place in the table
// TESObjectREFR::Slot7C, TESObjectREFR::Slot7D, TESObjectREFR::Slot7E, TESObjectREFR::Slot7F, TESObjectREFR::Slot80, TESObjectREFR::Slot81, TESObjectREFR::Slot82, TESObjectREFR::Slot83, TESObjectREFR::Slot85, TESObjectREFR::Slot86, TESObjectREFR::Slot87, TESObjectREFR::Slot88, TESObjectREFR::Slot89, TESObjectREFR::Slot8A, TESObjectREFR::Slot8B, TESObjectREFR::Slot8C, TESObjectREFR::Slot8D, TESObjectREFR::Slot8E, TESObjectREFR::Slot8F, TESObjectREFR::Slot90, TESObjectREFR::Slot91, TESObjectREFR::Slot92, TESObjectREFR::Slot93, TESObjectREFR::Slot94, TESObjectREFR::Slot95, TESObjectREFR::Slot96, TESObjectREFR::Slot97, TESObjectREFR::Slot9A, TESObjectREFR::Slot9B, TESObjectREFR::Slot9C, TESObjectREFR::Slot9D, TESObjectREFR::Slot9E, TESObjectREFR::Slot9F, TESObjectREFR::SlotA0, TESObjectREFR::SlotA1, Actor::SlotA2, Actor::SlotA3, Actor::SlotA4, Actor::SlotA5, Actor::SlotA6, Actor::SlotA7, Actor::SlotA8, Actor::SlotA9, Actor::SlotAA, Actor::SlotAB, Actor::SlotAC, Actor::SlotAD, Actor::SlotAE, Actor::SlotAF, Actor::SlotB0, Actor::SlotB1, Actor::SlotB2, Actor::SlotB3, Actor::SlotB4, Actor::SlotB5, Actor::SlotB6, Actor::SlotB7, Actor::SlotB8, Actor::SlotB9, Actor::SlotBA, Actor::SlotBB, Actor::SlotBC, Actor::SlotBD, Actor::SlotBE, Actor::SlotBF, Actor::SlotC0, Actor::SlotC1, Actor::SlotC2, Actor::SlotC3, Actor::SlotC4, Actor::SlotC5, Actor::SlotC6, Actor::SlotC7, Actor::SlotC8, Actor::SlotC9, Actor::SlotCA, Actor::SlotCB, Actor::SlotCC, Actor::SlotCD, Actor::SlotCE, Actor::SlotD0, Actor::SlotD1, Actor::SlotD2, Actor::SlotD3, Actor::SlotD5, Actor::SlotD6, Actor::SlotD7, Actor::SlotD9, Actor::SlotDA, Actor::SlotDB, Actor::SlotDC, Actor::SlotDD, Actor::SlotDE, Actor::SlotDF, Actor::SlotE0, Actor::SlotE1, Actor::SlotE2, Actor::SlotE3, Actor::SlotE4, Actor::SlotE5, Actor::SlotE6, Actor::SlotE7, Actor::SlotE8, Actor::SlotE9, Actor::SlotEA, Actor::SlotEB, Actor::SlotEC, Actor::SlotED, Actor::SlotEE, Actor::SlotEF, Actor::SlotF0, Actor::SlotF1, Actor::SlotF2, Actor::SlotF3, Actor::SlotF4, Actor::SlotF5, Actor::SlotF6, Actor::SlotF7, Actor::SlotF8, Actor::SlotF9, Actor::SlotFA, Actor::SlotFB, Actor::SlotFC, Actor::SlotFD, Actor::SlotFE, Actor::SlotFF, Actor::Slot100, Actor::Slot101, Actor::Slot102, Actor::Slot103, Actor::Slot104, Actor::Slot105, Actor::Slot106, Actor::Slot107, Actor::Slot108, Actor::Slot109, Actor::Slot10A, Actor::Slot10B, Actor::Slot10C, Actor::Slot10D: GUESS(low); virtual slots declared only for their place in the table
// Actor::Slot10E, Actor::Slot10F, Actor::Slot110, Actor::Slot111, Actor::Slot112, Actor::Slot113, Actor::Slot114, Actor::Slot115, Actor::Slot116, Actor::Slot117, Actor::Slot119, Actor::Slot11A, Actor::Slot11B, Actor::Slot11C, Actor::Slot11D, Actor::Slot11E, Actor::Slot11F, Actor::Slot120, Actor::Slot121, Actor::Slot122, Actor::Slot123, Actor::Slot124, Actor::Slot125, Actor::Slot126, Actor::Slot127, Actor::Slot128, Actor::Slot129: GUESS(low); virtual slots declared only for their place in the table
// ProcessLists::processLists: GUESS(low); CommonLibSSE-NG has allProcesses here, with another type
// BSTArray::iterator, BSTArray::iterator::iterator, BSTArray::iterator::operator*, BSTArray::iterator::operator++, BSTArray::iterator::operator!=, BSTArray::iterator::current: GUESS(low); a plain pointer in CommonLibSSE-NG
// BSAnimationGraphEventSink, BSAnimationGraphEventSink::~BSAnimationGraphEventSink: GUESS(low); an event sink of BSAnimationGraphEvent in CommonLibSSE-NG
// TESActorBase::actorBaseData, TESActorBase::actorValueOwner, Actor::actorValueOwner: GUESS(low); base classes in CommonLibSSE-NG, declared as members here
// Script_tls_0x600, g_31dfb70: GUESS(low); declared as in the merged unit skyrim_shared/conditions/Script.h (the console-mode flag and the console log pointer)
// ConsoleLog::GetSingleton: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there; the body is that of skyrim_shared/conditions/Script.h, which cannot be included here (both declare class Script)
// Actor::BoolBits: GUESS(low); named BOOL_BITS in CommonLibSSE-NG
// TESObjectWEAP::Flags2: GUESS(low); named Flag2 in CommonLibSSE-NG
// BSTHashMap::Entry, BSTHashMap::Entry::second, BSTHashMap::iterator::operator*, BSTHashMap::iterator::operator!=, BSTHashMap::iterator::operator++, BSTHashMap::iterator::current, BSTHashMap::iterator::last, BSTHashMap::capacity: GUESS(low); reduced from the BSTScatterTable of CommonLibSSE-NG
// TESDataHandler::shouts: GUESS(low); the entry for shouts of the formArrays of CommonLibSSE-NG
// TESForm::SetFlagBit6: GUESS(low); the name the merged unit for 0x1e6150 uses
// SetFormResult345810: GUESS(low); the name the merged unit for 0x345810 uses
// AIProcess::GetTarget: GUESS(low); the name the merged unit for 0x6e9700 uses
// BSTArraySize, BSTArraySize::size, BSTArray::count: GUESS(low); the size word is a member of BSTArrayBase in CommonLibSSE-NG
// NiAVObject::Function14e81f0, a_layer, a_add, a_flag: GUESS(low); a member the console command unit of 0x3803a0 calls
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"
#include "../bscore/BSSpinLock.h"
#include "../bscore/MemoryManager.h"
#include "../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../skyrim_shared/refs/BSPointerHandleLookup.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class Actor;
class BGSHeadPart;
class CombatController;
class PlayerSkills;
class PackageLocation;
class MagicCaster;
class NiObjectNET;
class NiAVObject;
class TESPackage;
class TESRace;
class TESEffectShader;
class BGSArtObject;
class TESFaction;
class MovementControllerNPC;
class TESBoundObject;
class TESShout;
class TESContainer;
class InventoryChanges;
class BGSKeyword;
class CombatGroup;
class bhkCharacterController;
class TESObjectCELL;
class TESWorldSpace;
class BGSEncounterZone;
class TESObjectREFR;

// Holds a spin lock for the length of a scope.
class BSSpinLockGuard
{
public:
    // noexcept: taking a spin lock only spins and yields, so it cannot throw. The spelling is a guess.
    explicit BSSpinLockGuard(BSSpinLock& a_lock) noexcept;  // compared callee: 0x199fa0
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;  // 00
};

struct NiPoint3
{
    float GetPolarAngle() const;  // compared callee: 0xedbdc0

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// The form types the commands ask about.
enum class FormType : std::uint8_t
{
    kWeapon = 0x29,
    kNPC = 0x2B,
    kAlchemyItem = 0x2E,
    kActorCharacter = 0x3E,
    kFormList = 0x5B
};

class TESForm
{
public:
    enum RecordFlags : std::uint32_t
    {
        kInitiallyDisabled = 1 << 11
    };

    virtual ~TESForm();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual bool IsBoundObject() const;  // 27
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual const char* GetFormEditorID() const;  // 32
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();

    bool         IsInitiallyDisabled() const { return (formFlags & kInitiallyDisabled) != 0; }
    void         SetFlagBit6(bool a_on);   // compared callee: 0x1e6150
    bool         IsCreated();              // compared callee: 0x1e6010
    std::int16_t GetEquippedItemTypeId();  // compared callee: 0x1d74a0

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B[0x5];       // 1B
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandle = BSPointerHandle<Actor>;
using RefrSmartPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;
using ActorSmartPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

namespace BSContainer
{
    enum class ForEachResult : std::uint32_t
    {
        kStop = 0,
        kContinue = 1
    };
}

struct BSTArraySize
{
    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

template <class T>
class BSTArray
{
public:
    // Walks the entries of the array.
    class iterator
    {
    public:
        explicit iterator(T* a_current) : current(a_current) {}

        T&        operator*() const { return *current; }
        iterator& operator++()
        {
            ++current;
            return *this;
        }
        bool operator!=(const iterator& a_rhs) const { return current != a_rhs.current; }

    private:
        T* current;  // 00
    };

    bool     empty() const { return count.size == 0; }
    iterator begin() { return iterator(empty() ? nullptr : data); }
    iterator end()
    {
        if (empty()) {
            return iterator(nullptr);
        }
        T* const first = data;
        return iterator(first + count.size);
    }

    // Calls the functor on each element until it returns something other than kContinue.
    template <class Functor>
    void ForEach(Functor& a_functor)
    {
        iterator it = begin();
        while (it != end()) {
            if (a_functor(*it) != BSContainer::ForEachResult::kContinue) {
                it = end();
            } else {
                ++it;
            }
        }
    }

    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    BSTArraySize  count;     // 10
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

// The size word of an array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // compared callee: 0xce0970
    ~BSTArrayBase();  // compared callee: 0xce0ca0

    std::uint32_t size;  // 00
};

class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}
    void Deallocate();  // compared callee: 0xce11f0

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};

// An array whose storage comes from the thread's scratch heap.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    using iterator = typename BSTArray<T>::iterator;

    ~BSScrapArray() { clear(); }

    bool     empty() const { return size == 0; }
    T&       front() { return *static_cast<T*>(data); }
    iterator begin() { return iterator(empty() ? nullptr : static_cast<T*>(data)); }
    iterator end()
    {
        if (empty()) {
            return iterator(nullptr);
        }
        T* const first = static_cast<T*>(data);
        return iterator(first + size);
    }

    void clear()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }
};

// The actor value the commands name themselves.
enum ActorValue : std::int32_t
{
    kAlchemy = 16
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                                      // 00
    virtual float GetActorValue(std::int32_t a_actorValue);          // 01
    virtual float GetPermanentActorValue(std::int32_t a_actorValue);  // 02
};

class TESActorBaseData
{
public:
    enum Flag : std::uint32_t
    {
        kFemale = 1 << 0,
        kEssential = 1 << 1,
        kPCLevelMult = 1 << 7,
        kProtected = 1 << 11
    };

    bool HasLeveledTemplate() const;                                       // compared callee: 0x1dcb60
    void Function1dcba0(Actor* a_actor, void* a_arg2);                     // compared callee: 0x1dcba0
    void Function1dd430(std::uint16_t a_level);                            // compared callee: 0x1dd430
    void Function1dd450(std::uint16_t a_level);                            // compared callee: 0x1dd450
    void Function1dd470(std::uint16_t a_level);                            // compared callee: 0x1dd470
    void SetActorBaseFlag(std::uint32_t a_flag, bool a_set, bool a_arg3);  // compared callee: 0x1dd2c0

    std::uint8_t unk00[0xB8];  // 00
};

class TESBoundObject : public TESForm
{
};

class TESActorBase : public TESBoundObject
{
public:
    std::uint8_t     unk20[0x10];      // 20
    TESActorBaseData actorBaseData;    // 30
    ActorValueOwner  actorValueOwner;  // E8
    std::uint8_t     unkF0[0x60];      // F0
};
static_assert(offsetof(TESActorBase, actorValueOwner) == 0xE8, "TESActorBase::actorValueOwner offset");
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

class TESNPC : public TESActorBase
{
public:
    std::int32_t IsFemale() const;                                                                    // compared callee: 0x3afeb0
    void         Function3bdfc0(BGSHeadPart* a_headPart);                                             // compared callee: 0x3bdfc0
    void         Function3c4440(Actor* a_actor, bool a_arg2, bool a_arg3, bool a_arg4, bool a_arg5);  // compared callee: 0x3c4440

    std::uint8_t unk150[0x8];  // 150
    TESRace*     race;         // 158
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");

class TESObjectWEAP : public TESForm
{
public:
    enum Flags2 : std::uint16_t
    {
        kBoundWeapon = 1 << 13
    };

    bool IsBound() const { return (flags2 & kBoundWeapon) != 0; }

    std::uint8_t  unk020[0x178];  // 020
    std::uint16_t flags2;         // 198
};
static_assert(offsetof(TESObjectWEAP, flags2) == 0x198, "TESObjectWEAP::flags2 offset");

class BGSListForm : public TESForm
{
public:
    BSTArray<TESForm*> forms;  // 20
};
static_assert(offsetof(BGSListForm, forms) == 0x20, "BGSListForm::forms offset");

enum class PACKAGE_PROCEDURE_TYPE : std::int8_t
{
    kFollow = 1,
    kEscort = 2,
    kAccompany = 7,
    kInGameDialogue = 28
};

struct PACKAGE_DATA
{
    std::uint32_t          packFlags;  // 00
    PACKAGE_PROCEDURE_TYPE packType;   // 04
};

class TESPackage : public TESForm
{
public:
    void Function496f30(bool a_arg1);  // compared callee: 0x496f30

    PACKAGE_DATA packData;  // 20
};
static_assert(offsetof(TESPackage, packData) + offsetof(PACKAGE_DATA, packType) == 0x24, "PACKAGE_DATA::packType offset");

extern const char g_emptyText1b58020[];

// Returns a block to the game heap.
// noexcept: the exception data of the callers has a terminate state for the heap calls.
inline void FreeHeapBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

class BSString
{
public:
    BSString() : text(nullptr), length(0), room(0) {}
    ~BSString()
    {
        char* const held = text;
        if (held) {
            FreeHeapBlock(held);
        }
    }

    std::int32_t Format(const char* a_format, ...);                   // compared callee: 0x127190
    bool         Set(const char* a_text, std::uint32_t a_maxLength);  // compared callee: 0x10d710
    const char*  c_str() const { return text ? text : g_emptyText1b58020; }

    char*         text;    // 00
    std::uint16_t length;  // 08
    std::uint16_t room;    // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

class TESQuest;

class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual NiObjectNET* AsNode();  // 03

    // guess: puts a rendering effect on the object and all below it, or takes it off.
    void Function14e81f0(std::uint32_t a_layer, bool a_add, bool a_flag);  // callee at 0x14e81f0, declared only
};

class InventoryChanges
{
public:
    void Function230cc0(TESObjectREFR* a_item, TESObjectREFR* a_target, bool a_arg3);  // compared callee: 0x230cc0
    void Function237be0();                                                             // compared callee: 0x237be0
    void Function23c830();                                                             // compared callee: 0x23c830
    void InitLeveledItems();                                                           // compared callee: 0x23c380
};

class TESDataHandler
{
public:
    ObjectRefHandle CreateReferenceAtLocation(TESForm* a_base, const NiPoint3& a_location, const NiPoint3& a_rotation,
                                              TESObjectCELL* a_targetCell, TESWorldSpace* a_selfWorldSpace,
                                              TESObjectREFR* a_alreadyCreatedRef, void* a_primitive,
                                              const ObjectRefHandle* a_linkedRoomRefHandle, bool a_forcePersist,
                                              bool a_arg11);  // compared callee: 0x1bc1c0

    std::uint8_t        unk000[0xB38];  // 000
    BSTArray<TESShout*> shouts;         // B38
};
static_assert(offsetof(TESDataHandler, shouts) == 0xB38, "TESDataHandler::shouts offset");

extern TESDataHandler* g_dataHandler219ded8;

class ProcessLists
{
public:
    void Function781460(Actor* a_actor);  // compared callee: 0x781460

    std::uint8_t           unk00[0x30];       // 00
    BSTArray<ActorHandle>  highActorHandles;  // 30
    std::uint8_t           unk48[0x48];       // 48
    BSTArray<ActorHandle>* processLists;      // 90
};
static_assert(offsetof(ProcessLists, processLists) == 0x90, "ProcessLists::processLists offset");

extern ProcessLists* g_219e570;

class ScriptLocals
{
public:
    enum Flags : std::uint8_t
    {
        kUnk01 = 1 << 0
    };

    std::uint64_t unk00;  // 00
    std::uint8_t  flags;  // 08
};

class Setting
{
public:
    enum class Type : std::uint32_t
    {
        kSignedInteger = 3,
        kFloat = 5,
        kString = 6
    };

    union Data
    {
        float        f;
        std::int32_t i;
        const char*  s;
    };

    static Type DataType(const char* a_name);  // compared callee: 0xfc25d0

    virtual ~Setting();  // 00

    std::int32_t GetSInt() const { return data.i; }

    Data        data;  // 08
    const char* name;  // 10
};
static_assert(offsetof(Setting, name) == 0x10, "Setting::name offset");

class GameSettingCollection
{
public:
    static GameSettingCollection* GetSingleton();                  // compared callee: 0x1499e0
    Setting*                      GetSetting(const char* a_name);  // compared callee: 0x36d960
};

class ExtraDataList
{
public:
    void            Function1693e0(std::int32_t a_modifier);  // compared callee: 0x1693e0
    ObjectRefHandle GetReferenceHandle();                     // compared callee: 0x164c80
    TESPackage*     GetPackage();                             // compared callee: 0x164cc0

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class BSAnimationGraphEventSink
{
public:
    virtual ~BSAnimationGraphEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();                              // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_eventName);  // 01
};

class TESObjectREFR :
    public TESForm,                      // 00
    public BSHandleRefObject,            // 20
    public BSAnimationGraphEventSink,    // 30
    public IAnimationGraphManagerHolder  // 38
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
    virtual void Slot5B();
    virtual MagicCaster* GetMagicCaster(std::uint32_t a_source);  // 5C
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void Slot79();
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual void Slot7F();
    virtual void Slot80();
    virtual void Slot81();
    virtual void Slot82();
    virtual void Slot83();
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84
    virtual void Slot85();
    virtual void Slot86();
    virtual void Slot87();
    virtual void Slot88();
    virtual void Slot89();
    virtual void Slot8A();
    virtual void Slot8B();
    virtual void Slot8C();
    virtual void Slot8D();
    virtual void Slot8E();
    virtual void Slot8F();
    virtual void Slot90();
    virtual void Slot91();
    virtual void Slot92();
    virtual void Slot93();
    virtual void Slot94();
    virtual void Slot95();
    virtual void Slot96();
    virtual void Slot97();
    virtual void SetParentCell(TESObjectCELL* a_cell);  // 98
    virtual bool IsDead(bool a_notEssential = true) const;  // 99
    virtual void Slot9A();
    virtual void Slot9B();
    virtual void Slot9C();
    virtual void Slot9D();
    virtual void Slot9E();
    virtual void Slot9F();
    virtual void SlotA0();
    virtual void SlotA1();

    TESContainer*     GetContainer() const;                                                                // compared callee: 0x2e8660
    InventoryChanges* GetInventoryChanges() const;                                                         // compared callee: 0x22b2c0
    TESWorldSpace*    GetWorldSpace() const;                                                               // compared callee: 0x2f3e00
    void              Function2f38a0();                                                                    // compared callee: 0x2f38a0
    void              Function2e7b60(TESObjectREFR* a_item, std::uint32_t a_count, bool a_arg3, bool a_arg4);  // compared callee: 0x2e7b60
    void              Function300b60(BGSEncounterZone* a_zone);                                            // compared callee: 0x300b60
    bool              Activate(TESObjectREFR* a_activator, std::uint8_t a_arg2, TESBoundObject* a_object, std::int32_t a_count,
                               bool a_defaultProcessingOnly);  // compared callee: 0x2f11b0
    void              ApplyArtObject(BGSArtObject* a_artObject, float a_duration, TESObjectREFR* a_facingRef, bool a_attachCamera,
                                     bool a_inheritRotation, NiAVObject* a_attachNode,
                                     bool a_interfaceEffect);  // compared callee: 0x36d190
    void              ApplyEffectShader(TESEffectShader* a_effectShader, float a_duration, TESObjectREFR* a_facingRef,
                                        bool a_attachCamera, bool a_inheritRotation, NiAVObject* a_attachNode,
                                        bool a_interfaceEffect);  // compared callee: 0x2f7420

    TESForm*       objectReference;  // 40
    NiPoint3       angle;            // 48
    NiPoint3       location;         // 54
    TESObjectCELL* parentCell;       // 60
    void*          loadedData;       // 68
    ExtraDataList  extraList;        // 70
    std::uint8_t   unk90[0x10];      // 90
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class AIProcess
{
public:
    void            Function6f5520(Actor* a_actor, Actor* a_target, std::uint32_t a_arg3);  // compared callee: 0x6f5520
    void*           Function71fe20();                                                       // compared callee: 0x71fe20
    const NiPoint3* Function702fb0();                                                       // compared callee: 0x702fb0
    const NiPoint3* Function703030();                                                       // compared callee: 0x703030
    ObjectRefHandle GetTarget();                                                            // compared callee: 0x6e9700
    TESForm*        GetEquippedLeftHand();                                                  // compared callee: 0x6eb4a0
    TESForm*        GetEquippedRightHand();                                                 // compared callee: 0x6eb4b0
    void            Set3DUpdateFlag(std::uint32_t a_flag);                                  // compared callee: 0x724600
    void            SetProcedureIndexRunning(std::int32_t a_index);                         // compared callee: 0x6e9ae0

    std::uint8_t unk00[0x18];  // 00
};

enum class SIT_SLEEP_STATE : std::uint32_t
{
    kIsSleeping = 7
};

struct ActorState1
{
    std::uint32_t   unk00 : 14;         // 0:00
    SIT_SLEEP_STATE sitSleepState : 4;  // 0:14
    std::uint32_t   unk02 : 14;         // 0:18
};

class Actor : public TESObjectREFR
{
public:
    virtual void SlotA2();
    virtual void SlotA3();
    virtual void SlotA4();
    virtual void SlotA5();
    virtual void SlotA6();
    virtual void SlotA7();
    virtual void SlotA8();
    virtual void SlotA9();
    virtual void SlotAA();
    virtual void SlotAB();
    virtual void SlotAC();
    virtual void SlotAD();
    virtual void SlotAE();
    virtual void SlotAF();
    virtual void SlotB0();
    virtual void SlotB1();
    virtual void SlotB2();
    virtual void SlotB3();
    virtual void SlotB4();
    virtual void SlotB5();
    virtual void SlotB6();
    virtual void SlotB7();
    virtual void SlotB8();
    virtual void SlotB9();
    virtual void SlotBA();
    virtual void SlotBB();
    virtual void SlotBC();
    virtual void SlotBD();
    virtual void SlotBE();
    virtual void SlotBF();
    virtual void SlotC0();
    virtual void SlotC1();
    virtual void SlotC2();
    virtual void SlotC3();
    virtual void SlotC4();
    virtual void SlotC5();
    virtual void SlotC6();
    virtual void SlotC7();
    virtual void SlotC8();
    virtual void SlotC9();
    virtual void SlotCA();
    virtual void SlotCB();
    virtual void SlotCC();
    virtual void SlotCD();
    virtual void SlotCE();
    virtual bool AddShout(TESShout* a_shout);  // CF
    virtual void SlotD0();
    virtual void SlotD1();
    virtual void SlotD2();
    virtual void SlotD3();
    virtual CombatGroup* GetCombatGroup() const;  // D4
    virtual void SlotD5();
    virtual void SlotD6();
    virtual void SlotD7();
    virtual void InitiateDialogue(Actor* a_target, PackageLocation* a_loc1, PackageLocation* a_loc2);  // D8
    virtual void SlotD9();
    virtual void SlotDA();
    virtual void SlotDB();
    virtual void SlotDC();
    virtual void SlotDD();
    virtual void SlotDE();
    virtual void SlotDF();
    virtual void SlotE0();
    virtual void SlotE1();
    virtual void SlotE2();
    virtual void SlotE3();
    virtual void SlotE4();
    virtual void SlotE5();
    virtual void SlotE6();
    virtual void SlotE7();
    virtual void SlotE8();
    virtual void SlotE9();
    virtual void SlotEA();
    virtual void SlotEB();
    virtual void SlotEC();
    virtual void SlotED();
    virtual void SlotEE();
    virtual void SlotEF();
    virtual void SlotF0();
    virtual void SlotF1();
    virtual void SlotF2();
    virtual void SlotF3();
    virtual void SlotF4();
    virtual void SlotF5();
    virtual void SlotF6();
    virtual void SlotF7();
    virtual void SlotF8();
    virtual void SlotF9();
    virtual void SlotFA();
    virtual void SlotFB();
    virtual void SlotFC();
    virtual void SlotFD();
    virtual void SlotFE();
    virtual void SlotFF();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot10A();
    virtual void Slot10B();
    virtual void Slot10C();
    virtual void Slot10D();
    virtual void Slot10E();
    virtual void Slot10F();
    virtual void Slot110();
    virtual void Slot111();
    virtual void Slot112();
    virtual void Slot113();
    virtual void Slot114();
    virtual void Slot115();
    virtual void Slot116();
    virtual void Slot117();
    virtual void InitValues();  // 118
    virtual void Slot119();
    virtual void Slot11A();
    virtual void Slot11B();
    virtual void Slot11C();
    virtual void Slot11D();
    virtual void Slot11E();
    virtual void Slot11F();
    virtual void Slot120();
    virtual void Slot121();
    virtual void Slot122();
    virtual void Slot123();
    virtual void Slot124();
    virtual void Slot125();
    virtual void Slot126();
    virtual void Slot127();
    virtual void Slot128();
    virtual void Slot129();

    enum BoolBits : std::uint32_t
    {
        kCheckAddEffectDualCast = 1 << 30
    };

    void         Kill_impl2(Actor* a_attacker, float a_damage, bool a_sendEvent, bool a_ragdollInstant);  // compared callee: 0x6779c0
    void         DoReset3D(bool a_updateWeight);                                                          // compared callee: 0x739a40
    bool         IsHostileToActor(Actor* a_actor);                                                        // compared callee: 0x68c9d0
    TESFaction*  GetCrimeFaction();                                                                       // compared callee: 0x67ea40
    std::int32_t Function675bc0();                                                                        // compared callee: 0x675bc0
    TESPackage*  Function67f680();                                                                        // compared callee: 0x67f680
    void         Function6844b0(bool a_arg1, TESFaction* a_faction);                                      // compared callee: 0x6844b0
    TESPackage*  Function6a15c0();                                                                        // compared callee: 0x6a15c0
    bool         Function6a15e0();                                                                        // compared callee: 0x6a15e0
    std::int32_t Function6af250();                                                                        // compared callee: 0x6af250
    bool         Function6c8d10();                                                                        // compared callee: 0x6c8d10

    bhkCharacterController*       Function675310();        // compared callee: 0x675310
    MovementControllerNPC* const& Function6a51b0() const;  // compared callee: 0x6a51b0

    std::uint8_t      unkA0[0x18];       // A0
    ActorValueOwner   actorValueOwner;   // B8
    std::uint8_t      unkC0[0x8];        // C0
    ActorState1       actorState1;       // C8
    std::uint32_t     actorState2;       // CC
    std::uint8_t      unkD0[0x18];       // D0
    std::uint32_t     boolBits;          // E8
    std::uint8_t      unkEC[0xC];        // EC
    AIProcess*        currentProcess;    // F8
    std::uint8_t      unk100[0x60];      // 100
    CombatController* combatController;  // 160
};
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, combatController) == 0x160, "Actor::combatController offset");

// The reference as an actor, or nothing when it is no actor.
inline Actor* AsActor(TESObjectREFR* a_ref)
{
    Actor* actor = nullptr;
    if (a_ref) {
        actor = a_ref->formType == FormType::kActorCharacter ? static_cast<Actor*>(a_ref) : nullptr;
    }
    return actor;
}

extern __declspec(thread) bool Script_tls_0x600;
extern ConsoleLog*             g_31dfb70;

// The console log that commands print to.
inline ConsoleLog* ConsoleLog::GetSingleton()
{
    return g_31dfb70;
}

// A hash table; an entry is in use when its next pointer is set.
template <class Key, class Value>
class BSTHashMap
{
public:
    struct Entry
    {
        Key    first;   // 00
        Value  second;  // 08
        Entry* next;    // 10
    };
    static_assert(sizeof(Entry) == 0x18, "BSTHashMap::Entry size");

    class iterator
    {
    public:
        iterator() : current(nullptr), last(nullptr) {}
        iterator(Entry* a_current, Entry* a_last) : current(a_current), last(a_last) {}

        Entry&    operator*() const { return *current; }
        bool      operator!=(const iterator& a_rhs) const { return current != a_rhs.current; }
        iterator& operator++()
        {
            do {
                ++current;
            } while (current < last && !current->next);
            return *this;
        }

    private:
        Entry* current;  // 00
        Entry* last;     // 08
    };

    // The first used entry from a_start on, or a_end.
    static Entry* GetOccupied(Entry* a_start, const Entry* a_end)
    {
        bool   occupied = false;
        Entry* current = a_start;
        while (!occupied && current < a_end) {
            if (current->next) {
                occupied = true;
            } else {
                ++current;
            }
        }
        return current;
    }

    iterator begin() const
    {
        iterator first;
        if (Entry* const start = entries) {
            Entry* const last = start + capacity;
            first = iterator(GetOccupied(start, last), last);
        }
        return first;
    }

    iterator end() const
    {
        if (Entry* const start = entries) {
            Entry* const last = start + capacity;
            return iterator(last, last);
        }
        return iterator();
    }

    // Calls the functor on each key and value until it returns something other than kContinue.
    template <class Functor>
    BSContainer::ForEachResult ForEach(Functor& a_functor) const
    {
        iterator       it = begin();
        const iterator last = end();
        auto           result = BSContainer::ForEachResult::kContinue;
        while (it != last && result == BSContainer::ForEachResult::kContinue) {
            result = a_functor((*it).first, (*it).second);
            ++it;
        }
        return result;
    }

    std::uint8_t  unk00[0xC];   // 00
    std::uint32_t capacity;     // 0C
    std::uint8_t  unk10[0x18];  // 10
    Entry*        entries;      // 28
};

using QuestTargetMap = BSTHashMap<TESQuest*, BSTArray<void*>*>;
static_assert(sizeof(QuestTargetMap) == 0x30, "BSTHashMap size");

class PlayerCharacter : public Actor
{
public:
    bool         Function741350();                // compared callee: 0x741350
    void         Function741580();                // compared callee: 0x741580
    std::int32_t Function7553e0();                // compared callee: 0x7553e0
    bool         Function755560(Actor* a_actor);  // compared callee: 0x755560

    std::uint8_t    unk168[0x280];     // 168
    BSSpinLock      questTargetsLock;  // 3E8
    std::uint8_t    unk3F0[0x1B8];     // 3F0
    QuestTargetMap  questTargets;      // 5A8
    std::uint8_t    unk5D8[0xF8];      // 5D8
    TESPackage*     unk6D0;            // 6D0
    std::uint8_t    unk6D8[0x58];      // 6D8
    std::uint32_t   unk730;            // 730
    std::uint8_t    unk734[0x1A4];     // 734
    ObjectRefHandle grabbedObject;     // 8D8
    std::uint8_t    unk8DC[0xA4];      // 8DC
    std::uint64_t   lastTickCount;     // 980
    std::uint64_t   elapsedTicks;      // 988
    std::uint8_t    unk990[0x30];      // 990
    PlayerSkills*   skills;            // 9C0
};
static_assert(offsetof(PlayerCharacter, questTargetsLock) == 0x3E8, "PlayerCharacter::questTargetsLock offset");
static_assert(offsetof(PlayerCharacter, questTargets) == 0x5A8, "PlayerCharacter::questTargets offset");
static_assert(offsetof(PlayerCharacter, unk730) == 0x730, "PlayerCharacter::unk730 offset");
static_assert(offsetof(PlayerCharacter, elapsedTicks) == 0x988, "PlayerCharacter::elapsedTicks offset");
static_assert(offsetof(PlayerCharacter, skills) == 0x9C0, "PlayerCharacter::skills offset");

extern PlayerCharacter* g_player3230778;
extern TESObjectREFR*   g_31df300;

class Script
{
public:
    static bool ParseParameters(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, std::uint32_t& a_opcodeOffsetPtr,
                                TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                ScriptLocals* a_locals, ...);  // compared callee: 0x344ca0
};

// Writes the form ID into the result, bit for bit.
void SetFormResult345810(const std::uint32_t& a_formID, double& a_result);  // compared callee: 0x345810

// The two values of the parameter that picks a hand.
constexpr std::uint32_t kLeftHand = 0;
constexpr std::uint32_t kRightHand = 1;

class GameFunctions
{
public:
    static bool GetVelocity(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x330120
    static bool GetPermanentActorValue(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x330a00
    static bool GetEquippedItemType(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x33b620
    static bool GetPathingTargetSpeedAngle(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x33d480
    static bool GetPathingCurrentSpeedAngle(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x33d780
    static bool Function33db70(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x33db70
    static bool HasBoundWeaponEquipped(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x33f8f0
    static bool GetCombatTargetHasKeyword(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x33fa70
    static bool Function340080(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // compared: 0x340080
    static bool GetGameSetting(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x34ebd0
    static bool KillAllActors(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x34f780
    static bool KillAllHostiles(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x34f8c0
    static bool SetEssential(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x34fef0
    static bool StartCombat(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x350e30
    static bool DisableAllActors(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                 double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3532d0
    static bool SexChange(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x353820
    static bool StartConversation(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                  double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x355e60
    static bool Function3574b0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3574b0
    static bool PickIdle(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x358700
    static bool TeachWord(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                          TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                          std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35a220
    static bool AddToContainer(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35a500
    static bool StopWaiting(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                            std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35a810
    static bool IsAnimPlaying(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                              std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35e190
    static bool SetLevel(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x35e830
    static bool PlayerCreatePotion(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                   double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x362410
    static bool GetPlayerGrabbedRef(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                    double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x363cd0
    static bool PlaceLeveledActorAtMe(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                      TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                      ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x363e30
    static bool PlayReferenceEffect(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                    double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x369370
    static bool ShouldAttackKill(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                 double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x3699c0
    static bool SetPapyrusVariable(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                   double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x374400
    static bool SetPapyrusQuestVariable(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                        TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                        ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x374630
    static bool Function377030(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x377030
    static bool Function37b7a0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37b7a0
    static bool Function37b8d0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37b8d0
    static bool Function380b50(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x380b50
    static bool Function380c90(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x380c90
    static bool Function380d90(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                               std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x380d90
};
