// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: shared declarations of the units that include this file (through HandleManager18ff80_18ff80.h or BSHandleRefObject_3bfd30.h, which declare the handle types first); names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_9_f2.cpp:192 (the names of the death force and kill queue members)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_9_f4.cpp:179 (the name Actor::GetActorHandle)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2e200.cpp:641 (the name AIProcess::ClearCurrentDataforProcess)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_b_f5.cpp:381 (the name of the add-on node function)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base class lists of this file are those of the executable's run-time type information, except where a comment says partial view.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_6_f4.cpp:137 (PlayerCharacter::ClearAutoAim, PlayerCharacter::GetAutoAimActorSimple; read after drafting)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_o2.cpp:1299 (TESNPC::IsUniqueActor)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesnpc.cpp:2465 (PlayerCharacter::IsPCYoung)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140680000_a_f4_mbsscraparray-bstarray.cpp:179 resembles TESRace::HasFaceGenHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_8_o2.cpp:630 resembles TESForm::AsActor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: TESNPC::IsUniqueActor and PlayerCharacter::IsPCYoung follow the cited sibling bodies (CC0-1.0); Actor::GetLifeState follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/A/ActorState.h (MIT)
// TESObjectREFR, Actor, Character, PlayerCharacter, TESBoundAnimObject, TESActorBase, TESNPC, TESRace, TESTopic: EXE_RTTI
// Predestroy, GetEditorLocation1, GetEditorLocation2, ForceEditorLocation, Update3DPosition, UpdateSoundCallBack, SetDialogueWithPlayer, DamageObject, GetFullLODRef, SetFullLODRef, GetSequencer, QCanUpdateSync, GetAllowPromoteToPersistent, HasKeywordHelper, CheckForCurrentAliasPackage, GetCurrentScene, SetCurrentScene, UpdateInDialogue, GetExclusiveBranch, SetExclusiveBranch, PauseCurrentDialogue, SetActorCause, GetActorCause, GetStartingAngle, GetStartingLocation, SetStartingPosition, UpdateRefLight, RemoveItem, AddWornItem, DoTrap1, DoTrap2, AddObjectToContainer, GetLookingAtLocation, GetMagicCaster, GetMagicTarget, IsChild, GetTemplateActorBase, SetTemplateActorBase, GetFaceNodeSkinned, GetFaceNode, GetFaceGenAnimationData, ClampToGround, DetachHavok, InitHavok, Load3D, Release3DRelatedData, Set3D, ShouldBackgroundClone, Get3D1, Get3D2, Is3rdPersonVisible, PopulateGraphProjectsToLoad, GetBoundMin, GetBoundMax, InitNonNPCAnimation, CheckAndFixSkinAndBoneOrder, ModifyAnimationUpdateData, ShouldSaveAnimationOnUnloading, ShouldSaveAnimationOnSaving, ShouldPerformRevert, UpdateAnimation, GetBiped1, GetBiped2, GetCurrentBiped, SetBiped, RemoveWeapon, MoveHavok, GetLinearVelocity, SetActionComplete, SetMovementComplete, Disable, ResetInventory, GetFireNode, SetFireNode, GetCurrent3D, AsExplosion, AsProjectile, OnAddCellPerformQueueReference, DoMoveToHigh, TryMoveToMiddleLow, TryChangeSkyCellActorsProcessLevel, TryUpdateActorLastSeenTime, GetSaveParentCell, SetParentCell, IsDead, CreateAnimNoteReceiver, GetAnimNoteReceiver, ProcessInWater, ApplyCurrent, GetCurrentAmmo, GetDecalGroup, UnequipItem, PlayPickUpSound, GetHeading, SetAvoidanceDisabled, DrawWeaponMagicHands, DetachCharController, RemoveCharController, SetPosition, KillDying, Resurrect, PutActorOnMountQuick, Update, UpdateNoAI, UpdateCharacterControllerSimulationSettings, PotentiallyFixRagdollState, UpdateNonRenderSafe, OnItemEquipped, SetCrimeGoldValue, ModCrimeGoldValue, RemoveCrimeGoldValue, GetCrimeGoldValue, GoToPrison, ServePrisonTime, PayFine, GetCannibal, SetCannibal, GetVampireFeed, SetVampireFeed, InitiateVampireFeedPackage, InitiateCannibalPackage, GetEyeVector, SetRefraction, GetAcrobatics, Move, OnArmorActorValueChanged, DropObject, PickUpObject, AttachArrow, DetachArrow, AddShout, UnlockWord, UseAmmo, CalculateCachedOwnerIsInCombatantFaction, GetCombatGroup, SetCombatGroup, CheckValidTarget, InitiateTresPassPackage, InitiateDialogue, SetSize, EndDialogue, SetUpTalkingActivatorActor, InitiateSpectator, InitiateFlee, InitiateGetUpPackage, PutCreatedPackage, UpdateAlpha, SetAlpha, GetAlpha, IsInCombat, UpdateCombat, StopCombat, CalcArmorRating, GetArmorBaseFactorSum, CalcUnarmedDamage, GetRunSpeed, GetJogSpeed, GetFastWalkSpeed, GetWalkSpeed, WeaponSwingCallBack, SetActorStartingPosition, MoveToHigh, MovetoLow, MovetoMiddleLow, MoveToMiddleHigh, HasBeenAttacked, SetBeenAttacked, UseSkill, IsAtPoint, IsInFaction, ForEachPerk, AddPerk, RemovePerk, ApplyTemporaryPerk, RemoveTemporaryPerk, HasPerkEntries, ForEachPerkEntry, ApplyPerksFromBase, StartPowerAttackCoolDown, IsPowerAttackCoolingDown, HandleHealthDamage, QSpeakingDone, SetSpeakingDone, CreateMovementController, GetEmotionType, SetEmotionType, GetEmotionValue, SetEmotionValue, KillImpl, DrinkPotion, CheckCast, CheckTempModifiers, GetCurrentShoutLevel, SetLastRiddenMount, QLastRiddenMount, CalculateCachedOwnerIsUndead, CalculateCachedOwnerIsNPC, InitValues, GetResponseString, ModifyMovementData, UpdateCombatControllerSettings, UpdateFadeSettings, ComputeMotionFeedbackSpeedAndDirection, UpdateFeedbackGraphSpeedAndDirection, UpdateActor3DPosition, PrecacheData, WornArmorChanged, ProcessTracking, CreateActorMover, DestroyActorMover: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); virtual functions, slot order as there, most signatures are left out
// a_flag, a_forceGreet, a_topic, a_object, a_queue3DTasks, a_leftHand: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, TESObjectCELL, LOADED_REF_DATA, ObjectRefHandle, ActorHandle, TESObjectREFR::CreateRefHandle, TESObjectREFR::GetScale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); refScale and the two members after it sit where the merged skyrim_shared/refs/TESObjectREFR.h has refScale
// Actor::currentProcess, movementController, combatController, addedSpells, magicCasters, selectedSpells, race, boolFlags, BOOL_FLAGS, kScenePackage, Actor::GetLifeState, Actor::IsWeaponDrawn, PlayerCharacter::bulletAutoAim, autoAimActor, PlayerFlags, playerFlags, unk2_6, unk2_7: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of Actor sit 8 and those of the player 0x10 bytes later than in the community base layout; IsWeaponDrawn is one comparison here, NG tests the three drawn states one by one
// AIProcess, AIProcess::processLevel, PROCESS_TYPE, kNone, kHigh, kMiddleHigh, kMiddleLow, kLow: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ACTOR_BASE_DATA::actorBaseFlags (a member of TESActorBase here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_BASE_DATA::Flag::kUnique (a bit number in TESNPC here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetObjectVoiceType, GetObjectVoiceType, voiceType, TESNPC::race, faceNPC, RACE_DATA::flags (TESRace::flags here), defaultVoiceTypes, a_voiceType, DIALOGUE_DATA, topicFlags, DIALOGUE_DATA::type, subtype, Subtype, kHello, TESTopic::data, TESTopicInfo, BGSDialogueBranch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AIProcess::~AIProcess, Actor::GetCurrentTarget, Actor::IsInDialogue, Actor::IsOnFlyingMount, Actor::GetEquippedWeaponEnchantment, Actor::GetActorMover, Actor::GetBoundRadius, Actor::GetMovementWeightEffect, TESObjectREFR::GetRotationMatrix, TESNPC::GetNumBaseOverlays, TESNPC::GetFaceTint_1403602B0: CRASHLOGGER_PDB(59818@2026.10.24)
// TES, a_position: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TES::CreateTextureImage, TES::GetCell: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::GetDistanceBetweenSquared, TESObjectREFR::GetInventoryChanges, Actor::CanRun, Actor::GetEquippedWeapon, TESNPC::IsFemale, TESRace::GetMovementType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the merged TESObjectREFR_22b2c0.h gives GetInventoryChanges an unused parameter, which the caller here does not pass
// GetKillQueued, SetKillQueued, CleanUpOtherMobileObjects, UnloadPermanentMagic, CheckSummonedActor, DeleteCastPowers, ClearMagicCasters, GetProcessLevel, GetActorHandle, SetPathfindingGoal, RemoveActorFromPlayercombatList, GetAutoAimActorSimple, ClearAutoAim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); merged units name most of these callees by address
// RemoveHeadTrackTarget, GetDeathForce, GetDeathForceDirection, ClearCurrentDataforProcess, CheckforNewPackage, ActorPackage, CurrentPackage, pPackage, TESObjectREFR::AddMasterParticleAddonNodes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESNPC::ClearUniqueActor, ReferenceBaseData::IsUniqueActor (a member of TESNPC here), TESObjectREFR::GetTopicInfoForPlayerGreeting, TESTopic::GetAllMatchingInfos, TESTopic::GetMatchingInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayerCharacter_IsPCYoung (PlayerCharacter::IsPCYoung here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSPathingAvoidNodeArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name the merged skyrim/ai/AIProcess_6eca70.h uses
// kMaxPath, AddMasterParticleAddonNodes::a_node: GUESS(low)
// g_tes32303b8, g_player3230778, g_invalidHandle219e55c: GUESS(low); the names other merged units give these globals
// Function687080, Function6e9970, Function721f50, Function6f41d0, Function6bdda0, Function692800, Function756bf0, Function756b80, Function749e90, Function749eb0, Function3c2ec0, Function3c14a0, Function3bfd30, Function3c3b70, Function3e7d10, Function3e6390: GUESS(low)
// HasFaceGenHead, kFaceGenHeadShift, kSelectedSpellCount, handle1F0, parameters not named above, unk* fields: GUESS(low)
// NiPointer, ActiveEffect, ActorMagicCaster, ActorMover, BGSMovementType, BSFaceGenNiNode, BSPathingRequest, CombatController, EnchantmentItem, InventoryChanges, MagicItem, MovementControllerNPC, NiNode, NiSourceTexture, SpellItem, TESObjectWEAP, TESPackage, BSAnimationGraphEvent, BSTransformDeltaEvent, bhkCharacterMoveFinishEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../bscore/BSTSmartPointer_4adbf0.h"
#include "../extradata/BSExtraData_17e840.h"
#include "../forms/TESForm_154440.h"

