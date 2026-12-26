// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing, except ActorPtr::ActorPtr and Attach which follow bscore/CountedReference.h and skyrim_shared/refs/BSPointerHandle_2e7400.h; names as labelled below. Named after the list pointer address because ProcessLists.h belongs to an earlier merged unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_3_f4_mbsscraparray-bstarrayheap-bstarray.cpp:170-190 resembles ChangeProcessLevelFunctor (read after the draft, to check the names; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:892-895 resembles CellEffectPredicate (read while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_4_f4.cpp:368 resembles LowListIndex::~LowListIndex (found by the similarity check after the draft; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 (same original double-store NiPointer copy shape as ActorPtr; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 (Attach helper shape for ActorPtr, matching bscore/CountedReference.h and skyrim_shared/refs/BSPointerHandle_2e7400.h; CC0-1.0)
// Adapted bodies: ActorPtr::ActorPtr and ActorPtr::Attach follow bscore/CountedReference.h and skyrim_shared/refs/BSPointerHandle_2e7400.h (same shape as momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 and src/f4staging/f4blk_1400e0000_1_f4.cpp:19, CC0-1.0).
// SyncQueueObj: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// SyncQueueObj::Slot01: GUESS(low); named by address or slot, purpose unknown
// SyncQueueArray, ObjectRefHandleArray, DetachTempEffect789510, g_garbageCollector219e5d0, kProcessListsMemory, PushActorHandle78bb20, g_movedActors3246580, g_freeActors324a590, g_calendar21a05d0, g_operationsMeter31e7768, kActorJobList, g_jobName192d548, g_jobName192d578, g_jobName192d5a8, g_tickScale20ccad4, IsDueForUpdate, g_actorJobs3245528, g_activeHalf3245504, g_closeActorCounts3245508, MuzzleFlashList, g_modelLoader219e5e8, g_object3223e18, g_tempChangeLock3245558, g_actor324ea20, g_processLists219e570, g_taskQueue3242650, g_object21a3df8, g_nextEffectID20b2ea0, SaveTempEffectList78bf40, ReadHandle, ~BSScrapArrayAllocator, ForEachActor: GUESS(low)
// TEMP_EFFECT_TYPE, TEMP_EFFECT_TYPE::kRefDefault, TEMP_EFFECT_TYPE::kMagicSummon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect, BSTempEffect::Detach, BSTempEffect::Update, BSTempEffect::GetManagerHandlesSaveLoad, BSTempEffect::GetClearWhenCellIsUnloaded, BSTempEffect::GetType, BSTempEffect::FinishLoadGame, BSTempEffect::IsInterfaceEffect, BSTempEffect::GetStackable, BSTempEffect::GetStackableMatch, BSTempEffect::Push, BSTempEffect::Pop, BSTempEffect::lifetime, BSTempEffect::cell, BSTempEffect::age, BSTempEffect::initialized, BSTempEffect::effectID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BSTempEffect::unk14, BSTempEffect::unk2C, BSTempEffect::Unk002 to BSTempEffect::Unk031: GUESS(low); purpose unknown
// BSTempEffect::GetCell, BSTempEffect::IsReferenceEffect: GUESS(low)
// GarbageCollector, GarbageCollector::Add: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// BSTempEffectArray, BSTempEffectArray::Find, BSTempEffectArray::Add, BSTempEffectArray::Clear, BSTempEffectArray::Free, BSTempEffectArray::RemoveIf, BSTempEffectArray::RemoveUnorderedAt, BSTempEffectArray::ForEach: GUESS(low)
// LockFreeRing2048, LockFreeRing2048::Pop, LockFreeRing2048::Push: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the free functions LockFreeRing2048Push and LockFreeRing2048Pop; the merged header bscore/LockFreeRing_78bc10.h has the ring as a template
// BSPathingLocation: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// BSPathingLocation::position: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4staging/f4blk_140760000_a_f4.cpp:15
// BSPathingLocation::unk0C: GUESS(low); purpose unknown
// ActorMover: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// ActorMover::GetNextTeleportDoorOnLoadedPath: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// fDistanceAutomaticallyActivateDoor20aa2d8: GUESS(low); named after the text of the setting's name
// Calendar, Calendar::GetHour: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// Calendar::GetTimeScale: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4global/f4g_140d7b020.cpp:736
// BGSAIOperationsMeter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSAIOperationsMeter::NewFrame: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6f0090, Function6e56f0, Function7895f0: GUESS(low); named by address or slot, purpose unknown
// JobList, JobList::Finish, JobList::CallClear, JobList::QueueJob: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// JobList::Submit: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit bssystem/JobList_ebb1b0.h compares it under its own view of the list
// GetJobListByIndex, QueryPerformanceCounterTicks, UpdateActor, UpdateRagdollPostPhysics: CRASHLOGGER_PDB(59818@2026.10.24)
// JobScope: GUESS(low); the two callees have an empty body; CrashLogger names them BSJobs::SubmitJobDesc and NOP, here they frame the jobs of one phase
// SetEvent, ResetEvent: OBSERVED; an import of the image
// LowListIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LowListIndex::Reset: CRASHLOGGER_PDB(59818@2026.10.24)
// LowListIndex::Next, LowListIndex::hour, LowListIndex::secondsPassed, LowListIndex::sleeping, LowListIndex::done, LowListIndex::startTime, LowListIndex::maxTime, LowListIndex::index, LowListIndex::start, LowListIndex::count, LowListIndex::running, LowListIndex::startEvent, LowListIndex::endEvent: GUESS(low)
// ActorUpdateJob: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorUpdateJob::actor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4staging/f4blk_140f10000_2_o2.cpp:208
// ActorUpdateJob::delta: GUESS(low)
// ActorUpdateJob::unk8: GUESS(low); purpose unknown
// ActorUpdateJobArray, ActorUpdateJobArray::AddJob: GUESS(low)
// UpdateActorPostPhysics: GUESS(low); after the function that calls it
// CellEffectPredicate, CellEffectPredicate::cell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CellEffectPredicate::operator(): GUESS(low)
// Projectile, Projectile::weaponSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// Projectile::unk0A0: GUESS(low); purpose unknown
// MuzzleFlash, MuzzleFlash::muzzleFlashDuration, MuzzleFlash::projectile3D, MuzzleFlash::projectileNode, MuzzleFlash::attachedLight, MuzzleFlash::baseProjectile, MuzzleFlash::weaponSource, MuzzleFlash::shooterHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// MuzzleFlash::operator new, MuzzleFlash::operator delete, MuzzleFlash::GetBaseProjectile, MuzzleFlash::GetWeaponSource, MuzzleFlash::GetShooter: GUESS(low)
// MuzzleFlash::Update, MuzzleFlash::Enable: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4staging/f4blk_140dc0000_e_o2.cpp:1284 and src/f4staging/f4blk_140f00000_d_o2.cpp:446
// MuzzleFlash::enabled, MuzzleFlash::mpsEnabled, MuzzleFlash::updateLight, MuzzleFlash::enableTimer: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveAll: GUESS(low); the specialisation of BSSimpleList::RemoveAll for the lights of the shots; it frees the nodes and calls the given function for the items
// ProcessLists, ProcessLists::runDetection, ProcessLists::showDetectionStats, ProcessLists::statdetect, ProcessLists::processHigh, ProcessLists::processLow, ProcessLists::processMHigh, ProcessLists::processMLow, ProcessLists::runEditorSchedules, ProcessLists::showDialogueSubtitles, ProcessLists::numberHighActors, ProcessLists::removeExcessDeadTimer, ProcessLists::movementSyncSema, ProcessLists::highActorHandles, ProcessLists::lowActorHandles, ProcessLists::middleHighActorHandles, ProcessLists::middleLowActorHandles, ProcessLists::allProcesses, ProcessLists::globalCrimes, ProcessLists::globalTempEffects, ProcessLists::globalEffectsLock, ProcessLists::magicEffects, ProcessLists::magicEffectsLock, ProcessLists::interfaceEffects, ProcessLists::interfaceEffectsLock, ProcessLists::tempShouldMoves, ProcessLists::aliveActorList, ProcessLists::initPackageLocationsQueue, ProcessLists::packageLocationsQueueLock, ProcessLists::initAnimPositionQueue, ProcessLists::syncPositionQueue, ProcessLists::playerActionCommentTimer, ProcessLists::playerKnockObjectCommentTimer, ProcessLists::currentLowActor, ProcessLists::currentMiddleHighActor, ProcessLists::currentMiddleLowActor, ProcessLists::runSchedules, ProcessLists::runMovement, ProcessLists::runAnimations, ProcessLists::updateActorsInPlayerCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// ProcessLists::StopCombatAndAlarmOnActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessLists::MoveFollowersOnToPlayer, ProcessLists::GetAlarmRunningOnPlayer, ProcessLists::GetActorRefInHigh, ProcessLists::UpdateFollowerTempList, ProcessLists::GetActorTargetinganObject, ProcessLists::IsActorTargetingREFinPackage, ProcessLists::NullOutActorsPackage, ProcessLists::ChangeProcessLevel, ProcessLists::AddActorToTempChangeList, ProcessLists::SaveTempEffects, ProcessLists::LoadGame, ProcessLists::Revert, ProcessLists::AddActorToInitPackageLocationsQueue, ProcessLists::LowMovementMessages, ProcessLists::CalculateAliveActorList, ProcessLists::StopCombatandAlarmonPlayerTeammates, ProcessLists::FindOwnerSellsObject, ProcessLists::SpawnReferenceMuzzleFlash, ProcessLists::UpdateReferenceMuzzleFlashes, ProcessLists::RemoveReferenceMuzzleFlash, ProcessLists::AlertActorsToDoorOpen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ProcessLists::Function77cd80, ProcessLists::Function77df10, ProcessLists::Function781460, ProcessLists::Function785670, ProcessLists::Function7b8550, ProcessLists::Function781620, ProcessLists::Function782b50, ProcessLists::Function782fa0: GUESS(low); named by address or slot, purpose unknown
// ProcessLists::RemoveReference: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// ProcessLists::AddTempEffect, ProcessLists::PopStackableEffects, ProcessLists::IsInInitAnimPositionQueue, ProcessLists::EndStackableEffect, ProcessLists::PushStackableEffects: GUESS(low)
// ProcessLists::UpdateLowActorBatch, ProcessLists::UpdateNonHighActors, ProcessLists::UpdateHighActors: CRASHLOGGER_PDB(59818@2026.10.24)
// ProcessLists::unk002: GUESS(low); purpose unknown
// ProcessLists::crimeUpdateTimer, ProcessLists::crimeNumber, ProcessLists::muzzleFlashes: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4staging/f4blk_140f00000_2_o2.cpp:715 and src/f4staging/f4blk_140f00000_2_o2.cpp:716 and src/f4staging/f4blk_140f00000_2_o2.cpp:731
// ModelLoader: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ModelLoader::IsReferenceQueued: CRASHLOGGER_PDB(59818@2026.10.24)
// Object3223e18, Object3223e18::IsUnk340Bit1: GUESS(low)
// Object3223e18::unk000, Object3223e18::unk340: GUESS(low); purpose unknown
// TaskQueueInterface: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TaskQueueInterface::IsTaskPoolRequired: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names a free function
// TaskQueueInterface::Function669220: GUESS(low); named by address or slot, purpose unknown
// Object21a3df8: GUESS(low)
// Object21a3df8::Function1ff9d0, Object21a3df8::Function200010: GUESS(low); named by address or slot, purpose unknown
// BGSSaveGameBuffer, BGSSaveGameBuffer::SaveDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BGSLoadGameBuffer::LoadVariableSizedValue: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSsprintf: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged header with PlayerCharacter_75a890
// ExtraFollower, ExtraFollower::FollowerInfo, ExtraFollower::FollowerInfo::actor, ExtraFollower::FollowerInfo::intendedFollowDistance, ExtraFollower::actorFollowers: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// ExtraFollower::RemoveNonFollowers: SYMBOLS(tesv-2013-map)
// ExtraFollower::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; there a member of the base class BSExtraData
// RunActorUpdate: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling makes it a member of ProcessLists
// UpdateEffectPredicate, UpdateEffectPredicate::operator(), UpdateEffectPredicate::delta: GUESS(low)
// ChangeProcessLevelFunctor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ChangeProcessLevelFunctor::operator(): GUESS(low)
// ChangeProcessLevelFunctor::changeLevel, ChangeProcessLevelFunctor::forceLastSeen, ChangeProcessLevelFunctor::startOver: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling writes the names with a type prefix
// RefrInteraction, RefrInteraction::actor, RefrInteraction::synced, RefrInteraction::Unk_02 to RefrInteraction::Unk_0F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// RefrInteraction::Slot01, RefrInteraction::Function78c890, RefrInteraction::Function78d610, RefrInteraction::Function78d720, RefrInteraction::Function78ca60, RefrInteraction::Function78cce0: GUESS(low); named by address or slot, purpose unknown
// RefrInteraction::GetActor, RefrInteraction::GetTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared there in src/f4staging/f4blk_140e70000_4_f4.cpp:692 and src/f4staging/f4blk_1400c0000_e_o2.cpp:198
// RefrInteraction::IsReadyFor, RefrInteraction::target: GUESS(low)
// ActorPtr, ActorPtr::get, ActorPtr::pointer, ActorPtr::Attach: GUESS(low)
// ActorPtrArray, ActorPtrArray::Functor, ActorPtrArray::operator=, ActorPtrArray::QItems, ActorPtrArray::Free, ActorPtrArray::ForEach, ActorPtrArray::Find, ActorPtrArray::Add: GUESS(low)
// CollectShownActors, CollectShownActors::operator(), CollectShownActors::actors, CollectShownActors::flaggedActors: GUESS(low)
// SplitActors, SplitActors::operator(), SplitActors::others, SplitActors::matching: GUESS(low)
// a_effect, a_size, a_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_delta, a_buffer, a_free, a_function, a_position, a_handles, a_handle, a_door, a_location, a_after, a_flag, a_argument, a_name, a_index, a_list, a_hour, a_timeLimit, a_sleeping, a_secondsPassed, a_count, a_actor, a_arg2, a_cell, a_projectile, a_shooter, a_block, a_delete, a_npc, a_id, a_ignored, a_actors, a_ref, a_packageType, a_onlyHigh, a_package, a_faction, a_mustDetect, a_nearest, a_changeLevel, a_forceLastSeen, a_processType, a_crime, a_packageDoor, a_checkTime, a_levels, a_jobs, a_arg, a_swapSize, a_flags, a_effects, a_format, a_onlyPackages, a_other, a_arg1, a_input, a_out, a_interaction, a_arg3, a_kind, a_capacity, a_flaggedActors: GUESS(low)
#pragma once

