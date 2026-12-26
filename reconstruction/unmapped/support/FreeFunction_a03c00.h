// Source exposure: mixed (the pinned image listing and its RTTI; community declarations); NativeFunctionBase_a03c00.h, IVirtualMachine.h, Actor_a017f0.h, Actor_a01ab0.h, Actor_a02410.h, Actor_a02640.h, Actor_a02960.h, FreeFunction_a0d4b0.h, FreeFunction_a0d500.h, FreeFunction_a0d560.h, FreeFunction_a0d570.h, VPtrDispatch1.h, Actor_6740b0.h, Actor_a012c0.h, FreeFunction_9ffb30.h, FreeFunction_a003e0.h, FreeFunction_a00bb0.h, FreeFunction_a03ba0.h, FreeFunction_a0d440.h, FreeFunction_a0d490.h, FreeFunction_a0d4a0.h, FreeFunction_a0d510.h, FreeFunction_a0d6e0.h, FreeFunction_a0d8e0.h, FreeFunction_a0d900.h: labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, on the community declarations named in the header and the shared header of the script-command lists; adapted from their compared units in this project: ActorIsBleedingOut_a00ea0 (skyrim/papyrus/Actor_a00ea0.cpp), ActorGetSitState_a01200 (skyrim/papyrus/Actor_a01200.cpp), ActorGetSleepState_a01260 (skyrim/papyrus/Actor_a01260.cpp), Functiona0d510 (unmapped/wrappers/FreeFunction_a0d510.cpp) and Functiona0d560 (bsscript/FreeFunction_a0d560.cpp).
// BSScript::IVirtualMachine, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in bsscript/IVirtualMachine.h
// Actor_a017f0::PathToReference, Actor_a01ab0::RemoveFromAllFactions, Actor_a02410::SetEyeTexture, Actor_a02640::SetLookAt, Actor_a02960::Functiona02960, Functiona0d4b0, Functiona0d500, Functiona0d560, Functiona0d570, NativeTargeta0d560, NativeVMa0d560, flags204: from bsscript/Actor_a017f0.h, bsscript/Actor_a01ab0.h, bsscript/Actor_a02410.h, bsscript/Actor_a02640.h, bsscript/Actor_a02960.h, bsscript/FreeFunction_a0d4b0.h, bsscript/FreeFunction_a0d500.h, bsscript/FreeFunction_a0d560.h, bsscript/FreeFunction_a0d570.h, labelled there
// Actor, ActorState, ActorState1, actorState, actorState1, lifeState, sitSleepState, papyrus, PlayIdle, PlayIdleWithTarget, papyrus::Actor::PlayIdle, papyrus::Actor::PlayIdleWithTarget: from skyrim_shared/actors/Actor_6740b0.h, skyrim_shared/actors/Actor_a012c0.h, labelled there
// Function9ffb30, Functiona003e0, Functiona00bb0, Functiona03ba0, Functiona0d440, Functiona0d490, Functiona0d4a0, Functiona0d510, Functiona0d6e0, Functiona0d8e0, Functiona0d900, Hosta0d510, flagsc8: from unmapped/wrappers/FreeFunction_9ffb30.h, FreeFunction_a003e0.h, FreeFunction_a00bb0.h, FreeFunction_a03ba0.h, FreeFunction_a0d440.h, FreeFunction_a0d490.h, FreeFunction_a0d4a0.h, FreeFunction_a0d510.h, FreeFunction_a0d6e0.h, FreeFunction_a0d8e0.h, FreeFunction_a0d900.h beside it, labelled there
// NativeFunction0, NativeFunction1, NativeFunction2, NativeFunction3, NativeFunction9, NativeLatentFunction0, NativeLatentFunction2, NativeLatentFunction4, kNativeRegistrationContext, NativeMemoryContext, BGSAssociationType, BGSKeyword, BGSListForm, BGSOutfit, BGSPerk, BGSTextureSet, EffectSetting, SpellItem, TESFaction, TESForm, TESIdleForm, TESNPC, TESObjectARMO, TESObjectREFR, TESObjectWEAP, TESPackage, TESRace, TESShout: from unmapped/support/NativeFunctionBase_a03c00.h, labelled there
// a_host, a_target: GUESS(low)
// context: GUESS(low)
// ACTOR_LIFE_STATE, ACTOR_LIFE_STATE::kEssentialDown, ACTOR_LIFE_STATE::kBleedout, SIT_SLEEP_STATE, SIT_SLEEP_STATE::kWantToSit, SIT_SLEEP_STATE::kWaitingForSitAnim, SIT_SLEEP_STATE::kIsSitting, SIT_SLEEP_STATE::kWantToStand, SIT_SLEEP_STATE::kWantToSleep, SIT_SLEEP_STATE::kWaitingForSleepAnim, SIT_SLEEP_STATE::kIsSleeping, SIT_SLEEP_STATE::kWantToWake: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SitState, SitState::kNo, SitState::kPending, SitState::kYes, SitState::kLeaving, SleepState, SleepState::kNo, SleepState::kPending, SleepState::kYes, SleepState::kLeaving, a_stackId, a_self, state: GUESS(low); the numbers a script gets
// ActorKeepOffsetFromActor_a010d0: GUESS(low); after the script class and function name it is registered under; declared without its parameters
// RegisterActorNatives, a_vm, kAddPerkName_184f040, kAddShoutName_18507d0, kAddSpellName_184cd88, kAllowBleedoutDialogueName_1998fa0, kAllowPCDialogueName_1998fb8, kAttachAshPileName_18502d0, kCanFlyHereName_1851638, kClearArrestedName_1998fc8, kClearExpressionOverrideName_1998fd8, kClearExtraArrowsName_1998ff0, kClearKeepOffsetFromActorName_1999008, kClearLookAtName_1999028, kDamageActorValueName_184f138, kDismountName_1999038, kDispelAllSpellsName_184ebd8, kDispelSpellName_1999048, kDoCombatSpellApplyName_1999058, kEnableAIName_1999070, kEndDeferredKillName_1999080, kEquipItemName_184e148, kEquipShoutName_1850710, kEquipSpellName_1850660, kEvaluatePackageName_184d280, kForceActorValueName_184e578, kGetActorValueName_184cbb8, kGetActorValueMaxName_1999090, kGetActorValuePercentageName_19990a8, kGetBaseActorValueName_184e698, kGetBribeAmountName_1850de8, kGetCrimeFactionName_19990c0, kGetCombatStateName_184eb70, kGetCombatTargetName_184e070, kGetCurrentPackageName_19990d0, kGetDialogueTargetName_19990e8, kGetEquippedArmorInSlotName_1999100, kGetEquippedShoutName_1850720, kGetEquippedSpellName_1999118, kGetEquippedWeaponName_1999130, kGetEquippedShieldName_1999148, kGetEquippedItemTypeName_1850890, kGetFactionRankName_184d0b0, kGetFactionReactionName_184d960, kGetFlyingStateName_1850c20, kGetGoldAmountName_1999160, kGetHighestRelationshipRankName_1850a60, kGetKillerName_1999170: GUESS(low); after the script class and function names the registration passes
// kGetForcedLandingMarkerName_1999180, kGetLevelName_184d150, kGetLeveledActorBaseName_1999198, kGetLightLevelName_1851460, kGetLowestRelationshipRankName_1850a80, kGetNoBleedoutRecoveryName_1851290, kGetPlayerControlsName_19991b0, kGetRaceName_19991c8, kGetRelationshipRankName_184f520, kGetSitStateName_19991d0, kGetSleepStateName_19991e0, kGetVoiceRecoveryTimeName_19991f0, kGetWarmthRatingName_1999208, kHasAssociationName_1999218, kHasFamilyRelationshipName_184e438, kHasLOSName_1999228, kHasMagicEffectName_184dda0, kHasMagicEffectWithKeywordName_1999230, kHasParentRelationshipName_184e498, kHasPerkName_184fa68, kHasSpellName_184e4e0, kIsAlarmedName_1999250, kIsAlertedName_1999260, kIsAllowedToFlyName_18512e8, kIsArrestedName_1999270, kIsArrestingTargetName_1999280, kIsBeingRiddenName_18514a0, kIsBleedingOutName_1850738, kIsBribedName_1999298, kIsChildName_184ef70, kIsCommandedActorName_1851310, kIsDeadName_19992a4, kIsDetectedByName_19992b0, kIsDoingFavorName_19992c0, kIsEquippedName_19992d0, kIsEssentialName_184ee80, kIsFlyingName_19992e0, kIsGhostName_19992f0, kIsGuardName_184d5d8, kIsHostileToActorName_18514f8, kIsInCombatName_184e7c8, kIsInFactionName_19992f8, kIsInKillMoveName_1999308, kIsIntimidatedName_1999318, kIsOnMountName_1999328, kIsOverEncumberedName_1851688, kIsPlayersLastRiddenHorseName_1999338, kIsPlayerTeammateName_1999358, kIsRunningName_184e7a8, kIsSneakingName_184e798: GUESS(low); after the script class and function names the registration passes
// kIsSprintingName_1803ef8, kIsTrespassingName_184d758, kIsUnconsciousName_1999370, kIsWeaponDrawnName_1999380, kKeepOffsetFromActorName_1999390, kKillSilentName_19993a8, kKillName_19993b4, kModActorValueName_184cc40, kModFactionRankName_184d6b8, kMoveToPackageLocationName_19993c0, kOpenInventoryName_19993d8, kPathToReferenceName_19993e8, kPlayIdleName_184f420, kPlayIdleWithTargetName_19993f8, kPlaySubGraphAnimationName_1999410, kRemoveFromFactionName_184f110, kRemoveFromAllFactionsName_1850310, kRemovePerkName_184f7f8, kRemoveShoutName_18507e0, kRemoveSpellName_184cd98, kResetHealthAndLimbsName_1999428, kResurrectName_1999440, kRestoreActorValueName_184f178, kSendAssaultAlarmName_184d298, kSendLycanthropyStateChangedName_1999450, kSendTrespassAlarmName_184ee08, kSendVampirismStateChangedName_1999470, kSetActorValueName_184cbf8, kSetAlertName_184d248, kSetAllowFlyingName_1850d88, kSetAllowFlyingExName_1999490, kSetAlphaName_19994a8, kSetAttackActorOnSightName_19994b8, kSetBribedName_19994d0, kSetCrimeFactionName_184d800, kSetCriticalStageName_18502e0, kSetDoingFavorName_19994e0, kSetDontMoveName_19994f0, kSetExpressionOverrideName_1999500, kSetEyeTextureName_1999518, kSetFactionRankName_184d6a8, kSetGhostName_184e0c0, kSetHeadTrackingName_1999528, kSetForcedLandingMarkerName_1999538, kSetIntimidatedName_1999550, kSetLookAtName_1999560, kSetNoBleedoutRecoveryName_18512a8: GUESS(low); after the script class and function names the registration passes
// kSetNotShowOnStealthMeterName_1999570, kSetOutfitName_1999590, kSetPlayerControlsName_19995a0, kSetPlayerResistingArrestName_184eec0, kSetPlayerTeammateName_184fae0, kSetRaceName_184a2d8, kSetRelationshipRankName_184f538, kSetRestrainedName_184e200, kSetSubGraphFloatVariableName_19995b8, kSetUnconsciousName_184e198, kSetVehicleName_19995d8, kSetVoiceRecoveryTimeName_19995e8, kShowBarterMenuName_184f000, kShowGiftMenuName_1999600, kStartCannibalName_184d5e0, kStartCombatName_184ccf0, kStartDeferredKillName_1999610, kStartVampireFeedName_1999628, kStopCombatName_184cd00, kStopCombatAlarmName_1999640, kTrapSoulName_1999650, kUnequipAllName_18514d8, kUnequipItemName_184e168, kUnequipItemSlotName_18515f8, kUnequipShoutName_1999660, kUnequipSpellName_1999670, kUnlockOwnedDoorsInCellName_1999680, kWillIntimidateSucceedName_1999698, kWornHasKeywordName_1851168, kStartSneakingName_19996b0, kDrawWeaponName_19996c0: GUESS(low); after the script class and function names the registration passes
// ActorAddPerk_9ff750, ActorAddShout_9ff970, ActorAddSpell_9ff9b0, ActorAttachAshPile_9ffb50, ActorCanFlyHere_a0d460, ActorClearArrested_9ffdd0, ActorClearExpressionOverride_9ffe30, ActorClearExtraArrows_9ffeb0, ActorClearKeepOffsetFromActor_a0d470, ActorClearLookAt_9ffec0, ActorDamageActorValue_9fff30, ActorDismount_a0d480, ActorDispelSpell_9ff880, ActorEquipItem_a00040, ActorEquipShout_a002a0, ActorEquipSpell_a00320, ActorForceActorValue_a00410, ActorGetActorValue_a004e0, ActorGetActorValueMax_a00570, ActorGetActorValuePercentage_a00620, ActorGetBaseActorValue_a00690, ActorGetBribeAmount_a0d4c0, ActorGetCrimeFaction_a0d4d0, ActorGetCombatState_a00710, ActorGetCombatTarget_a00720, ActorGetCurrentPackage_a00790, ActorGetDialogueTarget_a007f0, ActorGetEquippedArmorInSlot_a008c0, ActorGetEquippedShout_a0d4f0, ActorGetEquippedSpell_a00860, ActorGetEquippedShield_a0d4e0, ActorGetEquippedItemType_a00940, ActorGetFactionRank_a009d0, ActorGetFactionReaction_a00a20, ActorGetGoldAmount_a0d520, ActorGetHighestRelationshipRank_a00a60, ActorGetKiller_a00aa0, ActorGetForcedLandingMarker_a00b30, ActorGetLevel_a0d530, ActorGetLightLevel_a0d550, ActorGetLowestRelationshipRank_a00bd0, ActorGetPlayerControls_a00c10, ActorGetRelationshipRank_a01190, ActorGetSitState_a01200, ActorGetSleepState_a01260, ActorGetVoiceRecoveryTime_a0d580, ActorGetWarmthRating_a00c50, ActorHasAssociation_a00c60: GUESS(low); after the script class and function name each is registered under
// ActorHasFamilyRelationship_a00cd0, ActorHasLOS_a00d20, ActorHasMagicEffect_9ff8e0, ActorHasMagicEffectWithKeyword_9ff920, ActorHasParentRelationship_a00db0, ActorHasPerk_9ff790, ActorHasSpell_9ffaa0, ActorIsAlarmed_a00e20, ActorIsAlerted_a0d590, ActorIsAllowedToFly_a00e60, ActorIsArrested_a00e70, ActorIsArrestingTarget_a0d5a0, ActorIsBeingRidden_a0d5b0, ActorIsBleedingOut_a00ea0, ActorIsBribed_a0d630, ActorIsChild_a0d640, ActorIsCommandedActor_a0d650, ActorIsDead_a00ed0, ActorIsDetectedBy_a00ef0, ActorIsDoingFavor_a0d660, ActorIsEquipped_a00f50, ActorIsEssential_a0d670, ActorIsFlying_a0d680, ActorIsGhost_a0d6a0, ActorIsGuard_a0d6b0, ActorIsHostileToActor_a0d6c0, ActorIsInCombat_a0d6d0, ActorIsInKillMove_a0d6f0, ActorIsIntimidated_a0d700, ActorIsOnMount_a0d710, ActorIsOverEncumbered_a0d720, ActorIsPlayersLastRiddenHorse_a01080, ActorIsPlayerTeammate_a0d730, ActorIsRunning_a0d740, ActorIsSneaking_a0d750, ActorIsSprinting_a0d7b0, ActorIsTrespassing_a0d7d0, ActorIsUnconscious_a0d7e0, ActorIsWeaponDrawn_a0d800, ActorKillSilent_a012c0, ActorKill_a012f0, ActorModActorValue_a01320, ActorModFactionRank_a013c0, ActorMoveToPackageLocation_a01640, ActorOpenInventory_a017c0, ActorPlaySubGraphAnimation_a01990, ActorRemoveFromFaction_a0d820, ActorRemovePerk_9ff7e0, ActorRemoveShout_a0d830, ActorRemoveSpell_9ff820, ActorResetHealthAndLimbs_a0d840, ActorResurrect_a01c20, ActorRestoreActorValue_a01d60: GUESS(low); after the script class and function name each is registered under
// ActorSendAssaultAlarm_a01e10, ActorSendLycanthropyStateChanged_a01e70, ActorSendTrespassAlarm_a01e90, ActorSendVampirismStateChanged_a01ed0, ActorSetActorValue_a01ef0, ActorSetAlert_a0d850, ActorSetAllowFlying_a02070, ActorSetAllowFlyingEx_a02130, ActorSetAlpha_a02200, ActorSetAttackActorOnSight_a0d860, ActorSetBribed_a0d870, ActorSetCrimeFaction_a0d880, ActorSetCriticalStage_a02280, ActorSetDoingFavor_a0d890, ActorSetDontMove_a02b60, ActorSetExpressionOverride_a02300, ActorSetFactionRank_a02570, ActorSetGhost_a0d8a0, ActorSetHeadTracking_a025b0, ActorSetForcedLandingMarker_a025d0, ActorSetIntimidated_a0d8b0, ActorSetNoBleedoutRecovery_a0d8c0, ActorSetNotShowOnStealthMeter_a0d8d0, ActorSetOutfit_a02770, ActorSetPlayerControls_a02840, ActorSetPlayerResistingArrest_a028b0, ActorSetRace_a028e0, ActorSetRestrained_a02b20, ActorSetSubGraphFloatVariable_a02ba0, ActorSetUnconscious_a02ca0, ActorSetVehicle_a02d50, ActorShowBarterMenu_a02dd0, ActorShowGiftMenu_a02de0, ActorStartCannibal_a02f90, ActorStartCombat_a03090, ActorStartDeferredKill_a03b90, ActorStartVampireFeed_a03320, ActorStopCombat_a03480, ActorStopCombatAlarm_a034e0, ActorTrapSoul_a03520, ActorUnequipAll_a03540, ActorUnequipItem_a03560, ActorUnequipItemSlot_a03870, ActorUnequipShout_a002e0, ActorUnequipSpell_a00380, ActorUnlockOwnedDoorsInCell_a03900, ActorWillIntimidateSucceed_a0d910, ActorWornHasKeyword_a039a0, ActorStartSneaking_a03a30: GUESS(low); after the script class and function name each is registered under
// ActorDrawWeapon_a03b70: GUESS(low); after the script class and function name each is registered under
// Data_18410ac: GUESS(low); placeholder name from the included header, here a script class or function name
// ScriptTypeID, value: GUESS(low); the number the registration asks the script machine for
#pragma once