template <class T>
class NiPointer;
class ActiveEffect;
class ActorMagicCaster;
class ActorMover;
class BGSDialogueBranch;
class BGSMovementType;
class BSFaceGenNiNode;
class BSPathingAvoidNodeArray;
class BSPathingRequest;
class CombatController;
class EnchantmentItem;
class InventoryChanges;
class MagicItem;
class MovementControllerNPC;
class NiNode;
class NiSourceTexture;
class SpellItem;
class TESObjectCELL;
class TESObjectWEAP;
class TESPackage;
class TESRace;
class TESTopicInfo;
struct BSAnimationGraphEvent;
struct BSTransformDeltaEvent;
struct LOADED_REF_DATA;
struct bhkCharacterMoveFinishEvent;
namespace Movement
{
    struct MaxSpeeds;
}

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandle = BSPointerHandle<Actor>;

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual void Predestroy();                                                    // 3B
    virtual void GetEditorLocation1();                                            // 3C
    virtual void GetEditorLocation2();                                            // 3D
    virtual void ForceEditorLocation();                                           // 3E
    virtual void Update3DPosition();                                              // 3F
    virtual void UpdateSoundCallBack();                                           // 40
    virtual bool SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic); // 41
    virtual void DamageObject();                                                  // 42
    virtual void GetFullLODRef();                                                 // 43
    virtual void SetFullLODRef();                                                 // 44
    virtual void GetSequencer();                                                  // 45
    virtual void QCanUpdateSync();                                                // 46
    virtual void GetAllowPromoteToPersistent();                                   // 47
    virtual void HasKeywordHelper();                                              // 48
    virtual void CheckForCurrentAliasPackage();                                   // 49
    virtual void GetCurrentScene();                                               // 4A
    virtual void SetCurrentScene();                                               // 4B
    virtual void UpdateInDialogue();                                              // 4C
    virtual BGSDialogueBranch* GetExclusiveBranch() const;                        // 4D
    virtual void SetExclusiveBranch();                                            // 4E
    virtual void PauseCurrentDialogue();                                          // 4F
    virtual void SetActorCause();                                                 // 50
    virtual void GetActorCause();                                                 // 51
    virtual void GetStartingAngle();                                              // 52
    virtual void GetStartingLocation();                                           // 53
    virtual void SetStartingPosition();                                           // 54
    virtual void UpdateRefLight();                                                // 55
    virtual void RemoveItem();                                                    // 56
    virtual void AddWornItem();                                                   // 57
    virtual void DoTrap1();                                                       // 58
    virtual void DoTrap2();                                                       // 59
    virtual void AddObjectToContainer();                                          // 5A
    virtual void GetLookingAtLocation();                                          // 5B
    virtual void GetMagicCaster();                                                // 5C
    virtual void GetMagicTarget();                                                // 5D
    virtual void IsChild();                                                       // 5E
    virtual void GetTemplateActorBase();                                          // 5F
    virtual void SetTemplateActorBase();                                          // 60
    virtual void GetFaceNodeSkinned();                                            // 61
    virtual void GetFaceNode();                                                   // 62
    virtual void GetFaceGenAnimationData();                                       // 63
    virtual void ClampToGround();                                                 // 64
    virtual void DetachHavok();                                                   // 65
    virtual void InitHavok();                                                     // 66
    virtual void Unk_67();                                                        // 67
    virtual void Unk_68();                                                        // 68
    virtual void Unk_69();                                                        // 69
    virtual void Load3D();                                                        // 6A
    virtual void Release3DRelatedData();                                          // 6B
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks);                // 6C
    virtual void ShouldBackgroundClone();                                         // 6D
    virtual void Unk_6E();                                                        // 6E
    virtual void Get3D1();                                                        // 6F
    virtual NiAVObject* Get3D2() const;                                           // 70
    virtual void Is3rdPersonVisible();                                            // 71
    virtual void PopulateGraphProjectsToLoad();                                   // 72
    virtual void GetBoundMin();                                                   // 73
    virtual void GetBoundMax();                                                   // 74
    virtual void Unk_75();                                                        // 75
    virtual void InitNonNPCAnimation();                                           // 76
    virtual void CheckAndFixSkinAndBoneOrder();                                   // 77
    virtual void Unk_78();                                                        // 78
    virtual void ModifyAnimationUpdateData();                                     // 79
    virtual void ShouldSaveAnimationOnUnloading();                                // 7A
    virtual void ShouldSaveAnimationOnSaving();                                   // 7B
    virtual void ShouldPerformRevert();                                           // 7C
    virtual void UpdateAnimation();                                               // 7D
    virtual void GetBiped1();                                                     // 7E
    virtual void GetBiped2();                                                     // 7F
    virtual void GetCurrentBiped();                                               // 80
    virtual void SetBiped();                                                      // 81
    virtual void RemoveWeapon();                                                  // 82
    virtual void Unk_83();                                                        // 83
    virtual void Unk_84();                                                        // 84
    virtual void MoveHavok();                                                     // 85
    virtual void GetLinearVelocity();                                             // 86
    virtual void SetActionComplete();                                             // 87
    virtual void SetMovementComplete();                                           // 88
    virtual void Disable();                                                       // 89
    virtual void ResetInventory();                                                // 8A
    virtual void GetFireNode();                                                   // 8B
    virtual void SetFireNode();                                                   // 8C
    virtual void GetCurrent3D();                                                  // 8D
    virtual void AsExplosion();                                                   // 8E
    virtual void AsProjectile();                                                  // 8F
    virtual void OnAddCellPerformQueueReference();                                // 90
    virtual void DoMoveToHigh();                                                  // 91
    virtual void TryMoveToMiddleLow();                                            // 92
    virtual void TryChangeSkyCellActorsProcessLevel();                            // 93
    virtual void Unk_94();                                                        // 94
    virtual void TryUpdateActorLastSeenTime();                                    // 95
    virtual void Unk_96();                                                        // 96
    virtual void GetSaveParentCell();                                             // 97
    virtual void SetParentCell();                                                 // 98
    virtual void IsDead();                                                        // 99
    virtual void CreateAnimNoteReceiver();                                        // 9A
    virtual void GetAnimNoteReceiver();                                           // 9B
    virtual void ProcessInWater();                                                // 9C
    virtual void ApplyCurrent();                                                  // 9D
    virtual void GetCurrentAmmo();                                                // 9E
    virtual void GetDecalGroup();                                                 // 9F
    virtual void Unk_A0();                                                        // A0
    virtual void UnequipItem();                                                   // A1

    ObjectRefHandle   CreateRefHandle();                            // callee at 0x2f60c0
    InventoryChanges* GetInventoryChanges() const;                  // callee at 0x22b2c0
    NiMatrix3&        GetRotationMatrix(NiMatrix3& a_rotation) const;  // callee at 0x2eedd0
    float             GetScale() const;                             // callee at 0x2e6f30
    float             GetDistanceBetweenSquared(const TESObjectREFR* a_other, bool a_ignoreDisabled, bool a_ignoreWorldspace) const;  // callee at 0x2f41e0
    static void       AddMasterParticleAddonNodes(NiNode* a_node);  // callee at 0x2e5e10

    // guess: finds the line this reference opens with, from its own branch, another branch or the story teller.
    // The image also has a copy of this function at 0x2e01b0.
    TESTopicInfo* GetTopicInfoForPlayerGreeting();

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
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