#include "Crime.h"
#include "CombatManager.h"
#include "Actor.h"

// An actor pair waiting to be brought to the places of a shared animation.
class SyncQueueObj : public BSIntrusiveRefCounted
{
public:
    virtual ~SyncQueueObj();                // 00
    virtual std::int32_t Slot01() = 0;      // 01
};
using SyncQueueArray = BSTArray<BSTSmartPointer<SyncQueueObj>, BSTArrayHeapAllocator>;

using ObjectRefHandleArray = BSTArray<ObjectRefHandle, BSTArrayHeapAllocator>;

class BGSSaveGameBuffer;
class BGSLoadGameBuffer;
class NiAVObject;

enum class TEMP_EFFECT_TYPE : std::int32_t
{
    kRefDefault = 8,
    kMagicSummon = 11
};

// Something that is shown for a while, such as a spray of blood.
class BSTempEffect : public NiRefObject
{
public:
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
    virtual void Detach();  // 027
    virtual bool Update(float a_delta);  // 028
    virtual void Unk029();  // 029
    virtual bool GetManagerHandlesSaveLoad() const;  // 02A
    virtual bool GetClearWhenCellIsUnloaded() const;  // 02B
    virtual TEMP_EFFECT_TYPE GetType() const;  // 02C
    virtual void Unk02D();  // 02D
    virtual void Unk02E();  // 02E
    virtual void FinishLoadGame(BGSLoadGameBuffer* a_buffer);  // 02F
    virtual bool IsInterfaceEffect() const;  // 030
    virtual void Unk031();  // 031
    virtual bool GetStackable() const;  // 032
    virtual bool GetStackableMatch(BSTempEffect* a_effect) const;  // 033
    virtual void Push();  // 034
    virtual void Pop();  // 035

