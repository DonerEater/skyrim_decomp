// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTask, IOTask, QueuedFile, PostFlushNotify, BSQueuedResourceCollectionBase, IOManager: EXE_RTTI
// BSResource, IEntryDB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ProcessStateMachine, refCount, pendingCount: CRASHLOGGER_PDB(59818@2026.10.24)
// unk18, unk40, kInactive, kQueued, kUnk2, kClaimed, kLoading, kCancelled, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, key, TryChangeState, a_state, a_from, a_to, changed, _InterlockedCompareExchange, DoOnNotify, DoOnFinalize, Functionfc7a50, OnTaskFinished, a_task, g_ioManager: GUESS(low)
// threadDepthMarker, parent, children, needNotifyFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// State, kFinished, state, unk1C, unk30, unk34: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSTask
{
public:
    // How far a queued task has come.
    enum State : std::uint32_t
    {
        kInactive = 0,
        kQueued = 1,
        kUnk2 = 2,
        kClaimed = 3,
        kLoading = 4,
        kFinished = 5,
        kCancelled = 6
    };

    virtual ~BSTask();     // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual std::int32_t Slot11();  // 11

    std::uint32_t refCount;  // 08
    std::uint32_t state;     // 0C
    std::int64_t  key;       // 10, the place in the queue
};

// Changes the state of a task unless another thread was faster.
inline bool TryChangeState(std::uint32_t& a_state, std::uint32_t a_from, std::uint32_t a_to)
{
    // Other threads look at the state at the same time.
    const bool changed = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&a_state), a_to, a_from) == static_cast<long>(a_from);
    _mm_mfence();  // full fence after the exchange
    return changed;
}

class IOTask : public BSTask
{
};

// A task that reads files.
class QueuedFile : public IOTask
{
public:
    void ProcessStateMachine();  // callee at 0xfc7ab0

    std::int32_t  threadDepthMarker;  // 18
    std::uint32_t unk1C;              // 1C
    QueuedFile*   parent;             // 20
    void*         children;           // 28
    std::int32_t  unk30;              // 30
    std::uint32_t unk34;              // 34
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

namespace BSResource
{
    class IEntryDB
    {
    public:
        // Is told when a resource database has finished its waiting work.
        class PostFlushNotify
        {
        public:
            virtual ~PostFlushNotify();   // 00
            virtual bool DoOnNotify();    // 01
            virtual void DoOnFinalize();  // 02
        };
    };
}

// Loads several resources as one task.
class BSQueuedResourceCollectionBase : public QueuedFile, public BSResource::IEntryDB::PostFlushNotify
{
public:
    bool DoOnNotify() override;  // 01 of the second table, compared: 0xfc8540

    bool Functionfc7a50() const;  // callee at 0xfc7a50; true when unk30 is 1

    std::uint8_t  unk40[0x10];  // 40
    std::uint32_t pendingCount;  // 50
    bool          needNotifyFlag;  // 54
};
static_assert(offsetof(BSQueuedResourceCollectionBase, pendingCount) == 0x50, "BSQueuedResourceCollectionBase pendingCount offset");

// Runs the tasks that read files.
class IOManager
{
public:
    // The accepted IOManager_fc2d40.cpp declares the argument as an entry that holds the task; here the task itself is handed over.
    bool OnTaskFinished(BSTask* a_task);  // callee at 0xfc2d40; true when the task was taken out
};

extern IOManager* g_ioManager;