enum class PROCESS_TYPE : std::int32_t
{
    kNone = -1,
    kHigh = 0,
    kMiddleHigh = 1,
    kMiddleLow = 2,
    kLow = 3
};

class ActorPackage
{
public:
    std::uint64_t unk00;     // 00
    TESPackage*   pPackage;  // 08
};

// Partial view: only the members and calls the units use.
class AIProcess
{
public:
    ~AIProcess();  // callee at 0x6f00a0

    void            RemoveHeadTrackTarget(TESObjectREFR* a_reference);                        // callee at 0x6fee40
    float           GetDeathForce();                                                          // callee at 0x6ff1e0
    const NiPoint3& GetDeathForceDirection();                                                 // callee at 0x6ff250
    void            ClearCurrentDataforProcess(Actor* a_actor);                               // callee at 0x726820
    bool            CheckforNewPackage(Actor* a_actor, bool a_force);                         // callee at 0x6e8240
    TESPackage*     Function721f50() const;                                                   // callee at 0x721f50
    void            Function6f41d0(Actor* a_actor, BSPathingAvoidNodeArray*& a_avoidNodes);  // callee at 0x6f41d0
    // guess: makes a_package the current one, with none given it only drops the old one
    void Function6e9970(TESPackage* a_package, Actor* a_actor);  // callee at 0x6e9970