    float          lifetime;     // 10
    std::uint32_t  unk14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
    std::uint32_t  unk2C;        // 2C

    TESObjectCELL* GetCell() const { return cell; }

    // Whether the effect belongs to a placed object.
    bool IsReferenceEffect() const
    {
        const TEMP_EFFECT_TYPE type = GetType();
        return type >= TEMP_EFFECT_TYPE::kRefDefault && type <= TEMP_EFFECT_TYPE::kMagicSummon;
    }
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

ForEachResult DetachTempEffect789510(BSTempEffect* a_effect);                          // callee at 0x789510

// Deletes objects later, when nothing uses them any more.
class GarbageCollector
{
public:
    void Add(BSTempEffect* const& a_effect);  // callee at 0x64e290
};
extern GarbageCollector* g_garbageCollector219e5d0;

// The effects of one list. These functions are out of line in the image.
class BSTempEffectArray : public BSTArray<NiPointer<BSTempEffect>, BSTArrayHeapAllocator>
{
public:
    // The index of an effect, or kNoIndex; out of line at 0x78a270.
    std::uint32_t Find(BSTempEffect* const& a_effect) const
    {
        std::uint32_t       found = kNoIndex;
        const std::uint32_t size = QSize();
        for (std::uint32_t i = 0; i < size && found == kNoIndex; ++i) {
            if (QItems()[i].get() == a_effect) {
                found = i;
            }
        }
        return found;
    }

