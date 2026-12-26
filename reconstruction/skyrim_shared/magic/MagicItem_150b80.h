// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; symbol files through the merged headers; community headers).
// Code origin: adapted from the cited sibling body and the merged headers named below, corrected to the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_8_o2.cpp:225
// TESModelAndAnimationHandles, BSAutoQueuedResourceCollection, BSQueuedResourceCollectionBase, PostFlushNotify, BGSProjectile, BSTask, IOTask, QueuedFile: EXE_RTTI STANDIN; partial views, the slots of the tasks come from their class tables; BSTask and IOTask stand here because the merged bssystem/IOTask.h keeps the reference count and the priority as unnamed words
// LODmult, texLoadLevel, unk8, unk9, unkA, postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTask::Run, Finish, Cancel, GetDescription, Process, PostProcess, GenerateKey, Requeue, DoOnQueueMe, DoOnChildrenFinished, DoOnTaskFinished, a_previousState, a_unk, a_dest, a_maxCount, a_newPriority, BSTask::refCount, QueuedFile::parent: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); as the merged bssystem/IOTask.h and QueuedFile_fc7a60.h have them
// QueuedFile::BeginProcessing, PostFlushNotify::state, PostFlushNotify::next, pendingCount, needNotifyFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// BSModelDB, DBTraits, ArgsType: SYMBOLS(fo4-pdb); as in the merged QueuedAnimationObject_194a20.h
// BSTask::IncRef, BSTask::DecRef, BSTask::GetPriority, taskData, memContext, a_weapon: GUESS(low); the members as in the merged bssystem/QueuedFile_fc7900.h
// collection, BSAutoQueuedResourceCollection::parent, priority, Function1d1790, a_args, a_file, a_priority, a_parent, count, Handles, unkNN: GUESS(low)
// MagicItem and its method 0x150b80, EffectSetting: from skyrim/magic/ActiveEffect_5bd8f0.h; TESBoundObject, TESModel, BSTSmartPointer: from bsscript/Actor_6c5220.h; AutoMemContext, MemoryManager: from the merged headers; labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_1_o2.cpp:228 resembles BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection (not opened while drafting; nothing was adapted from it; CC0-1.0)
// VisitModel, VisitWeapon: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../bsscript/Actor_6c5220.h"
#include "../../skyrim/magic/ActiveEffect_5bd8f0.h"

// What a spell shoots (partial view, the bases after the model are left out).
class BGSProjectile : public TESBoundObject, public TESFullName, public TESModel
{
};

// A piece of work that is queued for another thread. The virtual functions stand at the slots of the class table.
class BSTask
{
public:
    virtual ~BSTask();                                                    // 00
    virtual void Run() = 0;                                               // 01
    virtual void Finish() = 0;                                            // 02
    virtual void Cancel(std::uint32_t a_previousState, void* a_unk);      // 03
    virtual bool GetDescription(char* a_dest, std::uint32_t a_maxCount);  // 04

    // The count is shared across threads.
    void IncRef() { _InterlockedIncrement(&refCount); }

    std::uint32_t DecRef()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&refCount);
        return static_cast<std::uint32_t>(count);
    }

    // The priority the task was made with.
    std::uint32_t GetPriority() const { return static_cast<std::uint8_t>(taskData >> 16); }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::int64_t  taskData;  // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class IOTask : public BSTask
{
public:
    virtual bool Process();                             // 05
    virtual void PostProcess();                         // 06
    virtual void GenerateKey();                         // 07
    virtual void Requeue(std::uint32_t a_newPriority);  // 08
};

// A task that loads a file.
class QueuedFile : public IOTask
{
public:
    ~QueuedFile() override;                                               // 00
    void Run() override;                                                  // 01
    void Finish() override;                                               // 02
    void Cancel(std::uint32_t a_previousState, void* a_unk) override;     // 03
    void Requeue(std::uint32_t a_newPriority) override;                   // 08
    virtual void DoOnQueueMe();                                           // 09
    virtual void DoOnChildrenFinished();                                  // 0A
    virtual void DoOnTaskFinished();                                      // 0B

    void BeginProcessing();  // callee at 0xfc7a60

    std::uint32_t memContext;  // 18
    void*         parent;      // 20
    std::uint64_t unk28;       // 28
    std::uint32_t unk30;       // 30
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

class BSModelDB
{
public:
    class DBTraits
    {
    public:
        // How a model is to be loaded.
        struct ArgsType
        {
            std::uint32_t LODmult;       // 00
            std::uint32_t texLoadLevel;  // 04
            bool          unk8;          // 08
            bool          unk9;          // 09
            bool          unkA;          // 0A
            bool          postProcess;   // 0B
        };
    };
};

namespace BSResource
{
    class IEntryDB
    {
    public:
        class PostFlushNotify
        {
        public:
            virtual ~PostFlushNotify();  // 00

            std::uint32_t    state;  // 08
            PostFlushNotify* next;   // 10
        };
    };
}

// A task that loads several files of one resource database.
class BSQueuedResourceCollectionBase : public QueuedFile, public BSResource::IEntryDB::PostFlushNotify
{
public:
    ~BSQueuedResourceCollectionBase() override;

    std::uint32_t pendingCount;    // 50
    bool          needNotifyFlag;  // 54
    bool          unk55;           // 55
};
static_assert(sizeof(BSQueuedResourceCollectionBase) == 0x58, "BSQueuedResourceCollectionBase size");

namespace AnimationSystemUtils
{
    // A task that loads models with the animations they need. The database classes between it and the base are left out.
    class TESModelAndAnimationHandles : public BSQueuedResourceCollectionBase
    {
    public:
        TESModelAndAnimationHandles(std::uint8_t a_priority, void* a_parent);  // callee at 0x151f40
        ~TESModelAndAnimationHandles() override;

        void Function1d1790(TESModel* a_model, BSModelDB::DBTraits::ArgsType* a_args);  // callee at 0x1d1790

        std::uint64_t unk58[6];  // 58, the queue of the database classes
        void*         unk88;     // 88
        void*         unk90;     // 90
    };
    static_assert(sizeof(TESModelAndAnimationHandles) == 0x98, "TESModelAndAnimationHandles size");
}

// Collects resources in one queued load, which starts when the collection goes away.
template <class Handles>
class BSAutoQueuedResourceCollection
{
public:
    // Takes over a load that has been made already.
    explicit BSAutoQueuedResourceCollection(Handles* a_file) :
        collection(a_file),
        parent(nullptr),
        priority(a_file->GetPriority())
    {
    }

    virtual ~BSAutoQueuedResourceCollection()
    {
        if (collection) {
            collection->BeginProcessing();
        }
    }

    BSTSmartPointer<Handles> collection;  // 08
    QueuedFile*              parent;      // 10
    std::uint32_t            priority;    // 18
};