    std::uint8_t  unk00[0x18];     // 00
    ActorPackage  CurrentPackage;  // 18
    std::uint8_t  unk28[0x10F];    // 28
    std::uint8_t  processLevel;    // 137
    std::uint64_t unk138;          // 138
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");
static_assert(sizeof(AIProcess) == 0x140, "AIProcess size");

class Actor : public TESObjectREFR, public MagicTarget, public ActorValueOwner, public ActorState, public BSTEventSink<BSTransformDeltaEvent>, public BSTEventSink<bhkCharacterMoveFinishEvent>, public IPostAnimationChannelUpdateFunctor
{
public:
    static constexpr std::uint32_t kSelectedSpellCount = 4;

    enum BOOL_FLAGS : std::uint32_t
    {
        kScenePackage = 1u << 0
    };

    void Predestroy() override;  // 3B, 0x671010
    virtual void Unk_A2();                                                        // A2
    virtual void PlayPickUpSound();                                               // A3
    virtual void GetHeading();                                                    // A4
    virtual void SetAvoidanceDisabled();                                          // A5
    virtual void DrawWeaponMagicHands();                                          // A6
    virtual void DetachCharController();                                          // A7
    virtual void RemoveCharController();                                          // A8
    virtual void SetPosition();                                                   // A9
    virtual void KillDying();                                                     // AA
    virtual void Resurrect();                                                     // AB
    virtual void PutActorOnMountQuick();                                          // AC
    virtual void Update();                                                        // AD
    virtual void UpdateNoAI();                                                    // AE
    virtual void UpdateCharacterControllerSimulationSettings();                   // AF
    virtual void PotentiallyFixRagdollState();                                    // B0
    virtual void UpdateNonRenderSafe();                                           // B1
    virtual void OnItemEquipped();                                                // B2
    virtual void Unk_B3();                                                        // B3
    virtual void Unk_B4();                                                        // B4
    virtual void SetCrimeGoldValue();                                             // B5
    virtual void ModCrimeGoldValue();                                             // B6
    virtual void RemoveCrimeGoldValue();                                          // B7
    virtual void GetCrimeGoldValue();                                             // B8
    virtual void GoToPrison();                                                    // B9
    virtual void ServePrisonTime();                                               // BA
    virtual void PayFine();                                                       // BB
    virtual void GetCannibal();                                                   // BC
    virtual void SetCannibal();                                                   // BD
    virtual void GetVampireFeed();                                                // BE
    virtual void SetVampireFeed();                                                // BF
    virtual void InitiateVampireFeedPackage();                                    // C0
    virtual void InitiateCannibalPackage();                                       // C1
    virtual void GetEyeVector();                                                  // C2
    virtual void SetRefraction();                                                 // C3
    virtual void Unk_C4();                                                        // C4
    virtual void Unk_C5();                                                        // C5
    virtual void Unk_C6() = 0;                                                    // C6
    virtual void GetAcrobatics();                                                 // C7
    virtual void Move();                                                          // C8
    virtual void Unk_C9();                                                        // C9
    virtual void OnArmorActorValueChanged();                                      // CA
    virtual void DropObject();                                                    // CB
    virtual void PickUpObject();                                                  // CC
    virtual void AttachArrow();                                                   // CD
    virtual void DetachArrow();                                                   // CE
    virtual void AddShout();                                                      // CF
    virtual void UnlockWord();                                                    // D0
    virtual void Unk_D1();                                                        // D1
    virtual void UseAmmo();                                                       // D2
    virtual void CalculateCachedOwnerIsInCombatantFaction();                      // D3
    virtual void GetCombatGroup();                                                // D4
    virtual void SetCombatGroup();                                                // D5
    virtual void CheckValidTarget();                                              // D6
    virtual void InitiateTresPassPackage();                                       // D7
    virtual void InitiateDialogue();                                              // D8
    virtual void SetSize();                                                       // D9
    virtual void EndDialogue();                                                   // DA
    virtual void SetUpTalkingActivatorActor();                                    // DB
    virtual void InitiateSpectator();                                             // DC
    virtual void InitiateFlee();                                                  // DD
    virtual void InitiateGetUpPackage();                                          // DE
    virtual void PutCreatedPackage();                                             // DF
    virtual void UpdateAlpha();                                                   // E0
    virtual void SetAlpha();                                                      // E1
    virtual void GetAlpha();                                                      // E2
    virtual void IsInCombat();                                                    // E3
    virtual void UpdateCombat();                                                  // E4
    virtual void StopCombat();                                                    // E5
    virtual void CalcArmorRating();                                               // E6
    virtual void GetArmorBaseFactorSum();                                         // E7
    virtual void CalcUnarmedDamage();                                             // E8
    virtual void Unk_E9();                                                        // E9
    virtual void Unk_EA();                                                        // EA
    virtual void GetRunSpeed();                                                   // EB
    virtual void GetJogSpeed();                                                   // EC
    virtual void GetFastWalkSpeed();                                              // ED
    virtual void GetWalkSpeed();                                                  // EE
    virtual void WeaponSwingCallBack();                                           // EF
    virtual void SetActorStartingPosition();                                      // F0
    virtual void MoveToHigh();                                                    // F1
    virtual void MovetoLow();                                                     // F2
    virtual void MovetoMiddleLow();                                               // F3
    virtual void MoveToMiddleHigh();                                              // F4
    virtual void HasBeenAttacked();                                               // F5
    virtual void SetBeenAttacked();                                               // F6
    virtual void UseSkill();                                                      // F7
    virtual void IsAtPoint();                                                     // F8
    virtual void IsInFaction();                                                   // F9
    virtual void ForEachPerk();                                                   // FA
    virtual void AddPerk();                                                       // FB
    virtual void RemovePerk();                                                    // FC
    virtual void ApplyTemporaryPerk();                                            // FD
    virtual void RemoveTemporaryPerk();                                           // FE
    virtual void HasPerkEntries();                                                // FF
    virtual void ForEachPerkEntry();                                              // 100
    virtual void ApplyPerksFromBase();                                            // 101
    virtual void StartPowerAttackCoolDown();                                      // 102
    virtual void IsPowerAttackCoolingDown();                                      // 103
    virtual void HandleHealthDamage();                                            // 104
    virtual void Unk_105();                                                       // 105
    virtual void Unk_106();                                                       // 106
    virtual void QSpeakingDone();                                                 // 107
    virtual void SetSpeakingDone();                                               // 108
    virtual void CreateMovementController();                                      // 109
    virtual void GetEmotionType();                                                // 10A
    virtual void SetEmotionType();                                                // 10B
    virtual void GetEmotionValue();                                               // 10C
    virtual void SetEmotionValue();                                               // 10D
    virtual void KillImpl();                                                      // 10E
    virtual void DrinkPotion();                                                   // 10F
    virtual void CheckCast();                                                     // 110
    virtual void CheckTempModifiers();                                            // 111
    virtual void GetCurrentShoutLevel();                                          // 112
    virtual void SetLastRiddenMount();                                            // 113
    virtual void QLastRiddenMount();                                              // 114
    virtual void CalculateCachedOwnerIsUndead();                                  // 115
    virtual void CalculateCachedOwnerIsNPC();                                     // 116
    virtual void Unk_117();                                                       // 117
    virtual void InitValues();                                                    // 118
    virtual void GetResponseString();                                             // 119
    virtual void ModifyMovementData();                                            // 11A
    virtual void UpdateCombatControllerSettings();                                // 11B
    virtual void UpdateFadeSettings();                                            // 11C
    virtual void ComputeMotionFeedbackSpeedAndDirection();                        // 11D
    virtual void UpdateFeedbackGraphSpeedAndDirection();                          // 11E
    virtual void UpdateActor3DPosition();                                         // 11F
    virtual void PrecacheData();                                                  // 120
    virtual void WornArmorChanged();                                              // 121
    virtual void ProcessTracking();                                               // 122
    virtual void Unk_123();                                                       // 123
    virtual void CreateActorMover();                                              // 124
    virtual void DestroyActorMover();                                             // 125