    std::uint32_t Add(BSTempEffect* a_effect);                               // callee at 0x789c50
    void          Clear(bool a_free);                                        // callee at 0x78beb0
    void          Free();                                                    // callee at 0xce0ed0

    // Takes the effects out for which the function is true and hands them to the garbage collector; then gives back room that is not needed.
    template <class F>
    void RemoveIf(const F& a_function)
    {
        Iterator item = Begin();
        while (item != End()) {
            BSTempEffect* const effect = (*item).get();
            if (effect && !a_function(effect)) {
                ++item;
            } else {
                if (effect) {
                    g_garbageCollector219e5d0->Add(effect);
                }
                item = RemoveUnorderedAt(item);
            }
        }
        const std::uint32_t allocated = QAllocSize();
        if (allocated >= 2 * QSize()) {
            SetAllocSize(Functor(this), allocated, QSize(), sizeof(NiPointer<BSTempEffect>));
        }
    }

    // Removes one effect, puts the last one in its place and returns the place.
    Iterator RemoveUnorderedAt(Iterator a_position)
    {
        const std::uint32_t index = IndexOf(a_position);
        RemoveUnordered(*this, index, 1);
        if (QSize() == 0) {
            return End();
        }
        return Iterator(QItems() + index);
    }

    // Calls a function for each effect until it asks to stop.
    template <class F>
    void ForEach(const F& a_function)
    {
        if (QSize() != 0) {
            NiPointer<BSTempEffect>* const last = QItems() + QSize();
            for (NiPointer<BSTempEffect>* item = QItems(); item != last; ++item) {
                if (a_function(*item) != ForEachResult::kContinue) {
                    break;
                }
            }
        }
    }
};

// The kind of memory the lists of the actors take.
constexpr std::uint32_t kProcessListsMemory = 0x73;

void PushActorHandle78bb20(ActorHandleArray& a_handles, const ActorHandle& a_handle);  // callee at 0x78bb20

// A ring of handles shared by the threads that move the actors.
class LockFreeRing2048
{
public:
    // noexcept: taking an entry only counts and compares; the callers' exception data has no entry before this call. The spelling of the
    // specification is a guess.
    ActorHandle*  Pop() noexcept;                // callee at 0x78c090
    std::uint64_t Push(ActorHandle* a_handle);   // callee at 0x78bc10
};
extern LockFreeRing2048 g_movedActors3246580;
extern LockFreeRing2048 g_freeActors324a590;

// A place an actor can go to.
class BSPathingLocation
{
public:
    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0

    NiPoint3      position;   // 00
    std::uint32_t unk0C[9];  // 0C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

// Finds the way of an actor.
class ActorMover
{
public:
    void GetNextTeleportDoorOnLoadedPath(ObjectRefHandle& a_door, BSPathingLocation& a_location);  // callee at 0x792260
};

extern Setting fDistanceAutomaticallyActivateDoor20aa2d8;

// The game's date and time.
class Calendar
{
public:
    float         GetHour() const;   // callee at 0x645fe0
    float         GetTimeScale() const;  // callee at 0x646160
};
extern Calendar* g_calendar21a05d0;

// Counts how much the actors did in a frame.
class BGSAIOperationsMeter
{
public:
    void NewFrame();  // callee at 0x447890
};
extern BGSAIOperationsMeter* g_operationsMeter31e7768;

void Function6f0090();  // callee at 0x6f0090

// Jobs that several threads work off.
class JobList
{
public:
    void Submit(JobList* a_after, bool a_flag);  // callee at 0xebb1b0
    void Finish();                               // callee at 0xebb1d0
    void CallClear();                            // callee at 0xebb260
    void QueueJob(void (*a_function)(void*), void* a_argument, const char* a_name);  // callee at 0xebb070
};

JobList* GetJobListByIndex(std::int32_t a_index);  // callee at 0x60e940
constexpr std::int32_t kActorJobList = 7;

// Brackets the calls that queue jobs on a list.
class JobScope
{
public:
    explicit JobScope(JobList* a_list);  // callee at 0xebb430, its body is empty
    ~JobScope();                         // callee at 0xebb440, its body is empty
};

void Function6e56f0(void* a_argument);  // callee at 0x6e56f0
extern const char g_jobName192d548[];   // rva: 0x192d548
extern const char g_jobName192d578[];   // rva: 0x192d578
extern const char g_jobName192d5a8[];   // rva: 0x192d5a8

extern "C" __declspec(dllimport) int __stdcall SetEvent(void* a_event);
extern "C" __declspec(dllimport) int __stdcall ResetEvent(void* a_event);

std::int64_t QueryPerformanceCounterTicks();  // callee at 0xce43d0, the time in ticks
extern float g_tickScale20ccad4;

inline bool AIProcess::IsDueForUpdate(float a_hour) const
{
    const float last = hourLastProcessed;
    const float elapsed = a_hour - last;
    return elapsed >= 0.3f / g_calendar21a05d0->GetTimeScale() || elapsed < 0.0f || last < 0.0f;
}

// Hands out the actors of the low list to the threads that share the work.
class LowListIndex
{
public:
    // Starts a round of at most the given time over a list of the given size.
    LowListIndex(float a_timeLimit, float a_hour, bool a_sleeping, float a_secondsPassed, std::uint32_t a_count)
    {
        startTime = QueryPerformanceCounterTicks();
        maxTime = static_cast<std::int64_t>(g_tickScale20ccad4 * a_timeLimit);
        // several threads work at the same time
        _InterlockedIncrement(&running);
        count = a_count;
        start = start >= a_count ? 0 : start;
        index = 0;
        hour = a_hour;
        secondsPassed = a_secondsPassed;
        sleeping = a_sleeping;
        done = false;
        SetEvent(startEvent);
    }

    // Tells the main thread that this one is done.
    ~LowListIndex()
    {
        // several threads work at the same time
        _InterlockedDecrement(&running);
        SetEvent(endEvent);
    }

