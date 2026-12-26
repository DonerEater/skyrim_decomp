// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code).
// Code origin: original, except the inline helpers named under Adapted bodies; the handle lookup, CombatActorRef and CombatActorLock are those of the merged CombatActorLock.h, declared again because that header's Actor and CombatController lack the members and callees used here
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_c_f4.cpp declares CombatState::currentConfidence, CombatState::lastAttackedTimeStamp, CombatState::threatRatio, CombatUtilities::IsTargetIncapacitated (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141190000_6_f4.cpp declares CombatGroup::pathingLOSGridMap, CombatGroup::searchCenter, TESObjectREFR::GetSpace (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141041ca0.cpp declares Actor::CanUseWeapon, CombatUtilities::CalculateItemMaxRange (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_6_f4.cpp declares CombatAIFormulas::CalcRestorePercentage, CombatAIFormulas::CalcRestoreRestrictTime (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_e_f5.cpp declares CombatGroup::GetTargetStrength, CombatGroup::groupStrength (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410f0000_2_f4.cpp declares Actor::CanBash, CombatAIFormulas::CalcBlockStopDistance (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp declares BSTArray::RemoveAt (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018cbb0.cpp declares Actor::GetCurrentProcessType (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_f_f5.cpp declares CombatUtilities::CheckDistance (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fb0000_f_f4.cpp declares Actor::IsBashing (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_c_f5_mbsscraparray-bstarrayheap-bstarray-nipoint3copy-nipoint3math-nipoint3ops.cpp declares CombatSearchLocation::GetScore and a base score for the type of the place (read after the body here was drafted, to take over names; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141190000_6_f2.cpp declares BSPathingLOSGridMap::IsLocationSeen (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411b0000_b_f4.cpp declares CombatAIFormulas::CalcCoverWaitTime (read for names only; no code was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_7_f4.cpp:10-192 shows CombatUtilities::CheckRange (called CheckDistance here, as the other sibling file above calls it) and its CheckDistanceProxy, which the ones here follow (read while drafting; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:23 resembles NiPoint3::NiPoint3, :44 resembles NiPoint3::operator*= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:250 resembles NiPoint3::NiPoint3, :258 resembles NiPoint3::operator-, :262 resembles NiPoint3::operator* (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:46 resembles NiPoint3::NiPoint3, :53 resembles NiPoint3::NiPoint3, :54 resembles NiPoint3::operator=, :90 resembles NiPoint3::operator*, :103 resembles NiPoint3::operator+, :104 resembles NiPoint3::operator-, :105 resembles NiPoint3::operator*, :113 resembles NiPoint3::operator-=, :114 resembles NiPoint3::operator*= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator-, :1387 resembles NiPoint3::operator+ (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nihalfspacebv.cpp:176 resembles NiPoint3::operator-= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:25372 resembles NiPoint3::operator-= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:23 resembles NiPoint3::operator*= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderbloodsplatter.cpp:418 resembles NiPoint3::operator* (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_c_o2.cpp:290 resembles NiPoint3::SquaredLength (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_5_f2.cpp:248 resembles NiPoint3::Unitize (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140084700.cpp:28 resembles BSPointerHandle::BSPointerHandle (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140010000_9_f4_mbstarray.cpp:35 resembles BSPointerHandle::operator= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_2_o2.cpp:916 resembles BSPointerHandle::operator bool (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d76e30.cpp:140 resembles BGSWorldLocation::BGSWorldLocation (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_1_o2.cpp:912 resembles BSTArray::size (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142800000_f_f4.cpp:61 resembles BSTArray::empty (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410a86e0.cpp:375 resembles BSTArray::operator[] (found by a similarity scan after drafting; other parts of that file were read, this one was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_f4.cpp:902 resembles ActorState::GetLifeState (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_5_f4.cpp:197 resembles ActorState::GetFlyState (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_f_f5.cpp:227 resembles CheckDistanceProxy::CheckDistanceProxy, :478 resembles CombatUtilities::CheckDistance (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:75 resembles BSPointerHandleManagerInterface::GetSmartPointer (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14088e450.cpp:208 resembles AITimeStamp::AITimeStamp (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: CombatUtilities::CheckDistance, its steps, from the sibling source named above; one-line and member-by-member helpers in the form CharmedBaryon/CommonLibSSE-NG@b93280e has them: NiPoint3::NiPoint3 (include/RE/N/NiPoint3.h), NiPoint3::operator+, NiPoint3::operator-, NiPoint3::operator*, NiPoint3::operator-=, NiPoint3::operator*= (src/RE/N/NiPoint3.cpp), BSPointerHandle::BSPointerHandle, BSPointerHandle::operator= (include/RE/B/BSPointerHandle.h); HandleEntry, BSPointerHandleManagerInterface::GetSmartPointer, CombatActorRef and CombatActorLock from the merged CombatActorLock.h; BSPointerHandleLookup and HandleManager17ebe0 as in the merged skyrim_shared/refs/BSPointerHandleLookup.h
// NiPoint3::Unitize, NiPoint3::x, NiPoint3::y, NiPoint3::z, BSHandleRefObject::DeleteThis, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, BSHandleRefObject::kRefCountMask, BSPointerHandle::operator bool, BSTArray::size, BSTArray::empty, BSTArray::begin, BSTArray::end, BSTArray::capacity, FormType, FormType::Weapon, TESForm::LookupByID, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, WEAPON_TYPE, WEAPON_TYPE::kBow, WEAPON_TYPE::kCrossbow, TESObjectWEAP::IsRanged, TESObjectWEAP::formEnchanting, TESObjectREFR::GetMagicCaster, TESObjectREFR::IsChild, TESObjectREFR::GetCurrentAmmo, TESObjectREFR::objectReference, TESObjectREFR::angle, TESObjectREFR::parentCell, MagicTarget::postUpdateDispelList, MagicTarget::flags, ActorValue, ActorValue::kNone, ActorValue::kAggression, ActorValue::kHealth, ActorValue::kMagicka, ActorValue::kRightItemCharge, ActorValue::kLeftItemCharge, ActorValueOwner::GetActorValue, ActorValueOwner::GetPermanentActorValue, ActorValueOwner::GetBaseActorValue, ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kEssentialDown, ACTOR_LIFE_STATE::kBleedout, FLY_STATE, FLY_STATE::kHovering, FLY_STATE::kAction, ATTACK_STATE_ENUM, ATTACK_STATE_ENUM::kNone, ATTACK_STATE_ENUM::kDraw, ATTACK_STATE_ENUM::kSwing, ActorState::GetLifeState, ActorState::GetFlyState, ActorState::flyState, ActorState::lifeState, ActorState::weaponState, BGSAttackData::flags, TESRace::kCanDualWield, TESRace::flags, TESRace::unarmedEquipSlot, TESCombatStyle::flags, Actor::GetHeading, Actor::DrawWeaponMagicHands, Actor::IsAttacking, Actor::currentProcess, Actor::race, BSPointerHandleManagerInterface::GetSmartPointer, AITimeStamp::timeStamp, CombatState::isFleeing, CombatState::isDetected, CombatState::activeCombatantLastSeenTime, CombatState::confidenceModifier, CombatTarget::targetHandle, CombatGroup::targets, CombatController::IsFleeing, CombatController::combatGroup, CombatController::state, CombatController::inventory, CombatController::blackboard, CombatController::behaviorController, CombatController::attackerHandle, CombatController::targetHandle, CombatController::previousTargetHandle, CombatController::startedCombat, CombatController::combatStyle, CombatController::stoppedCombat, CombatController::ignoringCombat, CombatController::inactive, CombatController::currentAimController, CombatController::currentArea, CombatController::handleCount, CombatController::cachedAttacker, CombatController::cachedTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSPointerHandle, BSPointerHandle::BSPointerHandle, BSPointerHandle::operator=, BGSWorldLocation, BGSWorldLocation::BGSWorldLocation, BSTArray, BSTArray::operator[], SpellDispelData, AIProcess, BSPointerHandleManagerInterface, CombatTarget, CombatSearchLocation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only the members used here are declared
// BGSWorldLocation::space, TESObjectREFR::position, Actor::IsBlocking, Actor::IsCasting, Actor::IsPathing, Actor::IsMoving, Actor::GetWeapon, Actor::IsRunning, Actor::GetBoundRadius, Actor::GetCurrentAttackData, CombatUtilities::CalculateDistanceSquared, CombatState::targetLost, CombatGroup::FailedToInvestigateSearchDoor, CombatController::stance: CRASHLOGGER_PDB(59818@2026.10.24)
// HandleEntry: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the members used here are declared
// CombatSearchLocation::GetScore: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CombatSearchLocation::timestamp: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::IsWithinHeadingAngle: CRASHLOGGER_PDB(59818@2026.10.24); its spelling there is isWithinHeadingAngle
// BSPathingRequest, CombatArea, NiPoint3, NiPoint3::NiPoint3, NiPoint3::operator=, NiPoint3::operator+, NiPoint3::operator-, NiPoint3::operator*, NiPoint3::operator-=, NiPoint3::operator*=, BSHandleRefObject, BSHandleRefObject::~BSHandleRefObject, TESForm, TESForm::~TESForm, MagicTarget, MagicTarget::~MagicTarget, ActorValueOwner, ActorValueOwner::~ActorValueOwner, ActorState, ActorState::~ActorState, BGSAttackData, TESRace, TESCombatStyle, AITimeStamp, AITimeStamp::AITimeStamp, CombatState, BSPathingLOSGridMap: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// TESForm::Unk001 to TESForm::Unk02F, TESObjectREFR::Unk030 to TESObjectREFR::Unk05B, TESObjectREFR::Unk05D, TESObjectREFR::Unk05F to TESObjectREFR::Unk09D, TESObjectREFR::Unk09F to TESObjectREFR::Unk0A3, ActorState::Unk001 to ActorState::Unk00C, Actor::Unk0A5: GUESS(low); virtual functions of the table that nothing here calls by name
// TargetLocationData, NiPoint3::SquaredLength, BSHandleRefObject::refCount, BSHandleRefObject::unk0C, BSPointerHandle::handle, BGSWorldLocation::location, BSTArray::elements, BSTArray::unk0C, BSTArray::count, BSTArray::unk14, TESForm::Function1d7470, BGSEquipSlot::Function1536e0, TESObjectWEAP::unk020, TESObjectWEAP::unk098, TESObjectWEAP::unk19C, TESObjectWEAP::weaponType, IsRangedWeapon, TESObjectREFR::Function86a770, TESObjectREFR::GetDistanceBetweenBounds, TESObjectREFR::unk30, TESObjectREFR::unk68, ActorState::UnkState0D, ActorState::HasAttackState, ActorState::unk08, ActorState::unk0B, ActorState::attackState, ActorState::unk0C, ActorState::unk0D, BGSAttackData::IsPower, BGSAttackData::kPower, BGSAttackData::unk10, TESRace::CanDualWield, TESRace::IsUnk16, TESRace::kUnk16, TESRace::unk020, TESRace::unk10C, TESRace::shieldBipedObject, TESRace::unk13C, TESCombatStyle::unk020, Actor::Function679a00, Actor::Function6d9310, Actor::Function6a56b0, Actor::Function6cbbf0, Actor::Function6d9250, Actor::Function6a4150, Actor::Function687400, Actor::Function6a2300, Actor::Function6cba30, Actor::Function6a4e10, Actor::unk0D0, Actor::unk100, CombatUtilities::Function86b020, CombatUtilities::Function837350, CombatUtilities::Function86a5f0, CombatUtilities::CheckDistanceProxy::distanceSquared, CombatUtilities::CheckDistanceProxy::offset, CombatUtilities::IsWithinDistance, CombatAIFormulas::Function8f20f0, CombatAIFormulas::Function8f2370, HandleEntry::flags, HandleEntry::unk04, HandleEntry::ptr, g_handleTable, BSPointerHandleLookup, BSPointerHandleLookup::Lookup, BSPointerHandleLookup::kIndexMask, BSPointerHandleLookup::kAgeMask, BSPointerHandleLookup::kInUseBit, BSPointerHandleLookup::kIndexShift, HandleLock, HandleLock::HandleLock, HandleLock::operator bool, HandleLock::get, HandleLock::hold, HandleManager17ebe0, HandleManager17ebe0::GetSmartPointer, ReferenceLock, ReferenceLock::ReferenceLock, ReferenceLock::operator bool, ReferenceLock::get, ReferenceLock::hold, CombatActorRef, CombatActorRef::handle, CombatActorRef::actor, CombatActorLock, CombatActorLock::CombatActorLock, CombatActorLock::hold, CombatActorLock::actor, CombatState::Function856ce0, CombatState::unk07, CombatState::unk08, CombatState::unk09, CombatState::unk0A, CombatState::unk0C, CombatState::lastSeenLocation, CombatState::unk20, CombatState::unk24, CombatState::unk2C, CombatState::unk68, CombatState::unk6C, CombatState::unk74, CombatState::controller, CombatTarget::unk04, CombatSearchLocation::location, CombatSearchLocation::baseScore, CombatGroup::Function81a690, CombatGroup::Function81f450, CombatGroup::unk00, CombatGroup::unk20, CombatGroup::unkD4, CombatGroup::unkE8, CombatController::MakeActorRef, CombatController::Function561bf0, CombatController::Function562740, CombatController::Function562bb0, CombatController::unk41, CombatController::unk44, CombatController::unk78, CombatController::unkA0, CombatController::unkCC: GUESS(low); the offsets, sizes, order and constants are from the listing
// BSTArray::RemoveAt, TESObjectREFR::GetWorldLocation, TESObjectREFR::GetSpace, AIProcess::GetEquippedItem, Actor::CanUseWeapon, Actor::CanMeleeAttack, Actor::CanBash, Actor::IsBashing, Actor::ShouldAttackKillActor, Actor::GetCurrentProcessType, CombatUtilities::CalculateItemRanges, CombatUtilities::IsTargetIncapacitated, CombatUtilities::CalculateItemMaxRange, CombatUtilities::IsInAttackRange, CombatUtilities::IsActorMovingToward, CombatUtilities::CalculateAnticipatedDistanceSquared, CombatUtilities::CheckMovementAngle, CombatUtilities::GetWeaponReach, CombatUtilities::IsTargetWithinStrikeAngle, CombatUtilities::CheckDistance, CombatAIFormulas::CalcAdvanceRanges, CombatAIFormulas::CalcCoverRanges, CombatAIFormulas::CalcCoverWaitTime, CombatAIFormulas::CalcRestorePercentage, CombatAIFormulas::CalcRestoreRestrictTime, CombatAIFormulas::CalcBlockStopDistance, CombatState::CheckTargetEngaged, CombatState::UpdateThreatRatio, CombatState::TargetChanged, CombatState::threatRatio, CombatState::lastAttackedTimeStamp, CombatState::currentConfidence, BSPathingLOSGridMap::IsLocationSeen, CombatGroup::UpdateCombatStrength, CombatGroup::GetTargetStrength, CombatGroup::FindSearchLocation, CombatGroup::InvestigatedSearchLocation, CombatGroup::groupStrength, CombatGroup::pathingLOSGridMap, CombatGroup::searchCenter, CombatController::GetAttacker, CombatController::GetTarget, CombatController::IsTargetReachable, CombatController::CheckStraightPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); members are spelled there with a type prefix (spPath, fReach)
// CombatUtilities, CombatUtilities::CheckDistanceProxy, CombatUtilities::CheckDistanceProxy::CheckDistanceProxy, CombatUtilities::CheckDistanceProxy::operator<, CombatAIFormulas: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only the members used here are declared
// ActorState::IsWindingUpAttack, ActorState::SetAttackState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there a member of Actor
// ActorMagicCaster, CombatInventoryItem, EffectSetting, MagicItem, CombatInventory, CombatBlackboard, EnchantmentItem, BSPathingLocation, CombatBehaviorController: declared here only; labelled in ActorMagicCaster.h, CombatInventory.h, CombatMagicItemData.h, CombatPath.h
#pragma once

#include "../../../gamebryo/nimain/NiPointer.h"
#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Actor;
class ActorMagicCaster;
class TESObjectREFR;
class BGSEquipSlot;
class CombatController;
class CombatGroup;
class CombatInventoryItem;
class BSPathingRequest;
template <class T>
class BSTSmartPointer;
class TargetLocationData;
class CombatArea;
class EffectSetting;
class EnchantmentItem;
class TESObjectWEAP;
class MagicItem;

// The combat classes seen while a fight runs: the controller with its state and inventory, the actors it names and the
// items they can use. Each class declares only the members and functions that the units of this group use.

struct NiPoint3
{
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
    }
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    NiPoint3 operator+(const NiPoint3& a_rhs) const { return NiPoint3(x + a_rhs.x, y + a_rhs.y, z + a_rhs.z); }
    NiPoint3 operator-(const NiPoint3& a_rhs) const { return NiPoint3(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z); }
    NiPoint3 operator*(float a_scale) const { return NiPoint3(x * a_scale, y * a_scale, z * a_scale); }
    NiPoint3& operator-=(const NiPoint3& a_rhs)
    {
        x -= a_rhs.x;
        y -= a_rhs.y;
        z -= a_rhs.z;
        return *this;
    }
    NiPoint3& operator*=(float a_scale)
    {
        x *= a_scale;
        y *= a_scale;
        z *= a_scale;
        return *this;
    }
    float operator*(const NiPoint3& a_rhs) const { return x * a_rhs.x + y * a_rhs.y + z * a_rhs.z; }

    float SquaredLength() const { return x * x + y * y + z * z; }
    // Brings the length to one, or to zero for a very short vector, and returns the old length.
    float Unitize()
    {
        float length = std::sqrt(SquaredLength());
        if (length > 1e-06f) {
            *this *= 1.0f / length;
        } else {
            x = 0.0f;
            y = 0.0f;
            z = 0.0f;
            length = 0.0f;
        }
        return length;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The counted base of what a handle can name. The count shares its word with the object's place in the handle table.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(BSHandleRefObject, refCount) == 0x08, "BSHandleRefObject::refCount offset");

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(0) {}
    // A copy takes the number only and leaves the reference count of the object alone. Written out as in the merged CombatBehaviorSavedData.h.
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}
    BSPointerHandle& operator=(const BSPointerHandle& a_rhs)
    {
        handle = a_rhs.handle;
        return *this;
    }

    explicit operator bool() const { return handle != 0; }

    std::uint32_t handle;  // 00
};
using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// A place in the world: a point and the cell or world it lies in.
struct BGSWorldLocation
{
    BGSWorldLocation() {}
    BGSWorldLocation(const NiPoint3& a_location, void* a_space) : location(a_location), space(a_space) {}

    NiPoint3 location;  // 00
    void*    space;     // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// An engine array: the elements on the heap, then their number.
template <class T>
class BSTArray
{
public:
    std::uint32_t size() const { return count; }
    bool          empty() const { return count == 0; }
    T*            begin() const { return elements; }
    T*            end() const { return elements + count; }
    T&            operator[](std::uint32_t a_index) const { return elements[a_index]; }

    void RemoveAt(std::uint32_t a_index, std::uint32_t a_count);  // callee at 0x82c610 for the equipped items

    T*            elements;  // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t count;     // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

enum class FormType : std::uint8_t
{
    Weapon = 41
};

class TESForm
{
public:
    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860
    BGSEquipSlot* Function1d7470();                      // callee at 0x1d7470

    virtual ~TESForm();  // 000
    virtual void Unk001();  // 001
    virtual void Unk002();  // 002
    virtual void Unk003();  // 003
    virtual void Unk004();  // 004
    virtual void Unk005();  // 005
    virtual void Unk006();  // 006
    virtual void Unk007();  // 007
    virtual void Unk008();  // 008
    virtual void Unk009();  // 009
    virtual void Unk00A();  // 00A
    virtual void Unk00B();  // 00B
    virtual void Unk00C();  // 00C
    virtual void Unk00D();  // 00D
    virtual void Unk00E();  // 00E
    virtual void Unk00F();  // 00F
    virtual void Unk010();  // 010
    virtual void Unk011();  // 011
    virtual void Unk012();  // 012
    virtual void Unk013();  // 013
    virtual void Unk014();  // 014
    virtual void Unk015();  // 015
    virtual void Unk016();  // 016
    virtual void Unk017();  // 017
    virtual void Unk018();  // 018
    virtual void Unk019();  // 019
    virtual void Unk01A();  // 01A
    virtual void Unk01B();  // 01B
    virtual void Unk01C();  // 01C
    virtual void Unk01D();  // 01D
    virtual void Unk01E();  // 01E
    virtual void Unk01F();  // 01F
    virtual void Unk020();  // 020
    virtual void Unk021();  // 021
    virtual void Unk022();  // 022
    virtual void Unk023();  // 023
    virtual void Unk024();  // 024
    virtual void Unk025();  // 025
    virtual void Unk026();  // 026
    virtual void Unk027();  // 027
    virtual void Unk028();  // 028
    virtual void Unk029();  // 029
    virtual void Unk02A();  // 02A
    virtual void Unk02B();  // 02B
    virtual void Unk02C();  // 02C
    virtual void Unk02D();  // 02D
    virtual void Unk02E();  // 02E
    virtual void Unk02F();  // 02F

    void*         sourceFiles;  // 08
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;     // 1A
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");

class BGSEquipSlot : public TESForm
{
public:
    std::uint32_t Function1536e0() const;  // callee at 0x1536e0
};

enum class WEAPON_TYPE : std::uint8_t
{
    kBow = 7,
    kCrossbow = 9
};

class TESObjectWEAP : public TESForm
{
public:
    bool IsRanged() const { return weaponType == WEAPON_TYPE::kBow || weaponType == WEAPON_TYPE::kCrossbow; }

    std::uint32_t    unk020[28];      // 020
    EnchantmentItem* formEnchanting;  // 090
    std::uint32_t    unk098[65];      // 098
    std::uint8_t     unk19C;          // 19C
    WEAPON_TYPE      weaponType;      // 19D
};
static_assert(offsetof(TESObjectWEAP, weaponType) == 0x19D, "TESObjectWEAP::weaponType offset");

// Whether a form is a weapon that needs ammunition.
inline bool IsRangedWeapon(const TESForm* a_form)
{
    return a_form->formType == FormType::Weapon && static_cast<const TESObjectWEAP*>(a_form)->IsRanged();
}

// A form placed in the world. The slots up to the last one used here are declared so that the named ones stand at their places.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk030();  // 030
    virtual void Unk031();  // 031
    virtual void Unk032();  // 032
    virtual void Unk033();  // 033
    virtual void Unk034();  // 034
    virtual void Unk035();  // 035
    virtual void Unk036();  // 036
    virtual void Unk037();  // 037
    virtual void Unk038();  // 038
    virtual void Unk039();  // 039
    virtual void Unk03A();  // 03A
    virtual void Unk03B();  // 03B
    virtual void Unk03C();  // 03C
    virtual void Unk03D();  // 03D
    virtual void Unk03E();  // 03E
    virtual void Unk03F();  // 03F
    virtual void Unk040();  // 040
    virtual void Unk041();  // 041
    virtual void Unk042();  // 042
    virtual void Unk043();  // 043
    virtual void Unk044();  // 044
    virtual void Unk045();  // 045
    virtual void Unk046();  // 046
    virtual void Unk047();  // 047
    virtual void Unk048();  // 048
    virtual void Unk049();  // 049
    virtual void Unk04A();  // 04A
    virtual void Unk04B();  // 04B
    virtual void Unk04C();  // 04C
    virtual void Unk04D();  // 04D
    virtual void Unk04E();  // 04E
    virtual void Unk04F();  // 04F
    virtual void Unk050();  // 050
    virtual void Unk051();  // 051
    virtual void Unk052();  // 052
    virtual void Unk053();  // 053
    virtual void Unk054();  // 054
    virtual void Unk055();  // 055
    virtual void Unk056();  // 056
    virtual void Unk057();  // 057
    virtual void Unk058();  // 058
    virtual void Unk059();  // 059
    virtual void Unk05A();  // 05A
    virtual void Unk05B();  // 05B
    virtual ActorMagicCaster* GetMagicCaster(std::uint32_t a_source);  // 05C
    virtual void Unk05D();  // 05D
    virtual bool IsChild() const;  // 05E
    virtual void Unk05F();  // 05F
    virtual void Unk060();  // 060
    virtual void Unk061();  // 061
    virtual void Unk062();  // 062
    virtual void Unk063();  // 063
    virtual void Unk064();  // 064
    virtual void Unk065();  // 065
    virtual void Unk066();  // 066
    virtual void Unk067();  // 067
    virtual void Unk068();  // 068
    virtual void Unk069();  // 069
    virtual void Unk06A();  // 06A
    virtual void Unk06B();  // 06B
    virtual void Unk06C();  // 06C
    virtual void Unk06D();  // 06D
    virtual void Unk06E();  // 06E
    virtual void Unk06F();  // 06F
    virtual void Unk070();  // 070
    virtual void Unk071();  // 071
    virtual void Unk072();  // 072
    virtual void Unk073();  // 073
    virtual void Unk074();  // 074
    virtual void Unk075();  // 075
    virtual void Unk076();  // 076
    virtual void Unk077();  // 077
    virtual void Unk078();  // 078
    virtual void Unk079();  // 079
    virtual void Unk07A();  // 07A
    virtual void Unk07B();  // 07B
    virtual void Unk07C();  // 07C
    virtual void Unk07D();  // 07D
    virtual void Unk07E();  // 07E
    virtual void Unk07F();  // 07F
    virtual void Unk080();  // 080
    virtual void Unk081();  // 081
    virtual void Unk082();  // 082
    virtual void Unk083();  // 083
    virtual void Unk084();  // 084
    virtual void Unk085();  // 085
    virtual void Unk086();  // 086
    virtual void Unk087();  // 087
    virtual void Unk088();  // 088
    virtual void Unk089();  // 089
    virtual void Unk08A();  // 08A
    virtual void Unk08B();  // 08B
    virtual void Unk08C();  // 08C
    virtual void Unk08D();  // 08D
    virtual void Unk08E();  // 08E
    virtual void Unk08F();  // 08F
    virtual void Unk090();  // 090
    virtual void Unk091();  // 091
    virtual void Unk092();  // 092
    virtual void Unk093();  // 093
    virtual void Unk094();  // 094
    virtual void Unk095();  // 095
    virtual void Unk096();  // 096
    virtual void Unk097();  // 097
    virtual void Unk098();  // 098
    virtual void Unk099();  // 099
    virtual void Unk09A();  // 09A
    virtual void Unk09B();  // 09B
    virtual void Unk09C();  // 09C
    virtual void Unk09D();  // 09D
    virtual TESForm* GetCurrentAmmo() const;  // 09E
    virtual void Unk09F();  // 09F
    virtual void Unk0A0();  // 0A0
    virtual void Unk0A1();  // 0A1
    virtual void Unk0A2();  // 0A2
    virtual void Unk0A3();  // 0A3

    BGSWorldLocation GetWorldLocation() const;                 // callee at 0x2f0b70
    void*            GetSpace() const;                 // callee at 0x2f3d30
    float            Function86a770(const BGSWorldLocation& a_location) const;  // callee at 0x86a770
    float GetDistanceBetweenBounds(TESObjectREFR* a_other);  // callee at 0x8669a0
    bool  IsWithinHeadingAngle(const NiPoint3& a_location, float a_angle);  // callee at 0x6a3290

    void*         unk30[2];         // 30
    TESForm*      objectReference;  // 40
    NiPoint3      angle;            // 48
    NiPoint3      position;         // 54
    void*         parentCell;       // 60
    void*         unk68[7];         // 68
};
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR::position offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

struct SpellDispelData;

// What magic can act on. Only the destructor of its virtual functions is declared.
class MagicTarget
{
public:
    virtual ~MagicTarget();  // 00

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

enum class ActorValue : std::int32_t
{
    kNone = -1,
    kAggression = 0,
    kHealth = 24,
    kMagicka = 25,
    kRightItemCharge = 64,
    kLeftItemCharge = 82
};

class ActorValueOwner
{
public:
    virtual ~ActorValueOwner();                           // 00
    virtual float GetActorValue(ActorValue a_akValue);    // 01
    virtual float GetPermanentActorValue(ActorValue a_akValue);  // 02
    virtual float GetBaseActorValue(ActorValue a_akValue);  // 03
};

enum class ACTOR_LIFE_STATE : std::uint32_t
{
    kEssentialDown = 7,
    kBleedout = 8
};

enum class FLY_STATE : std::uint32_t
{
    kHovering = 3,
    kAction = 6
};

enum class ATTACK_STATE_ENUM : std::uint32_t
{
    kNone = 0,
    kDraw = 1,
    kSwing = 2
};

class ActorState
{
public:
    virtual ~ActorState();  // 00
    virtual void Unk001();  // 001
    virtual void Unk002();  // 002
    virtual void Unk003();  // 003
    virtual void Unk004();  // 004
    virtual void Unk005();  // 005
    virtual void Unk006();  // 006
    virtual void Unk007();  // 007
    virtual void Unk008();  // 008
    virtual void Unk009();  // 009
    virtual void Unk00A();  // 00A
    virtual void Unk00B();  // 00B
    virtual void Unk00C();  // 00C
    virtual float UnkState0D() const;  // 0D

    ACTOR_LIFE_STATE GetLifeState() const { return static_cast<ACTOR_LIFE_STATE>(lifeState); }
    // Whether an attack is under way.
    bool HasAttackState() const { return static_cast<ATTACK_STATE_ENUM>(attackState) != ATTACK_STATE_ENUM::kNone; }
    // Whether the actor draws back for an attack.
    bool IsWindingUpAttack() const { return static_cast<ATTACK_STATE_ENUM>(attackState) == ATTACK_STATE_ENUM::kDraw; }
    void SetAttackState(ATTACK_STATE_ENUM a_state) { attackState = static_cast<std::uint32_t>(a_state); }

    FLY_STATE GetFlyState() const { return static_cast<FLY_STATE>(flyState); }

    std::uint32_t unk08 : 18;     // 08
    std::uint32_t flyState : 3;   // 08 (bit 18)
    std::uint32_t lifeState : 4;  // 08 (bit 21)
    std::uint32_t unk0B : 3;      // 0B (bit 1)
    std::uint32_t attackState : 4;  // 0B (bit 4)
    std::uint32_t unk0C : 5;      // 0C
    std::uint32_t weaponState : 3;  // 0C (bit 5)
    std::uint32_t unk0D : 24;     // 0D
};
static_assert(sizeof(ActorState) == 0x10, "ActorState size");

class BGSAttackData : public NiRefObject
{
public:
    bool IsPower() const { return (flags & kPower) != 0; }

    static constexpr std::uint32_t kPower = 1 << 2;

    void*         unk10[3];  // 10
    std::uint32_t flags;     // 28
};
static_assert(offsetof(BGSAttackData, flags) == 0x28, "BGSAttackData::flags offset");

class AIProcess
{
public:
    TESForm* GetEquippedItem(BGSEquipSlot* a_equipSlot);  // callee at 0x6eaf60
};

class TESRace : public TESForm
{
public:
    // Whether actors of this race may hold a one-handed weapon in either hand.
    bool CanDualWield() const { return (flags & kCanDualWield) != 0; }

    bool IsUnk16() const { return (flags & kUnk16) != 0; }

    static constexpr std::uint32_t kUnk16 = 1 << 16;
    static constexpr std::uint32_t kCanDualWield = 1 << 30;

    std::uint32_t unk020[58];        // 020
    std::uint32_t flags;             // 108
    std::uint32_t unk10C[11];        // 10C
    std::uint32_t shieldBipedObject;  // 138
    std::uint32_t unk13C[189];       // 13C
    BGSEquipSlot* unarmedEquipSlot;  // 430
};
static_assert(offsetof(TESRace, flags) == 0x108, "TESRace::flags offset");
static_assert(offsetof(TESRace, shieldBipedObject) == 0x138, "TESRace::shieldBipedObject offset");
static_assert(offsetof(TESRace, unarmedEquipSlot) == 0x430, "TESRace::unarmedEquipSlot offset");

class TESCombatStyle : public TESForm
{
public:
    std::uint32_t unk020[31];  // 020
    std::uint32_t flags;       // 09C
};
static_assert(offsetof(TESCombatStyle, flags) == 0x9C, "TESCombatStyle::flags offset");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState
{
public:
    virtual float GetHeading(bool a_ignoreRaceSettings);  // 0A4
    virtual void Unk0A5();  // 0A5
    virtual void DrawWeaponMagicHands(bool a_draw);  // 0A6

    bool  CanUseWeapon(const TESObjectWEAP* a_weapon, bool a_ignorePlayable);  // callee at 0x68ac70
    float Function679a00(ActorValue a_akValue);    // callee at 0x679a00
    bool  IsBlocking() const;                      // callee at 0x6aef60
    bool  IsAttacking() const;                     // callee at 0x6cb920
    bool  IsCasting(const MagicItem* a_spell) const;  // callee at 0x6d6780
    float Function6d9310(std::uint32_t a_variation);  // callee at 0x6d9310
    bool  IsPathing() const;                       // callee at 0x6a6980
    bool  CanMeleeAttack() const;                  // callee at 0x6cbab0
    bool  CanBash() const;                  // callee at 0x6cbb70
    bool  IsBashing() const;                  // callee at 0x6cba10
    bool  IsMoving() const;                        // callee at 0x6aefa0
    TESObjectWEAP* GetWeapon(bool a_left);  // callee at 0x6ca140
    void  Function6a56b0(const BSTSmartPointer<BSPathingRequest>& a_request);  // callee at 0x6a56b0
    bool  Function6cbbf0() const;                  // callee at 0x6cbbf0
    std::int32_t Function6d9250();                 // callee at 0x6d9250
    float Function6a4150();                        // callee at 0x6a4150
    ActorHandle Function687400();                  // callee at 0x687400
    TargetLocationData* Function6a2300(Actor* a_target, std::uint32_t a_type);  // callee at 0x6a2300
    bool  Function6cba30();                        // callee at 0x6cba30
    void  Function6a4e10();                        // callee at 0x6a4e10
    bool  IsRunning() const;                       // callee at 0x6742a0
    bool  ShouldAttackKillActor(Actor* a_target);         // callee at 0x6c9200
    std::int32_t GetCurrentProcessType() const;    // callee at 0x675520
    float GetBoundRadius();                        // callee at 0x685900
    NiPointer<BGSAttackData>& GetCurrentAttackData();  // callee at 0x6ca270

    std::uint32_t unk0D0[10];      // 0D0
    AIProcess*    currentProcess;  // 0F8
    std::uint32_t unk100[62];      // 100
    TESRace*      race;            // 1F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

// Questions about the reach and distance of fighting actors.
class CombatUtilities
{
public:
    static bool  CalculateItemRanges(Actor* a_actor, TESForm* a_weapon, float* a_minimum, float* a_maximum, TESForm* a_ammo);  // callee at 0x86aca0
    static bool  IsTargetIncapacitated(Actor* a_actor);                                         // callee at 0x86aa30
    static float CalculateItemMaxRange(Actor* a_actor, TESForm* a_weapon, TESForm* a_ammo);     // callee at 0x86afe0
    static float Function86b020(Actor* a_actor, TESForm* a_weapon, TESForm* a_ammo);     // callee at 0x86b020
    static float Function837350(Actor* a_actor, Actor* a_target);                        // callee at 0x837350
    static float CalculateDistanceSquared(const TESObjectREFR* a_ref1, const TESObjectREFR* a_ref2);  // callee at 0x86a730
    static bool  IsInAttackRange(Actor* a_actor, Actor* a_target, float a_distance);      // callee at 0x86b3d0
    static bool  IsActorMovingToward(const TESObjectREFR* a_ref, const NiPoint3& a_location);  // callee at 0x86a950
    static float CalculateAnticipatedDistanceSquared(Actor* a_actor, Actor* a_target, float a_time);             // callee at 0x86a530
    static float Function86a5f0(Actor* a_actor, Actor* a_target, float a_time);             // callee at 0x86a5f0
    static bool  CheckMovementAngle(const NiPoint3& a_from, const NiPoint3& a_to, const NiPoint3& a_target, float a_angle);  // callee at 0x86b740
    static float GetWeaponReach(TESObjectREFR* a_attacker, TESObjectWEAP* a_weapon);        // callee at 0x866b20
    static bool  IsTargetWithinStrikeAngle(Actor* a_attacker, Actor* a_target, const NiPoint3& a_attackerLocation, const NiPoint3& a_targetLocation,
        BGSAttackData* a_attackData, float a_angleMult, float* a_delta, bool a_striking);  // callee at 0x867ca0

    // A squared distance that waits for the range it is held against.
    struct CheckDistanceProxy
    {
        CheckDistanceProxy(float a_distanceSquared, float a_offset) : distanceSquared(a_distanceSquared), offset(a_offset) {}

        // Whether the distance is less than the range plus the offset.
        // NOTE: tested the other way round, as in the original; a distance that is not a number counts as near.
        bool operator<(float a_range) const
        {
            const float limit = offset + a_range;
            return !(distanceSquared >= limit * limit);
        }

        float distanceSquared;  // 00
        float offset;           // 04
    };

    // Whether two objects are closer than a distance.
    // NOTE: tested the other way round, as in the original; a distance that is not a number counts as near.
    static bool IsWithinDistance(const TESObjectREFR* a_ref1, const TESObjectREFR* a_ref2, float a_distance)
    {
        return !(CalculateDistanceSquared(a_ref1, a_ref2) >= a_distance * a_distance);
    }

    static CheckDistanceProxy CheckDistance(const TESObjectREFR* a_ref1, const TESObjectREFR* a_ref2, float a_offset)
    {
        return CheckDistanceProxy(CalculateDistanceSquared(a_ref1, a_ref2), a_offset);
    }
};

// The numbers that a fight is steered by, worked out from an actor's settings and combat style.
class CombatAIFormulas
{
public:
    static void  CalcAdvanceRanges(Actor* a_actor, Actor* a_target, float* a_range, float* a_angle);  // callee at 0x8f1c90
    static float Function8f20f0(Actor* a_actor);                                         // callee at 0x8f20f0
    static bool  CalcCoverRanges(Actor* a_actor, float* a_minimum, float* a_maximum);    // callee at 0x8f2180
    static float CalcCoverWaitTime(Actor* a_actor);                                      // callee at 0x8f2220
    static float Function8f2370(Actor* a_actor);                                         // callee at 0x8f2370
    static float CalcRestorePercentage(Actor* a_actor, ActorValue a_akValue);            // callee at 0x8f26a0
    static float CalcRestoreRestrictTime(ActorValue a_akValue);                          // callee at 0x8f2700
    static float CalcBlockStopDistance(Actor* a_actor, Actor* a_target);                 // callee at 0x8f2a50
};

// One place of the handle table.
struct HandleEntry
{
    std::uint32_t      flags;  // 00
    std::uint32_t      unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

// Turns handles into counted pointers; both copies of the lookup in the image have this body.
struct BSPointerHandleLookup
{
    // Points the output at the object the handle names, or at nothing when the handle is empty or stale.
    template <class T>
    static bool Lookup(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const std::uint32_t handle = a_handle.handle;
        if (handle) {
            const std::uint32_t index = handle & kIndexMask;
            const std::uint32_t age = handle & kAgeMask;
            const HandleEntry&  entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
                (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

    static constexpr std::uint32_t kIndexMask = 0xFFFFF;
    static constexpr std::uint32_t kAgeMask = 0x3F00000;
    static constexpr std::uint32_t kInUseBit = 1 << 26;
    static constexpr std::uint32_t kIndexShift = 11;
};

class BSPointerHandleManagerInterface
{
public:
    // The body follows the listings of 0x2676c0 (Actor) and 0x17ed00 (TESObjectREFR) and has the steps of the
    // merged unit BSPointerHandle_2676c0.cpp. That unit compares the function for Actor; it is not compared here.
    template <class T>
    // noinline: own body at 0x17ed00 (TESObjectREFR) and 0x2676c0 (Actor); the image calls it out of line from every compared function that looks a handle up here
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// Holds the object a handle names for as long as the lock lives. It takes a copy of the handle, as its two users in the
// image do; ReferenceLock below reads the handle where it is kept.
template <class T>
struct HandleLock
{
    explicit HandleLock(BSPointerHandle<T> a_handle) { BSPointerHandleManagerInterface::GetSmartPointer(a_handle, hold); }

    explicit operator bool() const { return static_cast<bool>(hold); }
    T* get() const { return hold.get(); }

    NiPointer<T> hold;  // 00
};

// The image has a second copy of the lookup, which some callers use for a reference.
template <class T>
class HandleManager17ebe0
{
public:
    // The body follows the listing of 0x17ebe0 but is not compared; it is visible because the compiler looks into it when it compiles a caller.
    // noinline: own body at 0x17ebe0; the image calls it out of line from the compared function that uses this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

// The same for a caller that looks its own member up in place, as the behavior at 0x8c85a0 does.
template <class T>
struct ReferenceLock
{
    explicit ReferenceLock(const BSPointerHandle<T>& a_handle) { HandleManager17ebe0<T>::GetSmartPointer(a_handle, hold); }

    explicit operator bool() const { return static_cast<bool>(hold); }
    T* get() const { return hold.get(); }

    NiPointer<T> hold;  // 00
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
            BSPointerHandleManagerInterface::GetSmartPointer(a_ref.handle, hold);
            actor = hold.get();
        } else {
            actor = a_ref.actor;
        }
    }

    NiPointer<Actor> hold;   // 00
    Actor*           actor;  // 08
};

struct AITimeStamp
{
    AITimeStamp(float a_timeStamp) : timeStamp(a_timeStamp) {}

    float timeStamp;  // 0
};

class CombatState
{
public:
    bool CheckTargetEngaged();  // callee at 0x856750
    bool Function856ce0();      // compared: 0x856ce0
    void UpdateThreatRatio();      // compared: 0x856b90
    void TargetChanged();      // compared: 0x8564d0

    float             threatRatio;         // 00
    bool              isFleeing;           // 04
    bool              isDetected;          // 05
    bool              targetLost;          // 06
    bool              unk07;               // 07
    bool              unk08;               // 08
    bool              unk09;               // 09
    bool              unk0A;               // 0A
    std::uint32_t     unk0C;               // 0C
    NiPoint3          lastSeenLocation;    // 10
    AITimeStamp       activeCombatantLastSeenTime;  // 1C
    float             unk20;               // 20
    std::uint32_t     unk24;               // 24
    float             lastAttackedTimeStamp;  // 28
    std::uint32_t     unk2C[15];           // 2C
    float             unk68;               // 68
    bool              unk6C;               // 6C
    std::uint8_t      currentConfidence;   // 6D
    float             confidenceModifier;  // 70
    std::uint32_t     unk74[9];            // 74
    CombatController* controller;          // 98
};
static_assert(offsetof(CombatState, confidenceModifier) == 0x70, "CombatState::confidenceModifier offset");
static_assert(offsetof(CombatState, controller) == 0x98, "CombatState::controller offset");

// An enemy that a side of the fight knows of.
class CombatTarget
{
public:
    ActorHandle   targetHandle;  // 00
    std::uint32_t unk04[41];     // 04
};
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");

// A place where the enemy may be, found when the fight lost sight of it.
struct CombatSearchLocation
{
    // How much the place is worth searching: the base score, less one for each second since then.
    float GetScore() const;

    BGSWorldLocation location;    // 00
    float            timestamp;   // 18
    float            baseScore;   // 1C
};
static_assert(sizeof(CombatSearchLocation) == 0x20, "CombatSearchLocation size");

class BSPathingLocation;

// Which places of the searched ground the group has seen.
class BSPathingLOSGridMap
{
public:
    bool IsLocationSeen(const BSPathingLocation& a_location) const;  // callee at 0x1200bc0
};

// The allies fighting on one side.
class CombatGroup
{
public:
    void  UpdateCombatStrength();           // callee at 0x81f4d0
    float GetTargetStrength(Actor* a_actor);  // callee at 0x81f830
    CombatSearchLocation* FindSearchLocation(Actor* a_actor, std::uint32_t a_priority, float a_time = -FLT_MAX);  // callee at 0x81ea50
    void  Function81a690(Actor* a_target, std::int32_t& a_count, float& a_time, bool& a_unk1, bool& a_unk2);  // callee at 0x81a690
    void  Function81f450(TESObjectREFR* a_door);  // callee at 0x81f450
    void  FailedToInvestigateSearchDoor(TESObjectREFR* a_door);  // callee at 0x81f470
    void  InvestigatedSearchLocation(const BGSWorldLocation& a_location);  // callee at 0x81eb60

    void*                      unk00;    // 00
    BSTArray<CombatTarget> targets;  // 08
    std::uint32_t              unk20[44];  // 20
    float                      groupStrength;  // D0
    std::uint32_t              unkD4[3];  // D4
    BSPathingLOSGridMap*          pathingLOSGridMap;  // E0
    std::uint32_t              unkE8[6];   // E8
    BGSWorldLocation           searchCenter;  // 100
};
static_assert(offsetof(CombatGroup, groupStrength) == 0xD0, "CombatGroup::groupStrength offset");

class CombatInventory;
class CombatBlackboard;
class CombatBehaviorController;

class CombatController
{
public:
    // The cached actor is used while handleCount is non-zero, the handle otherwise.
    static CombatActorRef MakeActorRef(std::uint32_t a_handleCount, const ActorHandle& a_handle, Actor* const& a_cached)
    {
        std::uint32_t handle;
        Actor*        actor;
        if (a_handleCount) {
            actor = a_cached;
            handle = 0;
        } else {
            handle = a_handle.handle;
            actor = nullptr;
        }
        CombatActorRef ref;
        ref.handle.handle = handle;
        ref.actor = actor;
        return ref;
    }

    // The actor the controller fights for.
    CombatActorRef GetAttacker() const { return MakeActorRef(handleCount, attackerHandle, cachedAttacker); }
    // The actor it fights.
    CombatActorRef GetTarget() const { return MakeActorRef(handleCount, targetHandle, cachedTarget); }

    bool IsFleeing() const;                    // callee at 0x561300
    bool IsTargetReachable(float a_distance);  // callee at 0x563540
    void Function561bf0(bool a_value);         // callee at 0x561bf0
    void Function562740(bool a_value);         // callee at 0x562740
    bool Function562bb0(const NiPoint3& a_location);  // callee at 0x562bb0
    bool CheckStraightPath(const NiPoint3& a_location, float a_speed, float a_radius);  // callee at 0x5631b0

    CombatGroup*              combatGroup;           // 00
    CombatState*              state;                 // 08
    CombatInventory*          inventory;             // 10
    CombatBlackboard*         blackboard;            // 18
    CombatBehaviorController* behaviorController;    // 20
    ActorHandle               attackerHandle;        // 28
    ActorHandle               targetHandle;          // 2C
    ActorHandle               previousTargetHandle;  // 30
    std::uint8_t              stance;                // 34
    bool                      startedCombat;         // 35
    TESCombatStyle*           combatStyle;           // 38
    bool                      stoppedCombat;         // 40
    bool                      unk41;                 // 41
    bool                      ignoringCombat;        // 42
    bool                      inactive;              // 43
    std::uint32_t             unk44[11];             // 44
    void*                     currentAimController;  // 70
    std::uint32_t             unk78[8];              // 78
    CombatArea*               currentArea;           // 98
    std::uint32_t             unkA0[10];             // A0
    std::uint32_t             handleCount;           // C8
    std::uint32_t             unkCC;                 // CC
    Actor*                    cachedAttacker;        // D0
    Actor*                    cachedTarget;          // D8
};
static_assert(offsetof(CombatController, attackerHandle) == 0x28, "CombatController::attackerHandle offset");
static_assert(offsetof(CombatController, currentAimController) == 0x70, "CombatController::currentAimController offset");
static_assert(offsetof(CombatController, handleCount) == 0xC8, "CombatController::handleCount offset");
static_assert(offsetof(CombatController, cachedTarget) == 0xD8, "CombatController::cachedTarget offset");