    ActorHandle      GetActorHandle();                                 // callee at 0x687400
    ObjectRefHandle  GetCurrentTarget();                               // callee at 0x67f470
    PROCESS_TYPE     GetProcessLevel() const;                          // callee at 0x6af250
    bool             GetKillQueued() const;                            // callee at 0x677c40
    void             SetKillQueued(bool a_queued);                     // callee at 0x677c70
    bool             IsInDialogue();                                   // callee at 0x6a15e0
    bool             IsOnFlyingMount();                                // callee at 0x6abb10
    bool             CanRun();                                         // callee at 0x674390
    float            GetBoundRadius() const;                           // callee at 0x685900
    void             CleanUpOtherMobileObjects();                      // 0x690cb0
    void             UnloadPermanentMagic();                           // callee at 0x6d6520
    ActiveEffect*    CheckSummonedActor(bool a_flag);                  // callee at 0x6d8d00
    void             DeleteCastPowers();                               // callee at 0x6d9f20
    void             ClearMagicCasters();                              // callee at 0x6d4c80
    TESObjectWEAP*   GetEquippedWeapon(bool a_leftHand);               // callee at 0x6ca140
    EnchantmentItem* GetEquippedWeaponEnchantment(bool a_leftHand);    // callee at 0x6ca170
    ActorMover*      GetActorMover();                                  // callee at 0x6a5540
    bool             SetPathfindingGoal(const BSTSmartPointer<BSPathingRequest>& a_request);  // 0x6a56b0
    void             Function687080(bool a_arg);                       // callee at 0x687080
    float            Function692800(std::int32_t a_movementType, std::int32_t a_speed);  // 0x692800
    float            Function6bdda0();                                 // callee at 0x6bdda0
    static float     GetMovementWeightEffect(float a_weight, bool a_weaponDrawn);  // callee at 0x4208a0