    // Ends a round; the next one goes on after the last actor when the time ran out.
    static void Reset()
    {
        // where the next round starts, counted on from the start of this one
        std::uint32_t next = start;
        if (!done) {
            index = 0;
        } else if (count != 0) {
            next += index;
            start = next % count;
        } else {
            start = 0;
        }
        ResetEvent(startEvent);
        ResetEvent(endEvent);
        done = false;
    }

    // Takes the next place of the list; false when all are given out.
    static bool Next(std::uint32_t& a_index)
    {
        if (done) {
            return false;
        }
        // several threads take places at the same time
        const std::uint32_t taken = _InterlockedIncrement(&index);
        const bool          valid = taken <= count;
        if (!valid) {
            // gives the place back, other threads count too
            _InterlockedDecrement(&index);
            return false;
        }
        a_index = (start - 1 + taken) % count;
        return true;
    }

    static float         hour;           // data at 0x3245510
    static float         secondsPassed;  // data at 0x3245514
    static bool          sleeping;       // data at 0x3245518
    static bool          done;           // data at 0x3245519
    static std::int64_t  startTime;      // data at 0x324e9a0
    static std::int64_t  maxTime;        // data at 0x324e9a8
    static long          index;          // data at 0x324e9b8
    static std::uint32_t start;          // data at 0x324e9bc
    static std::uint32_t count;          // data at 0x324e9c0
    static long          running;        // data at 0x324e9c4
    static void*         startEvent;     // data at 0x324e9c8
    static void*         endEvent;       // data at 0x324e9d0
};

// The update of one actor for a thread to do.
struct ActorUpdateJob
{
    ActorHandle actor;  // 0
    float       delta;  // 4
    bool        unk8;   // 8
};

class ActorUpdateJobArray : public BSTArray<ActorUpdateJob, BSTArrayHeapAllocator>
{
public:
    // Appends a job and returns its index. NOTE: running out of memory is not handled.
    std::uint32_t AddJob(const ActorHandle& a_actor, float a_delta, bool a_arg2)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(ActorUpdateJob));
        ActorUpdateJob&     job = (*this)[index];
        job.actor = a_actor;
        job.delta = a_delta;
        job.unk8 = a_arg2;
        return index;
    }
};
extern ActorUpdateJobArray g_actorJobs3245528;

void UpdateActor(void* a_index);  // callee at 0x7894d0

extern long          g_activeHalf3245504;
extern std::uint32_t g_closeActorCounts3245508[2];

// Updates the body of one actor after the physics.
void UpdateActorPostPhysics(const ActorHandle& a_handle);  // compared: 0x783d20
void UpdateRagdollPostPhysics(std::uint32_t a_handle);     // compared: 0x789400

// Finds the effects that go away with a cell; they forget the cell.
class CellEffectPredicate
{
public:
    explicit CellEffectPredicate(TESObjectCELL* a_cell) : cell(a_cell) {}

    bool operator()(BSTempEffect* a_effect) const
    {
        if (a_effect->GetCell() != cell) {
            return false;
        }
        a_effect->cell = nullptr;
        return a_effect->GetClearWhenCellIsUnloaded();
    }

    TESObjectCELL* cell;  // 0
};

class Projectile : public TESObjectREFR
{
public:
    void*    unk0A0[35];    // 0A0
    TESForm* weaponSource;  // 1B8
};
static_assert(offsetof(Projectile, weaponSource) == 0x1B8, "Projectile::weaponSource offset");

// The light at the barrel of a weapon that was fired.
class MuzzleFlash
{
public:
    MuzzleFlash(Projectile* a_projectile, TESObjectREFR* a_shooter);  // callee at 0x7f5750
    ~MuzzleFlash();                                                   // callee at 0x7f5a50

    static void* operator new(std::size_t a_size) { return MemoryManager::GetSingleton().Allocate(a_size, 0, false); }
    static void  operator delete(void* a_block, std::size_t a_size) { ::operator delete(a_block, a_size); }

    void Update(float a_delta, TESObjectREFR* a_shooter);  // callee at 0x7f5c70
    void Enable();                                         // callee at 0x7f61c0

    TESForm* GetBaseProjectile() const { return baseProjectile; }
    TESForm* GetWeaponSource() const { return weaponSource; }
    ObjectRefHandle GetShooter() const { return shooterHandle; }

    bool            enabled;              // 00
    bool            mpsEnabled;           // 01
    bool            updateLight;          // 02
    float           enableTimer;          // 04
    float           muzzleFlashDuration;  // 08
    NiAVObject*     projectile3D;         // 10
    void*           projectileNode;       // 18
    void*           attachedLight;        // 20
    TESForm*        baseProjectile;       // 28
    TESForm*        weaponSource;         // 30
    ObjectRefHandle shooterHandle;        // 38
};
static_assert(sizeof(MuzzleFlash) == 0x40, "MuzzleFlash size");
using MuzzleFlashList = BSSimpleList<MuzzleFlash*>;

// The list code of the lights has this function out of line, which the callers' code shows.
template <>
void BSSimpleList<MuzzleFlash*>::RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);  // callee at 0x78c200

