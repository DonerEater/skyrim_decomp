// Source exposure: mixed (community headers; sibling sources; the pinned image's run-time type names; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140540000_a_f4.cpp:77
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b60000_e_o2.cpp:104
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c4510.cpp:565
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140645c50.cpp:527 (EntryDBBase::Release)
// Adapted bodies: RHandleType::~RHandleType, EntryBucketQueue::Push, EntryBucketQueue::PushAbsolute and EntryDBBase::Release after f4blk_140540000_a_f4.cpp:77 and f4g_1401c4510.cpp:565; EntryDBBaseUtil::ReleaseEntryAction after f4blk_141b60000_e_o2.cpp:104, with the loop of the merged unmapped/support/FreeFunction_bc8780.cpp; EntryQueue::Push after the merged unmapped/support/Obj509820.cpp
// BSResource, BSResource::Entry, BSResource::EntryDB, BSResource::EntryDBBase, BSResource::EntryDBTraits, CArgs, BShkbHkxDB, BShkbHkxDB::DBTraits: EXE_RTTI; the traits' data type is left out
// EntryDBBaseUtil, EntryDBBaseUtil::ReleaseEntryAction, BSResource::EntryQueue, EntryQueue::Push, BSResource::EntryBucketQueue, EntryBucketQueue::Push, EntryBucketQueue::PushAbsolute, Buckets, uiStep, EntryDBBase::Release, EntryDBBase::ReleaseQueue, BSResource::RHandleType, RHandleType::pEntry, pNext, apEntry, auiStepDelay, auiAbsoluteStep, BucketCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); offsets and the count of two release queues are the listing's
// uiLock, pHead, ppTail: GUESS(low); the names of the merged bssystem/EntryDB_246390.h
// ActorProcess::Function721a90, HkxDatabase, HkxHandleSet721a90, handles, HkxHandle, current, expected, done, unk00, unk10, unk000: GUESS(low)
// Global32045f0: declared and labelled in the included headers; that the global is the database of animation files is a guess: f4blk_140540000_a_f4.cpp:77 asks that database at the same place
// Sleep: OBSERVED; the Windows import the listing calls
// EntryDBTraits::EntryType, EntryDBBase::EntryType: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_3def40.h"
#include "../../bssystem/EntryBase_721a90.h"
#include "../../skyrim_shared/world/SpinLock6437f0.h"
#include "../../unmapped/support/Global32045f0.h"
#include "ActorProcess_785fe0.h"
#include "MiddleHighProcessData_721a90.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);

namespace BSResource
{
    struct EntryDBBaseUtil
    {
        // Gives back one hold on an entry; true when it was the last one and the entry is to be released.
        static bool ReleaseEntryAction(EntryBase* apEntry)
        {
            long current = apEntry->Ctrl;
            bool done;
            do {
                const long expected = current;
                if (expected == EntryBase::kLastReference) {
                    // the state is shared between threads
                    current = _InterlockedCompareExchange(&apEntry->Ctrl, EntryBase::kReleased, expected);
                    if (current == expected) {
                        return true;
                    }
                    done = false;
                } else {
                    // the state is shared between threads
                    current = _InterlockedCompareExchange(&apEntry->Ctrl, expected - 1, expected);
                    done = current == expected;
                }
            } while (!done);
            return false;
        }
    };

    template <class T, class Args>
    class Entry : public EntryBase
    {
    public:
        void*  unk10;  // 10
        Entry* pNext;  // 18
    };

    // A list of entries behind a spin lock.
    template <class EntryType>
    struct EntryQueue
    {
        // Appends an entry.
        void Push(EntryType* apEntry)
        {
            // the lock guards the tail; let other threads run while one of them holds it
            while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {
                Sleep(0);
            }
            _mm_mfence();  // queue accesses stay inside the lock
            *ppTail = apEntry;
            ppTail = &apEntry->pNext;
            uiLock = 0;
            _mm_mfence();  // other threads see the release
        }

        // volatile: threads take the lock with a compare-exchange
        volatile long uiLock;  // 00
        EntryType*    pHead;   // 08
        EntryType**   ppTail;  // 10
    };

    // Queues that take turns, one for each step.
    template <class EntryType, std::uint32_t BucketCount>
    struct EntryBucketQueue
    {
        // Appends an entry to the queue that is due after some steps.
        void Push(EntryType* apEntry, std::uint32_t auiStepDelay) { PushAbsolute(apEntry, uiStep + auiStepDelay); }

        // Appends an entry to the queue of a step.
        void PushAbsolute(EntryType* apEntry, std::uint32_t auiAbsoluteStep)
        {
            Buckets[auiAbsoluteStep & (BucketCount - 1)].Push(apEntry);
        }

        EntryQueue<EntryType> Buckets[BucketCount];  // 00
        std::uint32_t         uiStep;                // 30, for two queues
    };

    template <class Traits>
    class EntryDB;

    template <class Traits, class Database>
    struct EntryDBTraits
    {
        struct CArgs;
        using EntryType = Entry<void*, CArgs>;
    };

    // Partial view: the queues of entries that wait for their release.
    template <class Traits>
    struct EntryDBBase
    {
        using EntryType = typename Traits::EntryType;

        // Gives back one hold on an entry and queues it for release when nobody holds it any more.
        void Release(EntryType* apEntry)
        {
            if (EntryDBBaseUtil::ReleaseEntryAction(apEntry)) {
                ReleaseQueue.Push(apEntry, 1);
            }
        }

        std::uint8_t                   unk000[0x1F8];  // 000
        EntryBucketQueue<EntryType, 2> ReleaseQueue;   // 1F8
    };

    template <class Traits>
    class EntryDB : public EntryDBBase<EntryDBTraits<Traits, EntryDB<Traits>>>
    {
    };

    // Holds an entry of a database.
    template <class EntryType, class Database>
    class RHandleType
    {
    public:
        // Lets the entry go.
        ~RHandleType()
        {
            if (pEntry) {
                // guess: the global points at the database the entry belongs to.
                static_cast<Database*>(Global32045f0::unk)->Release(pEntry);
            }
        }

        EntryType* pEntry;  // 00
    };
}

namespace BShkbHkxDB
{
    struct DBTraits;
}

using HkxDatabase = BSResource::EntryDB<BShkbHkxDB::DBTraits>;
using HkxHandle = BSResource::RHandleType<HkxDatabase::EntryType, HkxDatabase>;

// Animation data that belongs together; what the first word stands for is unknown.
struct HkxHandleSet721a90
{
    void*               unk00;    // 00
    BSTArray<HkxHandle> handles;  // 08
};
static_assert(sizeof(HkxHandleSet721a90) == 0x20, "HkxHandleSet721a90 size");