    // The life state bits as the enumeration.
    ACTOR_LIFE_STATE GetLifeState() const { return actorState1.lifeState; }

    // True from the moment the weapon is out until it is put away.
    bool IsWeaponDrawn() const { return actorState2.weaponState >= WEAPON_STATE::kDrawn; }

    std::uint64_t                          unkE8[2];                             // 0E8
    AIProcess*                             currentProcess;                       // 0F8
    std::uint64_t                          unk100[10];                           // 100
    BSTSmartPointer<MovementControllerNPC> movementController;                   // 150
    std::uint64_t                          unk158;                               // 158
    CombatController*                      combatController;                     // 160
    std::uint64_t                          unk168[5];                            // 168
    BSTSmallArray<SpellItem*, 1>           addedSpells;                          // 190
    ActorMagicCaster*                      magicCasters[4];                      // 1A8
    MagicItem*                             selectedSpells[kSelectedSpellCount];  // 1C8
    std::uint64_t                          unk1E8;                               // 1E8
    ActorHandle                            handle1F0;                            // 1F0
    std::uint32_t                          unk1F4;                               // 1F4
    TESRace*                               race;                                 // 1F8
    std::uint32_t                          unk200;                               // 200
    std::uint32_t                          boolFlags;                            // 204
    std::uint64_t                          unk208[22];                           // 208
};
static_assert(offsetof(Actor, actorState2) == 0xCC, "Actor::actorState2 offset");
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor, addedSpells) == 0x190, "Actor::addedSpells offset");
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
static_assert(offsetof(Actor, boolFlags) == 0x204, "Actor::boolFlags offset");
static_assert(sizeof(Actor) == 0x2B8, "Actor size");