// The lists of the actors the game runs, by how much of their behaviour it works out, and of the things that belong to them.
class ProcessLists
{
public:
    void        MoveFollowersOnToPlayer();       // compared: 0x781b40
    bool        GetAlarmRunningOnPlayer();       // compared: 0x7811d0
    ActorHandle GetActorRefInHigh(TESNPC* a_npc);  // compared: 0x77fb90
    void        UpdateFollowerTempList();        // compared: 0x77b2a0
    void        Function77cd80();                // compared: 0x77cd80
    void        GetActorTargetinganObject(std::uint32_t a_id, TESObjectREFR* a_ignored, ActorHandleScrapArray& a_actors);  // compared: 0x77e770
    bool        IsActorTargetingREFinPackage(const TESObjectREFR* a_ref, std::int32_t a_packageType, bool a_onlyHigh);  // compared: 0x77e960
    void        NullOutActorsPackage(TESPackage* a_package);  // compared: 0x77eb20
    ActorHandle GetActorRefInHigh(TESFaction* a_faction, bool a_mustDetect, bool a_nearest);  // compared: 0x77fc80
    void        ChangeProcessLevel(TESObjectCELL* a_cell, bool a_changeLevel, bool a_forceLastSeen);  // compared: 0x77a9e0
    void        RemoveReference(ActorHandle a_actor, std::int32_t a_processType);  // callee at 0x77a940
    void        Function77df10();                // compared: 0x77df10
    void        AddActorToTempChangeList(Actor* a_actor);  // compared: 0x7812e0
    void        Function781460(Actor* a_actor);  // compared: 0x781460
    void        Function785670();      // compared: 0x785670
    void        SaveTempEffects(BGSSaveGameBuffer* a_buffer);  // compared: 0x786d80
    void        LoadGame(BGSLoadGameBuffer* a_buffer);  // compared: 0x786a40
    void        Function7b8550(Crime* const& a_crime);  // compared: 0x7b8550
    void        Function781620(TESObjectREFR* a_door, TESObjectREFR* a_packageDoor, bool a_flag);  // compared: 0x781620
    void        Revert(BGSLoadGameBuffer* a_buffer);    // compared: 0x786c50
    void        AddActorToInitPackageLocationsQueue(ActorHandle a_actor);  // compared: 0x7882b0
    void        AddTempEffect(BSTempEffect* a_effect);  // compared: 0x788830
    void        UpdateLowActorBatch(bool a_checkTime);  // compared: 0x77be80

    void        LowMovementMessages();           // compared: 0x77b9b0
    void        UpdateNonHighActors(float a_secondsPassed, bool a_sleeping, std::uint32_t a_levels);  // compared: 0x77bbc0
    void        CalculateAliveActorList();       // compared: 0x77e5d0
    void        Function782b50(Actor* a_actor);  // compared: 0x782b50
    void        PopStackableEffects(BSTempEffect* const& a_effect);  // compared: 0x78a780
    void        StopCombatAndAlarmOnActor(Actor* a_actor, bool a_keepAlarm);  // expanded in 0x781090; the merged unit of 0x780fd0 compares it
    void        StopCombatandAlarmonPlayerTeammates();  // compared: 0x781090

    void        Function782fa0();                       // compared: 0x782fa0
    ActorHandle FindOwnerSellsObject(TESObjectREFR* a_ref) const;  // compared: 0x7844b0
    void        SpawnReferenceMuzzleFlash(Projectile* a_projectile, TESObjectREFR* a_shooter);  // compared: 0x7845e0
    void        UpdateReferenceMuzzleFlashes(float a_delta);  // compared: 0x784770
    void        RemoveReferenceMuzzleFlash(TESObjectREFR* a_shooter);  // compared: 0x784960
    void        UpdateHighActors(float a_delta, bool a_arg2, JobList* a_jobs);  // compared: 0x783130

    void        AlertActorsToDoorOpen(TESObjectREFR* a_door);  // compared: 0x786780

    bool IsInInitAnimPositionQueue(ActorHandle a_actor) const { return initAnimPositionQueue.Find(a_actor) != ActorHandleArray::kNoIndex; }

    // Brings the effects below an ended one up again.
    void EndStackableEffect(BSTempEffect* a_effect) { PopStackableEffects(a_effect); }

    // Tells the stackable effects that match a new one that it goes on top of them.
    void PushStackableEffects(BSTempEffect* a_effect)
    {
        BSSpinLockGuard guard(magicEffectsLock);
        for (BSTempEffectArray::Iterator item = magicEffects.Begin(), last = magicEffects.End(); item != last; ++item) {
            BSTempEffect* const effect = (*item).get();
            if (effect && effect->GetStackable() && effect->GetStackableMatch(a_effect)) {
                effect->Push();
            }
        }
    }

    bool              runDetection;                   // 000
    bool              showDetectionStats;             // 001
    std::uint8_t      unk002[2];                      // 002
    ObjectRefHandle   statdetect;                     // 004
    bool              processHigh;                    // 008
    bool              processLow;                     // 009
    bool              processMHigh;                   // 00A
    bool              processMLow;                    // 00B
    bool              runEditorSchedules;             // 00C
    bool              showDialogueSubtitles;          // 00D
    long              numberHighActors;               // 010
    float             crimeUpdateTimer;               // 014
    std::int32_t      crimeNumber;                    // 018
    float             removeExcessDeadTimer;          // 01C
    void*             movementSyncSema[2];            // 020
    ActorHandleArray  highActorHandles;               // 030
    ActorHandleArray  lowActorHandles;                // 048
    ActorHandleArray  middleHighActorHandles;         // 060
    ActorHandleArray  middleLowActorHandles;          // 078
    ActorHandleArray* allProcesses[4];                // 090
    CrimeList*        globalCrimes[static_cast<std::size_t>(CRIME_TYPE::kTotal)];  // 0B0
    BSTempEffectArray globalTempEffects;              // 0E8
    BSSpinLock        globalEffectsLock;              // 100
    BSTempEffectArray magicEffects;                   // 108
    BSSpinLock        magicEffectsLock;               // 120
    BSTempEffectArray interfaceEffects;               // 128
    BSSpinLock        interfaceEffectsLock;           // 140
    MuzzleFlashList   muzzleFlashes;                  // 148
    ObjectRefHandleArray tempShouldMoves;             // 158
    BSSimpleList<ActorHandle> aliveActorList;         // 170
    ActorHandleArray  initPackageLocationsQueue;      // 180
    BSSpinLock        packageLocationsQueueLock;      // 198
    ActorHandleArray  initAnimPositionQueue;          // 1A0
    SyncQueueArray    syncPositionQueue;              // 1B8
    float             playerActionCommentTimer;       // 1D0
    float             playerKnockObjectCommentTimer;  // 1D4
    std::uint32_t     currentLowActor;                // 1D8
    std::uint32_t     currentMiddleHighActor;         // 1DC
    std::uint32_t     currentMiddleLowActor;          // 1E0
    bool              runSchedules;                   // 1E4
    bool              runMovement;                    // 1E5
    bool              runAnimations;                  // 1E6
    bool              updateActorsInPlayerCell;       // 1E7
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");
static_assert(offsetof(ProcessLists, allProcesses) == 0x90, "ProcessLists::allProcesses offset");
static_assert(offsetof(ProcessLists, tempShouldMoves) == 0x158, "ProcessLists::tempShouldMoves offset");

// Loads the models of placed objects.
class ModelLoader
{
public:
    bool IsReferenceQueued(TESObjectREFR* a_ref);  // callee at 0x196600
};
extern ModelLoader* g_modelLoader219e5e8;

class Object3223e18
{
public:
    bool IsUnk340Bit1() const { return (unk340 & 2) != 0; }

