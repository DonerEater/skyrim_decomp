// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies; the layout, the context value and the absence of a lock come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_o2.cpp:421
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_f4.cpp:101
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140370000_f_f4.cpp:198
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405d9b50.cpp:528
// Adapted bodies: BGSLocation::LoadLocation, BGSLocation::HandleLocationLoad, QueuedPromoteLocationReferencesTask::operator new (operatornew), QueuedPromoteLocationReferencesTask::IncRefCount, QueuedPromoteLocationReferencesTask::DecRefCount
// BGSLocation::LoadLocation, BGSLocation::HandleLocationLoad, QueuedPromoteLocationReferencesTask::QueueMe, QueuedPromoteLocationReferencesTask::IncRefCount, QueuedPromoteLocationReferencesTask::DecRefCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); there QueueMe belongs to the base class; the merged unmapped/support/QueuedPromoteQuestTask_204250.h guesses Finish for the same function
// QueuedPromoteLocationReferencesTask: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLocation, BGSLocation::parentLoc, BGSLocation::promoteRefsTask, BGSLocation::loadedCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// QueuedPromoteLocationReferencesTask::location, a_location, unk20, unk50, unkB0, kLocationMemoryContext, a_size: GUESS(low)
// TESForm: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"
#include "bssystem/QueuedPromoteReferencesTask_2939f0.h"
#include "gamebryo/nimain/NiPointer.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

class BGSLocation;

// The task that makes the references of a location persistent.
class QueuedPromoteLocationReferencesTask : public QueuedPromoteReferencesTask
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    explicit QueuedPromoteLocationReferencesTask(BGSLocation* a_location) :
        QueuedPromoteReferencesTask(a_location),
        location(a_location)
    {}
    ~QueuedPromoteLocationReferencesTask() override;

    void QueueMe();  // callee at 0x204250

    // Counts a holder in; tasks are shared between threads.
    void IncRefCount()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));  // atomic, the task is shared; volatile: the interlocked intrinsics take a volatile long pointer
    }

    // Counts a holder out; the last one deletes the task.
    void DecRefCount()
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {  // atomic, the task is shared; volatile: the interlocked intrinsics take a volatile long pointer
            delete this;
        }
    }

    BGSLocation* location;  // 50
};
static_assert(offsetof(QueuedPromoteLocationReferencesTask, location) == 0x50, "QueuedPromoteLocationReferencesTask::location offset");
static_assert(sizeof(QueuedPromoteLocationReferencesTask) == 0x58, "QueuedPromoteLocationReferencesTask size");

// Partial view: the two bases after the form stand as unnamed bytes, the members after the last one used here are left out.
class BGSLocation : public TESForm
{
public:
    void LoadLocation();  // compared: 0x29a0d0

    // Has the references of this location made persistent.
    void HandleLocationLoad()
    {
        promoteRefsTask = new QueuedPromoteLocationReferencesTask(this);
        promoteRefsTask->QueueMe();
    }

    std::uint8_t                                   unk20[0x28];      // 20
    BGSLocation*                                   parentLoc;        // 48
    std::uint8_t                                   unk50[0x58];      // 50
    NiPointer<QueuedPromoteLocationReferencesTask> promoteRefsTask;  // A8
    std::uint8_t                                   unkB0[0x18];      // B0
    // volatile: counted with interlocked operations, several threads load cells
    volatile long loadedCount;  // C8
};
static_assert(offsetof(BGSLocation, parentLoc) == 0x48, "BGSLocation::parentLoc offset");
static_assert(offsetof(BGSLocation, promoteRefsTask) == 0xA8, "BGSLocation::promoteRefsTask offset");
static_assert(offsetof(BGSLocation, loadedCount) == 0xC8, "BGSLocation::loadedCount offset");