inline Actor* TESForm::AsActor()
{
    return formType == FormType::ActorCharacter ? static_cast<Actor*>(this) : nullptr;
}

// Partial view: its own slots are left out.
class Character : public Actor
{
public:
    void Unk_C6() override;  // C6
};

extern const std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c; the handle that names no actor

// Partial view: the event sources and sinks after the first base class are left out.
class PlayerCharacter : public Character
{
public:
    struct PlayerFlags
    {
        std::uint8_t unk0;        // 0
        std::uint8_t unk1;        // 1
        std::uint8_t unk2_0 : 6;  // 2:0
        bool         unk2_6 : 1;  // 2:6
        bool         unk2_7 : 1;  // 2:7
    };

    void  RemoveActorFromPlayercombatList(Actor* a_actor);  // callee at 0x776890
    bool  Function756bf0() const;                           // callee at 0x756bf0
    bool  Function756b80() const;                           // callee at 0x756b80
    void  Function749e90(float a_value);                    // callee at 0x749e90
    float Function749eb0() const;                           // callee at 0x749eb0

    // Whether the player is a child for now.
    bool IsPCYoung() const { return playerFlags.unk2_6; }

    // The actor the player's auto-aim is on.
    ActorHandle GetAutoAimActorSimple() const { return autoAimActor; }

    // Stops the player from aiming at an actor.
    void ClearAutoAim()
    {
        autoAimActor.handle = g_invalidHandle219e55c;
        bulletAutoAim = g_zeroPoint331c458;
    }

    std::uint8_t unk2B8[0x1DC];  // 2B8
    NiPoint3     bulletAutoAim;  // 494
    std::uint8_t unk4A0[0x528];  // 4A0
    ActorHandle  autoAimActor;   // 9C8
    std::uint8_t unk9CC[0x21C];  // 9CC
    PlayerFlags  playerFlags;    // BE8
};
static_assert(offsetof(PlayerCharacter, bulletAutoAim) == 0x494, "PlayerCharacter::bulletAutoAim offset");
static_assert(offsetof(PlayerCharacter, autoAimActor) == 0x9C8, "PlayerCharacter::autoAimActor offset");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");

extern PlayerCharacter* g_player3230778;  // data at 0x3230778

class TESBoundAnimObject : public TESBoundObject
{
};

// Partial view: the base classes after the first are part of unk30, unk40 and unk60.
class TESActorBase : public TESBoundAnimObject
{
public:
    std::uint64_t unk30;           // 030
    std::uint32_t actorBaseFlags;  // 038
    std::uint8_t  unk3C[0x1C];     // 03C
    BGSVoiceType* voiceType;       // 058
    std::uint8_t  unk60[0xF0];     // 060
};
static_assert(offsetof(TESActorBase, voiceType) == 0x58, "TESActorBase::voiceType offset");
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