    std::uint8_t  unk000[0x340];  // 000
    std::uint32_t unk340;         // 340
};
extern Object3223e18* g_object3223e18;

extern BSSpinLock    g_tempChangeLock3245558;
extern Actor*        g_actor324ea20;
extern ProcessLists* g_processLists219e570;

// Queues work for the threads of the game.
class TaskQueueInterface
{
public:
    static bool IsTaskPoolRequired();  // callee at 0x6e49e0
    void        Function669220(bool a_arg);  // callee at 0x669220
};
extern TaskQueueInterface* g_taskQueue3242650;

class Object21a3df8
{
public:
    void Function1ff9d0(bool a_arg);  // callee at 0x1ff9d0
    void Function200010();            // callee at 0x200010
};
extern Object21a3df8* g_object21a3df8;

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00
};

class BGSLoadGameBuffer
{
public:
    std::uint32_t LoadVariableSizedValue();                                                   // callee at 0x637e10
    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
};
extern std::uint32_t g_nextEffectID20b2ea0;

void SaveTempEffectList78bf40(BGSSaveGameBuffer* a_buffer, BSTempEffectArray& a_effects);  // callee at 0x78bf40

// Writes a formatted text into the buffer.
int BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// The actors that follow another one.
class ExtraFollower
{
public:
    struct FollowerInfo
    {
        ActorHandle actor;                   // 0
        float       intendedFollowDistance;  // 4
    };

    virtual ~ExtraFollower();  // 00

    void RemoveNonFollowers(Actor* a_actor);  // callee at 0x180a90

    void*                                         next;            // 08
    BSTArray<FollowerInfo, BSTArrayHeapAllocator> actorFollowers;  // 10
};
static_assert(offsetof(ExtraFollower, actorFollowers) == 0x10, "ExtraFollower::actorFollowers offset");

void RunActorUpdate(const ActorHandle& a_handle, float a_delta, bool a_onlyPackages);  // compared: 0x7833d0
void Function7895f0(Actor* a_actor);                                                   // compared: 0x7895f0

// Updates an effect and finds the ones that ended; the effects below them come up again.
class UpdateEffectPredicate
{
public:
    explicit UpdateEffectPredicate(float a_delta) : delta(a_delta) {}

    bool operator()(BSTempEffect* a_effect) const
    {
        const bool ended = !a_effect->Update(delta);
        if (ended) {
            a_effect->Detach();
            g_processLists219e570->EndStackableEffect(a_effect);
        }
        return ended;
    }

    float delta;  // 0
};

// Puts an actor of a cell into the list for the actor's new place, or notes it for later. Stops when an actor changed so that the
// walk has to begin again.
class ChangeProcessLevelFunctor
{
public:
    ChangeProcessLevelFunctor(bool a_changeLevel, bool a_forceLastSeen) : changeLevel(a_changeLevel), forceLastSeen(a_forceLastSeen), startOver(false) {}

    ForEachResult operator()(TESObjectREFR* a_ref)
    {
        ForEachResult          result = ForEachResult::kContinue;
        const NiPointer<Actor> actor(a_ref->As());
        if (actor) {
            if (forceLastSeen) {
                actor->Function6a0ee0();
            }
            if (changeLevel) {
                if (!actor->IsDeleted() && !actor->IsDisabled()) {
                    bool changed;
                    if (actor != g_player3230778 && actor->currentProcess && !actor->UpdateProcessLevel(&changed, true, false)) {
                        result = ForEachResult::kStop;
                        startOver = true;
                    }
                } else if (actor->currentProcess) {
                    actor->MovetoLow();
                    ProcessLists* const lists = g_processLists219e570;
                    const std::int32_t  processType = actor->GetCurrentProcessType();
                    lists->RemoveReference(actor->Function687400(), processType);
                    actor->Function690df0();
                }
            } else {
                g_processLists219e570->AddActorToTempChangeList(actor);
            }
        }
        return result;
    }

    bool changeLevel;    // 00
    bool forceLastSeen;  // 01
    bool startOver;      // 02
};

// A handle that is only read.
template <class T>
const BSPointerHandle<T>& ReadHandle(const BSPointerHandle<T>& a_handle)
{
    return a_handle;
}

class ActionInput;

// An interaction of an actor with a placed object, such as opening a door.
class RefrInteraction : public SyncQueueObj
{
public:
    std::int32_t Slot01() override;                                         // 01
    virtual void Unk_02();                                                  // 02
    virtual void Unk_03() = 0;                                              // 03
    virtual void Unk_04() = 0;                                              // 04
    virtual std::int32_t Unk_05();                                          // 05
    virtual void Unk_06(const BSTSmartPointer<RefrInteraction>& a_other);   // 06
    virtual bool Unk_07(Actor* a_actor);                                    // 07
    virtual void Unk_08();                                                  // 08
    virtual void Unk_09(bool a_arg1, bool a_arg2);                          // 09
    virtual void Unk_0A();                                                  // 0A
    virtual void Unk_0B();                                                  // 0B
    virtual void Unk_0C();                                                  // 0C
    virtual SIT_SLEEP_STATE Unk_0D() = 0;                                   // 0D
    virtual std::int32_t Unk_0E(ActionInput& a_input, bool a_arg2) = 0;     // 0E
    virtual bool Unk_0F(ActionInput& a_input, bool a_arg2) = 0;             // 0F

    bool Function78c890(NiPointer<Actor>& a_out);  // callee at 0x78c890
    void Function78d610(bool a_arg1);  // compared: 0x78d610
    void Function78d720(bool a_arg1);  // callee at 0x78d720