#include <cstdint>

#include "unmapped/support/NativeFunctionBase_a03c00.h"
#include "bsscript/Actor_a017f0.h"
#include "bsscript/Actor_a01ab0.h"
#include "bsscript/Actor_a02410.h"
#include "bsscript/Actor_a02640.h"
#include "bsscript/Actor_a02960.h"
#include "bsscript/FreeFunction_a0d4b0.h"
#include "bsscript/FreeFunction_a0d500.h"
#include "bsscript/FreeFunction_a0d560.h"
#include "bsscript/FreeFunction_a0d570.h"
#include "leaves/VPtrDispatch1.h"
#include "skyrim_shared/actors/Actor_6740b0.h"
#include "skyrim_shared/actors/Actor_a012c0.h"
#include "unmapped/wrappers/FreeFunction_9ffb30.h"
#include "unmapped/wrappers/FreeFunction_a003e0.h"
#include "unmapped/wrappers/FreeFunction_a00bb0.h"
#include "unmapped/wrappers/FreeFunction_a03ba0.h"
#include "unmapped/wrappers/FreeFunction_a0d440.h"
#include "unmapped/wrappers/FreeFunction_a0d490.h"
#include "unmapped/wrappers/FreeFunction_a0d4a0.h"
#include "unmapped/wrappers/FreeFunction_a0d510.h"
#include "unmapped/wrappers/FreeFunction_a0d6e0.h"
#include "unmapped/wrappers/FreeFunction_a0d8e0.h"
#include "unmapped/wrappers/FreeFunction_a0d900.h"

