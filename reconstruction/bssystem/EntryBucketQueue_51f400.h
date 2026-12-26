// Source exposure: mixed (the public Fallout 4 sibling decompilation; sibling-build symbol names; the pinned image listing).
// Code origin: declarations after the cited sibling; offsets from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_9_o2.cpp:628 the bucket queue and the loop over one bucket (CC0-1.0)
// Adapted bodies: Bucket::Lock, Bucket::Unlock, Bucket::TakeHead, Bucket::Take, EntryBucketQueue::NextBucket and EntryBucketQueue::DrainNextBucket follow momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// BSResource: SYMBOLS(tesv-2013-map)
// EntryBucketQueue: SYMBOLS(tesv-2013-map); the bucket and the cursor are not those of bssystem/EntryBucketQueue_5046a0.h, whose queue keeps no lock and no cursor
// QueuedEntry::next, Bucket, Bucket::lock, Bucket::head, Bucket::tail, EntryBucketQueue::cursor, EntryBucketQueue::TakeHead: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QueuedEntry, buckets, QueuedEntry::unk00, Bucket::unk04, EntryBucketQueue::NextBucket, EntryBucketQueue::DrainNextBucket, Bucket::Lock, Bucket::Unlock, Bucket::Take, EntryCache51f400, EntryCachefd82b0, ReleaseNextBucket, Release, releaseQueue, unk000, a_entry, a_index: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

namespace BSResource
{
    // An entry that waits in a queue.
    struct QueuedEntry
    {
        std::uint8_t unk00[0x18];  // 00
        QueuedEntry* next;         // 18
    };

    // Entries to work through, spread over buckets that each have a lock of their own.
    template <std::uint32_t BucketCount>
    class EntryBucketQueue
    {
    public:
        struct Bucket
        {
            // Waits until the bucket is free and takes it; a waiter gives up its time slice.
            void Lock()
            {
                // atomic test and set of the lock word
                while (_InterlockedCompareExchange(&lock, 1, 0) != 0) {
                    Sleep(0);
                }
                _mm_mfence();  // take the lock before touching the list
            }

            void Unlock()
            {
                lock = 0;
                _mm_mfence();  // publish the release after clearing the lock word
            }

            // Unlinks the first entry; false when there is none.
            bool TakeHead(QueuedEntry*& a_entry)
            {
                QueuedEntry* const first = head;
                if (first) {
                    a_entry = first;
                    head = first->next;
                    first->next = nullptr;
                    return true;
                }
                return false;
            }

            // Takes the first entry under the lock; false when the bucket is empty.
            bool Take(QueuedEntry*& a_entry)
            {
                Lock();
                const bool found = TakeHead(a_entry);
                if (found && !head) {
                    tail = &head;
                }
                Unlock();
                return found;
            }

            long          lock;   // 00
            std::uint32_t unk04;  // 04
            QueuedEntry*  head;   // 08
            QueuedEntry** tail;   // 10
        };
        static_assert(sizeof(Bucket) == 0x18, "Bucket size");

        // Moves the cursor on and gives the place it left.
        std::uint32_t NextBucket()
        {
            long index;
            do {
                index = cursor;
                // atomic: several threads work through the queue
            } while (_InterlockedCompareExchange(&cursor, (index + 1) & (BucketCount - 1), index) != index);
            return index;
        }

        // Takes the next bucket and hands its entries out one by one.
        template <class Function>
        void DrainNextBucket(const Function& a_function)
        {
            const std::uint32_t index = NextBucket();
            Bucket&             bucket = buckets[index];
            QueuedEntry*        entry = nullptr;
            while (bucket.Take(entry)) {
                a_function(entry, index);
            }
        }

        Bucket buckets[BucketCount];
        long   cursor;
    };
}

// A store of loaded entries; the ones no longer needed wait in its release queue.
class EntryCache51f400
{
public:
    // Releases every entry of the next bucket.
    void ReleaseNextBucket();                                                    // compared: 0x51f400
    void Release(BSResource::QueuedEntry* a_entry, std::uint32_t a_bucketIndex);  // callee at 0x51ffe0

    std::uint8_t                     unk000[0x128];  // 000
    BSResource::EntryBucketQueue<16> releaseQueue;   // 128
};
static_assert(offsetof(EntryCache51f400, releaseQueue) == 0x128, "EntryCache51f400::releaseQueue offset");

// The same store for another kind of entry, with twice the buckets.
class EntryCachefd82b0
{
public:
    // Releases every entry of the next bucket.
    void ReleaseNextBucket();                                                    // compared: 0xfd82b0
    void Release(BSResource::QueuedEntry* a_entry, std::uint32_t a_bucketIndex);  // callee at 0x664eb0

    std::uint8_t                     unk000[0x128];  // 000
    BSResource::EntryBucketQueue<32> releaseQueue;   // 128
};
static_assert(offsetof(EntryCachefd82b0, releaseQueue) == 0x128, "EntryCachefd82b0::releaseQueue offset");
