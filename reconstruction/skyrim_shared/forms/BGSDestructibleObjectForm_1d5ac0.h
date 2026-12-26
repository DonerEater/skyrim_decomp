// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the sibling body named below and corrected to the pinned image listing; the small inline members are original
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdestructibleobjectform.cpp:1791
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:126 resembles QueuedFile::operator new (operatornew) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// DestructibleObjectStage, DestructibleObjectData, health, numStages, flags, stages, replacementModelRefCount, preloadedReplacementModels: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedFile, QueuedFile::GetTotalChildrenCount, BSTask, IOTask, QueuedFile::parent, QueuedFile::children, state: CRASHLOGGER_PDB(59818@2026.10.24)
// a_object, a_size, BSTask::IncRefCount, BSTask::DecRefCount, BSTask::refCount, unk0C, taskData, memContext, a_priority, a_parent, unk06, unk14: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"

struct DestructibleObjectStage;

class BSTask
{
public:
    virtual ~BSTask();  // 00

    // Counts one more holder in.
    void IncRefCount()
    {
        // Atomic: holders on several threads share the count.
        _InterlockedIncrement(&refCount);
    }

    // Counts one holder out; the last one destroys the task.
    void DecRefCount()
    {
        // Atomic: holders on several threads share the count.
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    // volatile: holders on several threads count themselves in and out.
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint64_t taskData;  // 10
};

class IOTask : public BSTask
{
};

class QueuedFile : public IOTask
{
public:
    QueuedFile(IO_TASK_PRIORITY a_priority, QueuedFile* a_parent);

    std::uint32_t GetTotalChildrenCount();

    // Allocates from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t memContext;  // 18
    QueuedFile* parent;        // 20
    void* children;            // 28
    std::uint32_t state;       // 30
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

struct DestructibleObjectData
{
    std::uint32_t health;              // 00
    std::int8_t numStages;             // 04
    std::uint8_t flags;                // 05
    std::uint16_t unk06;               // 06
    DestructibleObjectStage** stages;  // 08
    // volatile: users of the replacement models count themselves in from any thread.
    volatile long replacementModelRefCount;            // 10
    std::uint32_t unk14;                               // 14
    NiPointer<QueuedFile> preloadedReplacementModels;  // 18
};
static_assert(sizeof(DestructibleObjectData) == 0x20, "DestructibleObjectData size");