// What the life bits of a character say; only the two ways of lying down are named here.
enum ACTOR_LIFE_STATE
{
    kEssentialDown = 7,
    kBleedout = 8
};

// How far a character is with sitting or sleeping.
enum SIT_SLEEP_STATE
{
    kWantToSit = 1,
    kWaitingForSitAnim = 2,
    kIsSitting = 3,
    kWantToStand = 4,
    kWantToSleep = 5,
    kWaitingForSleepAnim = 6,
    kIsSleeping = 7,
    kWantToWake = 8
};

// What a script is told about sitting.
enum class SitState : std::uint32_t
{
    kNo = 0,
    kPending = 2,
    kYes = 3,
    kLeaving = 4
};

// What a script is told about sleeping.
enum class SleepState : std::uint32_t
{
    kNo = 0,
    kPending = 2,
    kYes = 3,
    kLeaving = 4
};

// The names scripts know the class and its functions by.
extern const char kAddPerkName_184f040[];
extern const char kAddShoutName_18507d0[];
extern const char kAddSpellName_184cd88[];
extern const char kAllowBleedoutDialogueName_1998fa0[];
extern const char kAllowPCDialogueName_1998fb8[];
extern const char kAttachAshPileName_18502d0[];
extern const char kCanFlyHereName_1851638[];
extern const char kClearArrestedName_1998fc8[];
extern const char kClearExpressionOverrideName_1998fd8[];
extern const char kClearExtraArrowsName_1998ff0[];
extern const char kClearKeepOffsetFromActorName_1999008[];
extern const char kClearLookAtName_1999028[];
extern const char kDamageActorValueName_184f138[];
extern const char kDismountName_1999038[];
extern const char kDispelAllSpellsName_184ebd8[];
extern const char kDispelSpellName_1999048[];
extern const char kDoCombatSpellApplyName_1999058[];
extern const char kEnableAIName_1999070[];
extern const char kEndDeferredKillName_1999080[];
extern const char kEquipItemName_184e148[];
extern const char kEquipShoutName_1850710[];
extern const char kEquipSpellName_1850660[];
extern const char kEvaluatePackageName_184d280[];
extern const char kForceActorValueName_184e578[];
extern const char kGetActorValueName_184cbb8[];
extern const char kGetActorValueMaxName_1999090[];
extern const char kGetActorValuePercentageName_19990a8[];
extern const char kGetBaseActorValueName_184e698[];
extern const char kGetBribeAmountName_1850de8[];
extern const char kGetCrimeFactionName_19990c0[];
extern const char kGetCombatStateName_184eb70[];
extern const char kGetCombatTargetName_184e070[];
extern const char kGetCurrentPackageName_19990d0[];
extern const char kGetDialogueTargetName_19990e8[];
extern const char kGetEquippedArmorInSlotName_1999100[];
extern const char kGetEquippedShoutName_1850720[];
extern const char kGetEquippedSpellName_1999118[];
extern const char kGetEquippedWeaponName_1999130[];
extern const char kGetEquippedShieldName_1999148[];
extern const char kGetEquippedItemTypeName_1850890[];
extern const char kGetFactionRankName_184d0b0[];
extern const char kGetFactionReactionName_184d960[];
extern const char kGetFlyingStateName_1850c20[];
extern const char kGetGoldAmountName_1999160[];
extern const char kGetHighestRelationshipRankName_1850a60[];
extern const char kGetKillerName_1999170[];
extern const char kGetForcedLandingMarkerName_1999180[];
extern const char kGetLevelName_184d150[];
extern const char kGetLeveledActorBaseName_1999198[];
extern const char kGetLightLevelName_1851460[];
extern const char kGetLowestRelationshipRankName_1850a80[];
extern const char kGetNoBleedoutRecoveryName_1851290[];
extern const char kGetPlayerControlsName_19991b0[];
extern const char kGetRaceName_19991c8[];
extern const char kGetRelationshipRankName_184f520[];
extern const char kGetSitStateName_19991d0[];
extern const char kGetSleepStateName_19991e0[];
extern const char kGetVoiceRecoveryTimeName_19991f0[];
extern const char kGetWarmthRatingName_1999208[];
extern const char kHasAssociationName_1999218[];
extern const char kHasFamilyRelationshipName_184e438[];
extern const char kHasLOSName_1999228[];
extern const char kHasMagicEffectName_184dda0[];
extern const char kHasMagicEffectWithKeywordName_1999230[];
extern const char kHasParentRelationshipName_184e498[];
extern const char kHasPerkName_184fa68[];
extern const char kHasSpellName_184e4e0[];
extern const char kIsAlarmedName_1999250[];
extern const char kIsAlertedName_1999260[];
extern const char kIsAllowedToFlyName_18512e8[];
extern const char kIsArrestedName_1999270[];
extern const char kIsArrestingTargetName_1999280[];
extern const char kIsBeingRiddenName_18514a0[];
extern const char kIsBleedingOutName_1850738[];
extern const char kIsBribedName_1999298[];
extern const char kIsChildName_184ef70[];
extern const char kIsCommandedActorName_1851310[];
extern const char kIsDeadName_19992a4[];
extern const char kIsDetectedByName_19992b0[];
extern const char kIsDoingFavorName_19992c0[];
extern const char kIsEquippedName_19992d0[];
extern const char kIsEssentialName_184ee80[];
extern const char kIsFlyingName_19992e0[];
extern const char kIsGhostName_19992f0[];
extern const char kIsGuardName_184d5d8[];
extern const char kIsHostileToActorName_18514f8[];
extern const char kIsInCombatName_184e7c8[];
extern const char kIsInFactionName_19992f8[];
extern const char kIsInKillMoveName_1999308[];
extern const char kIsIntimidatedName_1999318[];
extern const char kIsOnMountName_1999328[];
extern const char kIsOverEncumberedName_1851688[];
extern const char kIsPlayersLastRiddenHorseName_1999338[];
extern const char kIsPlayerTeammateName_1999358[];
extern const char kIsRunningName_184e7a8[];
extern const char kIsSneakingName_184e798[];
extern const char kIsSprintingName_1803ef8[];
extern const char kIsTrespassingName_184d758[];
extern const char kIsUnconsciousName_1999370[];
extern const char kIsWeaponDrawnName_1999380[];
extern const char kKeepOffsetFromActorName_1999390[];
extern const char kKillSilentName_19993a8[];
extern const char kKillName_19993b4[];
extern const char kModActorValueName_184cc40[];
extern const char kModFactionRankName_184d6b8[];
extern const char kMoveToPackageLocationName_19993c0[];
extern const char kOpenInventoryName_19993d8[];
extern const char kPathToReferenceName_19993e8[];
extern const char kPlayIdleName_184f420[];
extern const char kPlayIdleWithTargetName_19993f8[];
extern const char kPlaySubGraphAnimationName_1999410[];
extern const char kRemoveFromFactionName_184f110[];
extern const char kRemoveFromAllFactionsName_1850310[];
extern const char kRemovePerkName_184f7f8[];
extern const char kRemoveShoutName_18507e0[];
extern const char kRemoveSpellName_184cd98[];
extern const char kResetHealthAndLimbsName_1999428[];
extern const char kResurrectName_1999440[];
extern const char kRestoreActorValueName_184f178[];
extern const char kSendAssaultAlarmName_184d298[];
extern const char kSendLycanthropyStateChangedName_1999450[];
extern const char kSendTrespassAlarmName_184ee08[];
extern const char kSendVampirismStateChangedName_1999470[];
extern const char kSetActorValueName_184cbf8[];
extern const char kSetAlertName_184d248[];
extern const char kSetAllowFlyingName_1850d88[];
extern const char kSetAllowFlyingExName_1999490[];
extern const char kSetAlphaName_19994a8[];
extern const char kSetAttackActorOnSightName_19994b8[];
extern const char kSetBribedName_19994d0[];
extern const char kSetCrimeFactionName_184d800[];
extern const char kSetCriticalStageName_18502e0[];
extern const char kSetDoingFavorName_19994e0[];
extern const char kSetDontMoveName_19994f0[];
extern const char kSetExpressionOverrideName_1999500[];
extern const char kSetEyeTextureName_1999518[];
extern const char kSetFactionRankName_184d6a8[];
extern const char kSetGhostName_184e0c0[];
extern const char kSetHeadTrackingName_1999528[];
extern const char kSetForcedLandingMarkerName_1999538[];
extern const char kSetIntimidatedName_1999550[];
extern const char kSetLookAtName_1999560[];
extern const char kSetNoBleedoutRecoveryName_18512a8[];
extern const char kSetNotShowOnStealthMeterName_1999570[];
extern const char kSetOutfitName_1999590[];
extern const char kSetPlayerControlsName_19995a0[];
extern const char kSetPlayerResistingArrestName_184eec0[];
extern const char kSetPlayerTeammateName_184fae0[];
extern const char kSetRaceName_184a2d8[];
extern const char kSetRelationshipRankName_184f538[];
extern const char kSetRestrainedName_184e200[];
extern const char kSetSubGraphFloatVariableName_19995b8[];
extern const char kSetUnconsciousName_184e198[];
extern const char kSetVehicleName_19995d8[];
extern const char kSetVoiceRecoveryTimeName_19995e8[];
extern const char kShowBarterMenuName_184f000[];
extern const char kShowGiftMenuName_1999600[];
extern const char kStartCannibalName_184d5e0[];
extern const char kStartCombatName_184ccf0[];
extern const char kStartDeferredKillName_1999610[];
extern const char kStartVampireFeedName_1999628[];
extern const char kStopCombatName_184cd00[];
extern const char kStopCombatAlarmName_1999640[];
extern const char kTrapSoulName_1999650[];
extern const char kUnequipAllName_18514d8[];
extern const char kUnequipItemName_184e168[];
extern const char kUnequipItemSlotName_18515f8[];
extern const char kUnequipShoutName_1999660[];
extern const char kUnequipSpellName_1999670[];
extern const char kUnlockOwnedDoorsInCellName_1999680[];
extern const char kWillIntimidateSucceedName_1999698[];
extern const char kWornHasKeywordName_1851168[];
extern const char kStartSneakingName_19996b0[];
extern const char kDrawWeaponName_19996c0[];

