// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// QueuedFile, QueuedFile::ctor, QueuedFile::~QueuedFile, BSTask, IOTask: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedFileRef_fc7900, g_taskCount_fc7900, g_tlsMemContext_fc7900, SetParent, refCount, unk0C, taskData, memContext, parent, unk28, unk30, ptr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern long g_taskCount_fc7900;
extern __declspec(thread) std::uint32_t g_tlsMemContext_fc7900;

struct QueuedFileRef_fc7900
{
    QueuedFileRef_fc7900()
        : ptr(nullptr)
    {
    }

    ~QueuedFileRef_fc7900();  // external: 0x1b2a00

    void* ptr;  // 00
};
static_assert(sizeof(QueuedFileRef_fc7900) == 0x8, "QueuedFileRef_fc7900 size");

class BSTask
{
public:
    BSTask()
        : refCount(0)
        , unk0C(0)
        , taskData(0)
    {
        // Atomically increment global queued task counter on construction.
        _InterlockedIncrement(&g_taskCount_fc7900);
    }

    virtual ~BSTask();  // external: 0x293f00

    // volatile: intrusive reference count updated by interlocked operations across threads.
    volatile std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t taskData;  // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

class IOTask : public BSTask
{
public:
    explicit IOTask(std::uint8_t a_priority)
        : BSTask()
    {
        taskData = (taskData & ~0xFF0000ULL) + (static_cast<std::uint64_t>(a_priority) << 16);
    }
};
static_assert(sizeof(IOTask) == 0x18, "IOTask size");

class QueuedFile : public IOTask
{
public:
    QueuedFile(std::uint8_t a_priority, void* a_parent);  // compared: 0xfc7900
    ~QueuedFile() override;                             // external: 0xfc79a0

    void SetParent(void* a_parent);  // external: 0xfc8190

    std::uint32_t memContext;     // 18
    QueuedFileRef_fc7900 parent;  // 20
    std::uint64_t unk28;          // 28
    std::uint32_t unk30;          // 30
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");