// Partial view: the base classes after the first are part of unk150 and unk160.
class TESNPC : public TESActorBase
{
public:
    static constexpr std::uint32_t kUnique = 5;
    static constexpr std::uint32_t kMaxPath = 260;

    void          SetObjectVoiceType(BGSVoiceType* a_voiceType) override;  // 48
    BGSVoiceType* GetObjectVoiceType() const override;                     // 49, 0x3c6630

    static void   ClearUniqueActor(Actor* a_actor);                                    // callee at 0x3befc0
    std::int32_t  IsFemale() const;                                                    // callee at 0x3afeb0
    std::uint32_t GetNumBaseOverlays();                                                // callee at 0x3c8d90
    bool          Function3c2ec0(NiPointer<BSFaceGenNiNode>& a_head, void* a_arg3);  // callee at 0x3c2ec0
    void          Function3c14a0();                                                    // callee at 0x3c14a0
    void          Function3c3b70(NiPointer<BSFaceGenNiNode>& a_head, void* a_arg3);  // 0x3c3b70
    void          Function3bfd30(NiPointer<NiSourceTexture>& a_texture);             // 0x3bfd30
    // Writes the path of the character's face tint texture; false when there is none.
    bool GetFaceTint_1403602B0(char* a_path, std::uint32_t a_size);  // callee at 0x3bfc70

    bool IsUniqueActor() const { return (actorBaseFlags >> kUnique) & 1; }

    std::uint64_t unk150;        // 150
    TESRace*      race;          // 158
    std::uint8_t  unk160[0x90];  // 160
    TESNPC*       faceNPC;       // 1F0
};
static_assert(offsetof(TESNPC, race) == 0x158, "TESNPC::race offset");
static_assert(offsetof(TESNPC, faceNPC) == 0x1F0, "TESNPC::faceNPC offset");

// Partial view: the base classes after the first are part of unk20.
class TESRace : public TESForm
{
public:
    static constexpr std::uint32_t kFaceGenHeadShift = 1;

    BGSMovementType* GetMovementType(std::int32_t a_index);                                                       // callee at 0x3e64a0
    bool             Function3e6390(BGSMovementType* a_type, Movement::MaxSpeeds& a_speeds);                      // callee at 0x3e6390
    void             Function3e7d10(NiPointer<BSFaceGenNiNode>& a_head, TESNPC* a_npc, bool a_arg3, bool a_arg4);  // callee at 0x3e7d10

    // Whether the race has a head made from face parts.
    bool HasFaceGenHead() const { return (flags >> kFaceGenHeadShift) & 1; }

    std::uint8_t  unk20[0xE8];           // 020
    std::uint32_t flags;                 // 108
    std::uint8_t  unk10C[0x14C];         // 10C
    BGSVoiceType* defaultVoiceTypes[2];  // 258; one per sex
};
static_assert(offsetof(TESRace, flags) == 0x108, "TESRace::flags offset");
static_assert(offsetof(TESRace, defaultVoiceTypes) == 0x258, "TESRace::defaultVoiceTypes offset");

struct DIALOGUE_DATA
{
    // Only the value used here.
    enum class Subtype : std::uint32_t
    {
        kHello = 79
    };

    std::uint8_t  topicFlags;  // 0
    std::uint8_t  type;        // 1
    std::uint16_t subtype;     // 2
};
static_assert(sizeof(DIALOGUE_DATA) == 0x4, "DIALOGUE_DATA size");

class TESTopic : public TESForm, public TESFullName
{
public:
    // Collects the lines of the topic that fit the speaker and the target. Returns whether there are any.
    bool GetAllMatchingInfos(BSTArray<TESTopicInfo*>* a_infos, bool& a_dispositionFailure, TESObjectREFR* a_speaker, TESObjectREFR* a_target,
                             bool a_isConversation, TESTopic* a_previousTopic, TESTopicInfo* a_startInfo);  // callee at 0x3ef8f0

    TESTopicInfo* GetMatchingInfo(bool& a_found, TESObjectREFR* a_speaker, TESObjectREFR* a_target, bool a_unk05, void* a_unk06, void* a_unk07);  // callee at 0x3ef3c0

    DIALOGUE_DATA data;  // 30
};
static_assert(offsetof(TESTopic, data) == 0x30, "TESTopic::data offset");

// Partial view: only the calls the units make.
class TES
{
public:
    void CreateTextureImage(const char* a_path, NiPointer<NiSourceTexture>& a_outTexture, bool a_arg3, bool a_noCache);  // callee at 0x1a44d0
    // Takes a copy of the position, as the sibling body cited in ../tempeffects/BSTerrainEffect_4b76f0.h declares it; CommonLibSSE-NG declares a reference.
    TESObjectCELL* GetCell(NiPoint3 a_position) const;  // callee at 0x1a3c60
};
extern TES* g_tes32303b8;  // data at 0x32303b8