    static bool Function78ca60(Actor* a_actor, const BSTSmartPointer<RefrInteraction>& a_interaction, bool a_arg3);  // compared: 0x78ca60
    static bool Function78cce0(const BSTSmartPointer<RefrInteraction>& a_interaction, std::int32_t a_kind);          // compared: 0x78cce0

    ActorHandle     GetActor() const { return actor; }
    ObjectRefHandle GetTarget() const { return target; }

    // Whether the interaction is one of the given actor with an object that still exists.
    bool IsReadyFor(Actor* a_actor)
    {
        bool               ready = false;
        const ObjectRefPtr object(ReadHandle(target));
        const ActorRefPtr  owner(ReadHandle(actor));
        if (owner && object && owner == a_actor) {
            ready = Unk_07(a_actor);
        }
        return ready;
    }

    ObjectRefHandle target;  // 10
    ActorHandle     actor;   // 14
    bool            synced;  // 18
};

// An actor held by an array. In the engine this element is NiPointer<Actor> (as in the merged unmapped/support/BSTArray_78bb90.cpp),
// declared separately here because gamebryo/nimain/NiPointer.h (included via BSPointerHandleManagerInterface.h) stores once on copy.
class ActorPtr
{
public:
    // NOTE: original: the engine's NiPointer copy constructor initializes the pointer and then calls Attach, storing the pointer
    // before and after the reference-count increment (as in AttachedReference of bscore/CountedReference.h, NiPointer of
    // skyrim_shared/refs/BSPointerHandle_2e7400.h, and momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19).
    ActorPtr(const NiPointer<Actor>& a_other) : pointer(a_other.get()) { Attach(a_other.get()); }
    ~ActorPtr()
    {
        if (pointer) {
            pointer->DecRefCount();
        }
    }

    Actor* get() const { return pointer; }

    Actor* pointer;  // 00

private:
    void Attach(Actor* a_actor)
    {
        if (a_actor) {
            a_actor->IncRefCount();
        }
        pointer = a_actor;
    }
};

// The destructor of the storage is empty: the arrays of this folder free their block themselves.
inline BSScrapArrayAllocator::~BSScrapArrayAllocator() {}

// Actors that live as long as the array does.
class ActorPtrArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    using Functor = BSTArrayAllocatorFunctor<BSScrapArrayAllocator>;

    explicit ActorPtrArray(std::uint32_t a_capacity) { InitialReserve(Functor(this), a_capacity, sizeof(ActorPtr)); }
    ActorPtrArray(const ActorPtrArray&) = delete;
    ActorPtrArray& operator=(const ActorPtrArray&) = delete;
    ~ActorPtrArray()
    {
        if (pBuffer) {
            ActorPtr* actor = QItems();
            const std::uint32_t count = iSize;
            for (std::uint32_t i = 0; i < count; ++i) {
                actor->~ActorPtr();
                ++actor;
            }
            Free();
            iSize = 0;
        }
    }

    ActorPtr*       QItems() { return static_cast<ActorPtr*>(pBuffer); }
    const ActorPtr* QItems() const { return static_cast<const ActorPtr*>(pBuffer); }

    void Free();  // callee at 0xce11f0

    // Calls a function for each actor.
    template <class F>
    void ForEach(const F& a_function)
    {
        if (QSize() != 0) {
            ActorPtr* const last = QItems() + QSize();
            for (ActorPtr* actor = QItems(); actor != last; ++actor) {
                a_function(*actor);
            }
        }
    }

    // The index of an actor, or kNoIndex.
    std::uint32_t Find(const NiPointer<Actor>& a_actor) const
    {
        std::uint32_t       found = kNoIndex;
        const std::uint32_t size = QSize();
        for (std::uint32_t i = 0; i < size && found == kNoIndex; ++i) {
            if (QItems()[i].get() == a_actor.get()) {
                found = i;
            }
        }
        return found;
    }

    // Appends an actor and returns its index, or kNoIndex when the array cannot grow; out of line at 0x78bb90.
    std::uint32_t Add(const NiPointer<Actor>& a_actor)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(ActorPtr));
        if (index != kNoIndex) {
            new (&QItems()[index]) ActorPtr(a_actor);
        }
        return index;
    }
};

// Calls the function for the actor of each handle.
template <class F>
ForEachResult ForEachActor(const ActorHandleArray& a_handles, const F& a_function)
{
    if (a_handles.QSize() != 0) {
        const ActorHandle* const last = a_handles.QItems() + a_handles.QSize();
        for (const ActorHandle* handle = a_handles.QItems(); handle != last; ++handle) {
            const ActorRefPtr actor(*handle);
            if (actor) {
                a_function(actor);
            }
        }
    }
    return ForEachResult::kContinue;
}

// Collects the actors that are shown in an attached cell; the ones in a cell with a flag also go into a second list.
class CollectShownActors
{
public:
    CollectShownActors(ActorPtrArray* a_actors, ActorPtrArray* a_flaggedActors) : actors(a_actors), flaggedActors(a_flaggedActors) {}

    void operator()(const NiPointer<Actor>& a_actor) const
    {
        TESObjectCELL* const cell = a_actor->parentCell;
        if (!a_actor->IsInTempChangeList() && !a_actor->IsUnk21() && a_actor->IsProcessMe() && a_actor->currentProcess && a_actor->Get3D2() &&
            a_actor->Get3D2()->parent && !a_actor->IsDeleted() && !a_actor->IsDisabled() && cell && cell->IsAttached()) {
            actors->Add(a_actor);
            if (cell->IsUnk13()) {
                flaggedActors->Add(a_actor);
            }
        }
    }

    ActorPtrArray* actors;         // 00
    ActorPtrArray* flaggedActors;  // 08
};

// Splits the actors into two lists.
class SplitActors
{
public:
    void operator()(const NiPointer<Actor>& a_actor) const
    {
        if (!a_actor->Function6af630()) {
            others->Add(a_actor);
        } else {
            matching->Add(a_actor);
        }
    }

    ActorPtrArray* others;    // 00
    ActorPtrArray* matching;  // 08
};