// Not reconstructed here: the natives behind the script functions, declared only.
void ActorKeepOffsetFromActor_a010d0();
void ActorAddPerk_9ff750();
void ActorAddShout_9ff970();
void ActorAddSpell_9ff9b0();
void ActorAttachAshPile_9ffb50();
void ActorCanFlyHere_a0d460();
void ActorClearArrested_9ffdd0();
void ActorClearExpressionOverride_9ffe30();
void ActorClearExtraArrows_9ffeb0();
void ActorClearKeepOffsetFromActor_a0d470();
void ActorClearLookAt_9ffec0();
void ActorDamageActorValue_9fff30();
void ActorDismount_a0d480();
void ActorDispelSpell_9ff880();
void ActorEquipItem_a00040();
void ActorEquipShout_a002a0();
void ActorEquipSpell_a00320();
void ActorForceActorValue_a00410();
void ActorGetActorValue_a004e0();
void ActorGetActorValueMax_a00570();
void ActorGetActorValuePercentage_a00620();
void ActorGetBaseActorValue_a00690();
void ActorGetBribeAmount_a0d4c0();
void ActorGetCrimeFaction_a0d4d0();
void ActorGetCombatState_a00710();
void ActorGetCombatTarget_a00720();
void ActorGetCurrentPackage_a00790();
void ActorGetDialogueTarget_a007f0();
void ActorGetEquippedArmorInSlot_a008c0();
void ActorGetEquippedShout_a0d4f0();
void ActorGetEquippedSpell_a00860();
void ActorGetEquippedShield_a0d4e0();
void ActorGetEquippedItemType_a00940();
void ActorGetFactionRank_a009d0();
void ActorGetFactionReaction_a00a20();
void ActorGetGoldAmount_a0d520();
void ActorGetHighestRelationshipRank_a00a60();
void ActorGetKiller_a00aa0();
void ActorGetForcedLandingMarker_a00b30();
void ActorGetLevel_a0d530();
void ActorGetLightLevel_a0d550();
void ActorGetLowestRelationshipRank_a00bd0();
void ActorGetPlayerControls_a00c10();
void ActorGetRelationshipRank_a01190();
void ActorGetVoiceRecoveryTime_a0d580();
void ActorGetWarmthRating_a00c50();
void ActorHasAssociation_a00c60();
void ActorHasFamilyRelationship_a00cd0();
void ActorHasLOS_a00d20();
void ActorHasMagicEffect_9ff8e0();
void ActorHasMagicEffectWithKeyword_9ff920();
void ActorHasParentRelationship_a00db0();
void ActorHasPerk_9ff790();
void ActorHasSpell_9ffaa0();
void ActorIsAlarmed_a00e20();
void ActorIsAlerted_a0d590();
void ActorIsAllowedToFly_a00e60();
void ActorIsArrested_a00e70();
void ActorIsArrestingTarget_a0d5a0();
void ActorIsBeingRidden_a0d5b0();
void ActorIsBribed_a0d630();
void ActorIsChild_a0d640();
void ActorIsCommandedActor_a0d650();
void ActorIsDead_a00ed0();
void ActorIsDetectedBy_a00ef0();
void ActorIsDoingFavor_a0d660();
void ActorIsEquipped_a00f50();
void ActorIsEssential_a0d670();
void ActorIsFlying_a0d680();
void ActorIsGhost_a0d6a0();
void ActorIsGuard_a0d6b0();
void ActorIsHostileToActor_a0d6c0();
void ActorIsInCombat_a0d6d0();
void ActorIsInKillMove_a0d6f0();
void ActorIsIntimidated_a0d700();
void ActorIsOnMount_a0d710();
void ActorIsOverEncumbered_a0d720();
void ActorIsPlayersLastRiddenHorse_a01080();
void ActorIsPlayerTeammate_a0d730();
void ActorIsRunning_a0d740();
void ActorIsSneaking_a0d750();
void ActorIsSprinting_a0d7b0();
void ActorIsTrespassing_a0d7d0();
void ActorIsUnconscious_a0d7e0();
void ActorIsWeaponDrawn_a0d800();
void ActorKillSilent_a012c0();
void ActorKill_a012f0();
void ActorModActorValue_a01320();
void ActorModFactionRank_a013c0();
void ActorMoveToPackageLocation_a01640();
void ActorOpenInventory_a017c0();
void ActorPlaySubGraphAnimation_a01990();
void ActorRemoveFromFaction_a0d820();
void ActorRemovePerk_9ff7e0();
void ActorRemoveShout_a0d830();
void ActorRemoveSpell_9ff820();
void ActorResetHealthAndLimbs_a0d840();
void ActorResurrect_a01c20();
void ActorRestoreActorValue_a01d60();
void ActorSendAssaultAlarm_a01e10();
void ActorSendLycanthropyStateChanged_a01e70();
void ActorSendTrespassAlarm_a01e90();
void ActorSendVampirismStateChanged_a01ed0();
void ActorSetActorValue_a01ef0();
void ActorSetAlert_a0d850();
void ActorSetAllowFlying_a02070();
void ActorSetAllowFlyingEx_a02130();
void ActorSetAlpha_a02200();
void ActorSetAttackActorOnSight_a0d860();
void ActorSetBribed_a0d870();
void ActorSetCrimeFaction_a0d880();
void ActorSetCriticalStage_a02280();
void ActorSetDoingFavor_a0d890();
void ActorSetDontMove_a02b60();
void ActorSetExpressionOverride_a02300();
void ActorSetFactionRank_a02570();
void ActorSetGhost_a0d8a0();
void ActorSetHeadTracking_a025b0();
void ActorSetForcedLandingMarker_a025d0();
void ActorSetIntimidated_a0d8b0();
void ActorSetNoBleedoutRecovery_a0d8c0();
void ActorSetNotShowOnStealthMeter_a0d8d0();
void ActorSetOutfit_a02770();
void ActorSetPlayerControls_a02840();
void ActorSetPlayerResistingArrest_a028b0();
void ActorSetRace_a028e0();
void ActorSetRestrained_a02b20();
void ActorSetSubGraphFloatVariable_a02ba0();
void ActorSetUnconscious_a02ca0();
void ActorSetVehicle_a02d50();
void ActorShowBarterMenu_a02dd0();
void ActorShowGiftMenu_a02de0();
void ActorStartCannibal_a02f90();
void ActorStartCombat_a03090();
void ActorStartDeferredKill_a03b90();
void ActorStartVampireFeed_a03320();
void ActorStopCombat_a03480();
void ActorStopCombatAlarm_a034e0();
void ActorTrapSoul_a03520();
void ActorUnequipAll_a03540();
void ActorUnequipItem_a03560();
void ActorUnequipItemSlot_a03870();
void ActorUnequipShout_a002e0();
void ActorUnequipSpell_a00380();
void ActorUnlockOwnedDoorsInCell_a03900();
void ActorWillIntimidateSucceed_a0d910();
void ActorWornHasKeyword_a039a0();
void ActorStartSneaking_a03a30();
void ActorDrawWeapon_a03b70();

