// Source exposure: mixed (community headers; CrashLogger PDB names; the executable's run-time type information; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing with the cited sibling bodies at hand; names from them are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_b_o2.cpp:408 (the same steps in the later game)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c50000_b_o2.cpp:514 (the checker's constructor in the later game)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_f_o2.cpp:624 (DetectionCollector)
// Adapted bodies: DisguiseEffect::InitiateDetectionCheck and the constructor of DisguiseEffect::DetectionChecker, from src/f4staging/f4blk_140c50000_b_o2.cpp:408 and :514
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// DisguiseEffect::DetectionChecker, DetectionCollector, DetectionListener: EXE_RTTI; bases and slots as the image has them
// DisguiseEffect, DisguiseEffect::state, State, kInitiate, kWaiting, kNormal, kFail, ProcessLists, highActorHandles, NiRefObject, NiRefObject::DeleteThis, IncRefCount, DecRefCount, _refCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiRefObject as in skyrim_shared/pathfinding/NavMesh_4bc2b0.h, whose arrays do not go together with those used here
// DisguiseEffect::EvaluateConditions, DisguiseEffect::SaveGame, DisguiseEffect::LoadGame, DisguiseEffect::FinishLoadGame, DisguiseEffect::Start, DisguiseEffect::Finish, a_delta, a_forceUpdate, a_buf: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slots of RE/D/DisguiseEffect.h
// DisguiseEffect::InitiateDetectionCheck: SIBLING(fo4-private@1b765c70, author-permission); the name the merged unit skyrim/magic/DisguiseEffect_5c5d40.h gives the call FinishLoadGame makes, that it is this function is a guess
// DetectionUpdated, KnowledgeArray, uiCount, uiFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_processLists219e570, ActorPointer18ff80: GUESS(low); the names merged units use
// DetectionChecker::disguise, DetectionChecker::targetActor, DetectionCollector::Function7c4de0, DetectionCollector::Slot05, DetectionListener::Slot03, DetectionListener::Slot04, CheckerPointer, kCollectorFlags, kNormalPriority, ActorKnowledge, a_knowledge, a_flags, a_disguise, a_size, count, unkNN: GUESS(low)
// Actor, MagicTarget, BSTSmartPointer: from bsscript/Actor_6c5220.h; PlayerCharacter, HandleManager18ff80: from bsscript/Actor_6ad970.h; ActiveEffect: from ActiveEffect_5bd8f0.h; BSTArray: from bssystem/QueuedPromoteQuestTask_3e0a50.h; the handle and MemoryManager: from the merged headers; labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141c1b240.cpp:29 resembles NiRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/MemoryManager.h"
#include "../../bsscript/Actor_6ad970.h"
#include "../../bsscript/Actor_6c5220.h"
#include "../../bssystem/QueuedPromoteQuestTask_3e0a50.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"
#include "ActiveEffect_5bd8f0.h"

class ActorKnowledge;

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

// Partial view, up to the actors that are processed in full.
class ProcessLists
{
public:
    std::uint64_t         unk00[6];          // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");

extern ProcessLists* g_processLists219e570;  // data at 0x219e570

// An object of the scene graph's base class: it counts its holders and deletes itself.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&_refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: declared so in the merged gamebryo/nimain/NiPointer.h; several threads may change the count
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class DetectionListener : public NiRefObject
{
public:
    ~DetectionListener() override;                                          // 00
    virtual std::int32_t DetectionUpdated(ActorKnowledge* a_knowledge) = 0;  // 02
    virtual void Slot03(ActorKnowledge* a_knowledge);                       // 03
    virtual void Slot04(ActorKnowledge* a_knowledge);                       // 04
};

// Gathers what several actors know about one target.
class DetectionCollector : public DetectionListener
{
public:
    explicit DetectionCollector(std::uint32_t a_flags);  // callee at 0x7c4d10
    ~DetectionCollector() override;                      // 00

    std::int32_t DetectionUpdated(ActorKnowledge* a_knowledge) override;  // 02
    void Slot03(ActorKnowledge* a_knowledge) override;                    // 03
    virtual void Slot05() = 0;                                            // 05

    void Function7c4de0();  // callee at 0x7c4de0, guess: no further actor will be asked

    BSTArray<ActorKnowledge*> KnowledgeArray;  // 10
    std::uint32_t             uiCount;         // 28
    std::uint32_t             uiFlags;         // 2C
};
static_assert(sizeof(DetectionCollector) == 0x30, "DetectionCollector size");

class DisguiseEffect : public ActiveEffect
{
public:
    enum class State : std::uint32_t
    {
        kInitiate = 0,
        kWaiting,
        kNormal,
        kFail
    };

    // Waits for the answers of the nearby actors and then sets the state of the disguise.
    class DetectionChecker : public DetectionCollector
    {
    public:
        static constexpr std::uint32_t kCollectorFlags = 8;

        explicit DetectionChecker(DisguiseEffect* a_disguise) : DetectionCollector(kCollectorFlags), disguise(a_disguise)
        {
            targetActor.handle = 0;
            if (a_disguise->target) {
                targetActor = MakeHandle(a_disguise->target->GetOwnerActor());
            }
        }
        ~DetectionChecker() override;  // 00

        void Slot05() override;  // 05

        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        DisguiseEffect* disguise;     // 30
        ActorHandle     targetActor;  // 38
    };

    using CheckerPointer = BSTSmartPointer<DetectionChecker, BSTSmartPointerGamebryoRefCount>;

    void EvaluateConditions(float a_delta, bool a_forceUpdate) override;  // 05
    void SaveGame(BGSSaveFormBuffer* a_buf) override;                     // 08
    void LoadGame(BGSLoadFormBuffer* a_buf) override;                     // 09
    void FinishLoadGame(BGSLoadFormBuffer* a_buf) override;               // 0A
    ~DisguiseEffect() override;                                           // 13
    void Start() override;                                                // 14
    void Finish() override;                                               // 15

    void InitiateDetectionCheck();  // compared: 0x5c5d70

    State state;  // 90
};
static_assert(sizeof(DisguiseEffect::DetectionChecker) == 0x40, "DisguiseEffect::DetectionChecker size");
static_assert(sizeof(DisguiseEffect) == 0x98, "DisguiseEffect size");
