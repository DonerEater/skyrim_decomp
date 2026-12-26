// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: declarations follow the CrashLogger types and the image's class tables; one declaration for the units that share these classes. The short bodies are named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSQueuedResourceCollection::Add and the members of ModelHandle and QueuedResourceEntry, from the first sibling place below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_6_f4.cpp:322
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402feba0.cpp:186 resembles ModelHandle::ModelHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_8_f4.cpp:230 resembles BSQueuedResourceCollection::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTask, IOTask, QueuedFile, BSQueuedResourceCollectionBase: CRASHLOGGER_PDB(59818@2026.10.24) EXE_RTTI
// BSTask::refCount, BSTask::unk0C, BSTask::unk10, BSTask::priority, BSTask::unk13, IOTask::children, IOTask::state, PostFlushNotify, PostFlushNotify::state, PostFlushNotify::next, QueuedResourceEntry, pendingCount, needNotifyFlag, queue: CRASHLOGGER_PDB(59818@2026.10.24)
// IOTask::parent: CRASHLOGGER_PDB(59818@2026.10.24); a member of QueuedFile there
// BSTask::memoryContext: GUESS(low); the functions of bssystem/QueuedReference_193770.h read it so; the CrashLogger type has a thread marker there
// BSQueuedResourceCollection: EXE_RTTI
// BSQueuedResourceCollection::Add: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// EntryDB, Traits: EXE_RTTI; forward-declared only
// BSModelDB, BSModelDB::DBTraits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
// BSQueuedResourceCollectionBase::DoRequestHandles: GUESS(low); the slot the units override, under their name for it
// ModelHandle, ModelHandle::entry, a_handle, a_name, a_rhs, QueuedResourceEntry::handle, QueuedResourceEntry::name, pending, N, PostFlushNotify::unk0C, unk1C, unk34, Unk01 to Unk12: GUESS(low)
#pragma once

#include <cstdint>

#include "../bscore/BSFixedString.h"
#include "../bscore/BSTArray_301750.h"
#include "ModelEntry_193770.h"

namespace BSModelDB
{
    struct DBTraits;
}

namespace BSResource
{
    template <class Traits>
    class EntryDB;
}

class QueuedFile;

// Keeps an entry of the model database alive.
class ModelHandle
{
public:
    // Names no entry.
    ModelHandle() : entry(nullptr) {}
    // Takes the entry over.
    ModelHandle(ModelHandle&& a_rhs) : entry(a_rhs.entry) { a_rhs.entry = nullptr; }
    ~ModelHandle();  // callee at 0x19adc0

    ModelEntry* entry;  // 00
};

// One queued resource and the name it is wanted for.
struct QueuedResourceEntry
{
    // Takes the handle over.
    QueuedResourceEntry(ModelHandle&& a_handle, BSFixedString&& a_name) : handle(static_cast<ModelHandle&&>(a_handle)), name(a_name) {}
    // Takes the handle over.
    QueuedResourceEntry(QueuedResourceEntry&& a_rhs) : handle(static_cast<ModelHandle&&>(a_rhs.handle)), name(a_rhs.name) {}

    ModelHandle   handle;  // 00
    BSFixedString name;    // 08
};
static_assert(sizeof(QueuedResourceEntry) == 0x10, "queued entry size");

// A piece of work for a task thread.
class BSTask
{
public:
    virtual ~BSTask();         // 00
    virtual void Unk01() = 0;  // 01
    virtual void Unk02() = 0;  // 02
    virtual void Unk03();      // 03
    virtual void Unk04();      // 04

    std::int32_t  refCount;       // 08
    std::uint32_t unk0C;          // 0C
    std::uint8_t  unk10[2];       // 10
    std::uint8_t  priority;       // 12
    std::uint8_t  unk13[5];       // 13
    std::uint32_t memoryContext;  // 18
    std::uint32_t unk1C;          // 1C
};
static_assert(sizeof(BSTask) == 0x20, "BSTask size");

// A task that reads files; other tasks can wait for it.
class IOTask : public BSTask
{
public:
    ~IOTask() override;    // 00
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08

    QueuedFile*   parent;    // 20
    void*         children;  // 28
    std::int32_t  state;     // 30
    std::uint32_t unk34;     // 34
};
static_assert(sizeof(IOTask) == 0x38, "IOTask size");

class QueuedFile : public IOTask
{
public:
    ~QueuedFile() override;  // 00
    void Unk01() override;   // 01
    void Unk02() override;   // 02
    virtual void Unk09();    // 09
    virtual void Unk0A();    // 0A
    virtual void Unk0B();    // 0B
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

// guess: waits for the resource database to be flushed. The image has it inside BSResource::IEntryDB.
class PostFlushNotify
{
public:
    virtual ~PostFlushNotify();  // 00
    virtual void Unk01();        // 01
    virtual void Unk02();        // 02

    std::uint32_t    state;  // 08
    std::uint32_t    unk0C;  // 0C
    PostFlushNotify* next;   // 10
};
static_assert(sizeof(PostFlushNotify) == 0x18, "PostFlushNotify size");

// A queued file that waits for a number of resources.
class BSQueuedResourceCollectionBase : public QueuedFile, public PostFlushNotify
{
public:
    ~BSQueuedResourceCollectionBase() override;  // 00
    virtual void Unk0C();                        // 0C
    virtual void Unk0D();                        // 0D
    virtual void DoRequestHandles();             // 0E
    virtual void Unk0F() = 0;                    // 0F
    virtual void Unk10() = 0;                    // 10
    virtual void Unk11() = 0;                    // 11

    std::uint32_t pendingCount;    // 50
    bool          needNotifyFlag;  // 54
};
static_assert(sizeof(BSQueuedResourceCollectionBase) == 0x58, "BSQueuedResourceCollectionBase size");

// The same with the resources of one database, of which N have room in the task itself.
template <class Database, std::uint32_t N>
class BSQueuedResourceCollection : public BSQueuedResourceCollectionBase
{
public:
    ~BSQueuedResourceCollection() override;  // 00
    void Unk0F() override;                   // 0F
    void Unk10() override;                   // 10
    void Unk11() override;                   // 11
    virtual void Unk12();                    // 12

    // Queues a resource, and counts it when it is still on its way.
    void Add(ModelHandle&& a_handle, BSFixedString&& a_name)
    {
        if (a_handle.entry) {
            const bool pending = a_handle.entry->IsPending();
            queue.PushBack(QueuedResourceEntry(static_cast<ModelHandle&&>(a_handle), static_cast<BSFixedString&&>(a_name)));
            if (pending) {
                ++pendingCount;
            }
        }
    }

    BSTArray<QueuedResourceEntry, BSTSmallArrayHeapAllocator<sizeof(QueuedResourceEntry) * N>> queue;  // 58
};