namespace BSScript
{
    // A spell that is handed over by reference has the script class of the spell.
    template <>
    struct ScriptTypeID<SpellItem&>
    {
        static constexpr std::uint32_t value = ScriptTypeID<SpellItem*>::value;
    };
}

// Five small natives of the same script class that the registration, 0xa03c00, binds. Each is compared in a unit of its own; the bodies repeat those units.

// Whether the actor is down and bleeding out, as an essential actor or not. Its user here is 0xa03c00; it is compared in its own unit.
inline bool ActorIsBleedingOut_a00ea0(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self)
{
    const ACTOR_LIFE_STATE state = static_cast<ACTOR_LIFE_STATE>(a_self->actorState.actorState1.lifeState);
    return state == kBleedout || state == kEssentialDown;
}

// How far the actor is with sitting down or standing up. Its user here is 0xa03c00; it is compared in its own unit.
inline SitState ActorGetSitState_a01200(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self)
{
    switch (static_cast<SIT_SLEEP_STATE>(a_self->actorState.actorState1.sitSleepState)) {
    case kWantToSit:
    case kWaitingForSitAnim:
        return SitState::kPending;
    case kIsSitting:
        return SitState::kYes;
    case kWantToStand:
        return SitState::kLeaving;
    default:
        return SitState::kNo;
    }
}

// How far the actor is with going to sleep or waking up. Its user here is 0xa03c00; it is compared in its own unit.
inline SleepState ActorGetSleepState_a01260(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackId, Actor* a_self)
{
    switch (static_cast<SIT_SLEEP_STATE>(a_self->actorState.actorState1.sitSleepState)) {
    case kWantToSleep:
    case kWaitingForSleepAnim:
        return SleepState::kPending;
    case kIsSleeping:
        return SleepState::kYes;
    case kWantToWake:
        return SleepState::kLeaving;
    default:
        return SleepState::kNo;
    }
}

// How the actor flies. Its user here is 0xa03c00; it is compared in its own unit.
inline std::uint32_t Functiona0d510(void*, void*, const Hosta0d510* a_host)
{
    return (a_host->flagsc8 >> 18u) & 7u;
}

// Whether the actor cannot get up again after bleeding out. Its user here is 0xa03c00; it is compared in its own unit.
inline bool Functiona0d560(NativeVMa0d560*, std::uint32_t, const NativeTargeta0d560* a_target)
{
    return ((a_target->flags204 >> 5u) & 1u) != 0;
}

// Gives the script machine the native functions of the actor script class.
void RegisterActorNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa03c00
