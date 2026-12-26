// Source exposure: mixed (the pinned image listing and its run-time type information; through the pool headers FreeFunction_*.h and BSTSingletonSDM.h, community headers and a sibling body).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSResource, EntryDB, EntryDBBase, EntryDBTraits, CArgs, DBTraits, Entry, Directory, FileID, IEntryDB: EXE_RTTI; the database classes with their bases and scopes as the type descriptors name them
// LipSynchAnimDB, BSFaceGenDB, FG, TRI, BGSBtoDB, BGSBttDB, BGSBtrDB, BGSTerrainVisibilityDataDB, BShkbHkxDB, BSModelDB, BSTextureDB, ScaleformFile: EXE_RTTI
// LipSynchAnim, CoordData, TriData, BGSDistantObjectBlock, BGSDistantTreeBlock, BGSTerrainChunk, BGSTerrainVisibilityData, DBData, FileData, NiNode, NiTexture, NiPointer, BSTSmartPointer, BSTSmartPointerIntrusiveRefCount: EXE_RTTI; the resource types in the same descriptors
// OpaqueLoadArgs, OpaqueLoadArgs::unk00, ::unk08, OpaqueLoadArgsPool, ::entries, ::freeList, ::freeIndex, Count, a_args, LoadArgs, LoadArgsPool, kSizeBeforePool, Value, Release, a_pool: GUESS(low); the pools with a header of their own are used through it
// Entry::FailLoad, oldArgs, expected, unk00, unk08, ctrl, args, next, kRefCountMask, kFailed: GUESS(low)
// EntryQueueLock, Acquire, state, EntryQueueList, EntryQueueBucket, EntryLink, EntryLink::next, QueuedEntry, TakeAll, Append, PopFront, a_first, a_end, a_entry, taken, first, end, lock, head, tail: GUESS(low)
// EntryQueue, Merge, Advance, a_oldCount, a_newCount, left, index, target, buckets, current: GUESS(low)
// ResourceTraits, Database, EntryDirectory, Key, Traits, DB, FailQueuedLoads, bucket, entry, queue, argsPool, unk38, unk128, unkAfterPool: GUESS(low)
// a_milliseconds, Slot01, Slot02, Slot03, MergeQueues, Flush, a_all: GUESS(low); CrashLogger puts 0x42d0c0 and 0x42d210 under BarrierProjectile, but both are in vtables of the databases
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSTSingletonSDM.h"
#include "../unmapped/support/FreeFunction_20b8d0.h"
#include "../unmapped/support/FreeFunction_245d60.h"
#include "../unmapped/support/FreeFunction_50e210.h"
#include "../unmapped/support/FreeFunction_51eea0.h"
#include "../unmapped/support/FreeFunction_bc7860.h"
#include "../unmapped/support/FreeFunction_fd47d0.h"
#include "IEntryDB_ecddb0.h"

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

class BGSDistantObjectBlock;
class BGSDistantTreeBlock;
class BGSTerrainChunk;
class BGSTerrainVisibilityData;
class LipSynchAnim;
class NiNode;
class NiTexture;

template <class T>
class NiPointer;

struct BSTSmartPointerIntrusiveRefCount;

template <class T, class RefManager>
class BSTSmartPointer;

namespace BSResource
{
    // What a queued load needs, for a database where it is not known yet. Sixteen bytes is the entry size that gives the pools
    // of these databases their sizes.
    template <class DBTraits>
    struct OpaqueLoadArgs
    {
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };

    // The store of the load requests of such a database, laid out like the pools that have a header of their own.
    template <class DBTraits, std::size_t Count>
    struct OpaqueLoadArgsPool
    {
        // noexcept: the exception data of the database destructors treats this call as one that cannot throw. The spelling is a
        // guess; the accepted bscore/SynchronizedMap_fc5bb0.h declares a lock the same way and from the same evidence.
        void Release(OpaqueLoadArgs<DBTraits>* a_args) noexcept;  // callee, declared only

        OpaqueLoadArgs<DBTraits> entries[Count];
        // volatile: other threads change it with a locked instruction, as in the pools that have a header of their own
        void* volatile           freeList[Count];
        // volatile: other threads change it with a locked instruction, as in the pools that have a header of their own
        volatile long            freeIndex;
    };
}

namespace LipSynchAnimDB
{
    struct DBTraits
    {
        using Value = LipSynchAnim*;
        using LoadArgs = Entry245d60;
        using LoadArgsPool = Pool245d60;
        static constexpr std::size_t kSizeBeforePool = 0x40;

        static void Release(LoadArgsPool& a_pool, LoadArgs* a_args) { Function245d60(&a_pool, a_args); }
    };
}

// No compared function depends on the pool sizes and offsets of these two: they are read from the listing only.
namespace BSFaceGenDB
{
    namespace FG
    {
        class CoordData;

        struct DBTraits
        {
            using Value = BSTSmartPointer<CoordData, BSTSmartPointerIntrusiveRefCount>;
            using LoadArgs = BSResource::OpaqueLoadArgs<DBTraits>;
            using LoadArgsPool = BSResource::OpaqueLoadArgsPool<DBTraits, 0x200>;
            static_assert(sizeof(LoadArgsPool) == 0x3008, "LoadArgsPool size");
            static constexpr std::size_t kSizeBeforePool = 0x40;

            static void Release(LoadArgsPool& a_pool, LoadArgs* a_args) { a_pool.Release(a_args); }
        };
    }

    namespace TRI
    {
        class TriData;

        struct DBTraits
        {
            using Value = BSTSmartPointer<TriData, BSTSmartPointerIntrusiveRefCount>;
            using LoadArgs = BSResource::OpaqueLoadArgs<DBTraits>;
            using LoadArgsPool = BSResource::OpaqueLoadArgsPool<DBTraits, 0x200>;
            static_assert(sizeof(LoadArgsPool) == 0x3008, "LoadArgsPool size");
            static constexpr std::size_t kSizeBeforePool = 0x40;

            static void Release(LoadArgsPool& a_pool, LoadArgs* a_args) { a_pool.Release(a_args); }
        };
    }
}

namespace BGSBtoDB
{
    struct DBTraits
    {
        using Value = BGSDistantObjectBlock*;
        using LoadArgs = BSResource::OpaqueLoadArgs<DBTraits>;
        using LoadArgsPool = BSResource::OpaqueLoadArgsPool<DBTraits, 0x400>;
        static_assert(sizeof(LoadArgsPool) == 0x6008, "LoadArgsPool size");
        static constexpr std::size_t kSizeBeforePool = 0x40;

        static void Release(LoadArgsPool& a_pool, LoadArgs* a_args) { a_pool.Release(a_args); }
    };
}

namespace BGSBttDB
{
    struct DBTraits
    {
        using Value = BGSDistantTreeBlock*;
        using LoadArgs = Entry50e210;
        using LoadArgsPool = Pool50e210;
        static constexpr std::size_t kSizeBeforePool = 0x40;

        static void Release(LoadArgsPool& a_pool, LoadArgs* a_args) { Function50e210(&a_pool, a_args); }
    };
}

namespace BGSBtrDB
{
    struct DBTraits
    {
        using Value = BGSTerrainChunk*;
        using LoadArgs = BSResource::OpaqueLoadArgs<DBTraits>;
        using LoadArgsPool = BSResource::OpaqueLoadArgsPool<DBTraits, 0x400>;
        static_assert(sizeof(LoadArgsPool) == 0x6008, "LoadArgsPool size");
        static constexpr std::size_t kSizeBeforePool = 0x40;

        static void Release(LoadArgsPool& a_pool, LoadArgs* a_args) { a_pool.Release(a_args); }
    };
}

namespace BGSTerrainVisibilityDataDB
{
    struct DBTraits
    {
        using Value = BGSTerrainVisibilityData*;
        using LoadArgs = Entry51eea0;
        using LoadArgsPool = Pool51eea0;
        static constexpr std::size_t kSizeBeforePool = 0x190;

        static void Release(LoadArgsPool& a_pool, LoadArgs* a_args) { Function51eea0(&a_pool, a_args); }
    };
}

namespace BShkbHkxDB
{
    class DBData;

    struct DBTraits
    {
        using Value = DBData*;
        using LoadArgs = Entrybc7860;
        using LoadArgsPool = Poolbc7860;
        static constexpr std::size_t kSizeBeforePool = 0x40;

        static void Release(LoadArgsPool& a_pool, LoadArgs* a_args) { Functionbc7860(&a_pool, a_args); }
    };
}

namespace BSModelDB
{
    struct DBTraits
    {
        using Value = NiPointer<NiNode>;
        using LoadArgs = Entry20b8d0;
        using LoadArgsPool = Pool20b8d0;
        static constexpr std::size_t kSizeBeforePool = 0x40;

        static void Release(LoadArgsPool& a_pool, LoadArgs* a_args) { Function20b8d0(&a_pool, a_args); }
    };
}

namespace BSTextureDB
{
    struct DBTraits
    {
        using Value = NiPointer<NiTexture>;
        using LoadArgs = Entryfd47d0;
        using LoadArgsPool = Poolfd47d0;
        static constexpr std::size_t kSizeBeforePool = 0x310;

        static void Release(LoadArgsPool& a_pool, LoadArgs* a_args) { Functionfd47d0(&a_pool, a_args); }
    };
}

namespace ScaleformFile
{
    struct FileData;

    struct DBTraits
    {
        using Value = FileData*;
        using LoadArgs = BSResource::OpaqueLoadArgs<DBTraits>;
        using LoadArgsPool = BSResource::OpaqueLoadArgsPool<DBTraits, 0x40>;
        static_assert(sizeof(LoadArgsPool) == 0x608, "LoadArgsPool size");
        static constexpr std::size_t kSizeBeforePool = 0x40;

        static void Release(LoadArgsPool& a_pool, LoadArgs* a_args) { a_pool.Release(a_args); }
    };
}

namespace BSResource
{
    // One resource of a database. The control word holds a reference count and a state.
    template <class Value, class CArgs>
    class Entry
    {
    public:
        // Ends a load that did not start: gives the request back and marks the entry as failed.
        template <class DBTraits>
        void FailLoad(typename DBTraits::LoadArgsPool& a_pool)
        {
            typename CArgs::LoadArgs* const oldArgs = args;
            args = nullptr;
            DBTraits::Release(a_pool, oldArgs);

            long current = ctrl;
            long expected;
            do {
                expected = current;
                // other threads change the reference count
                current = _InterlockedCompareExchange(&ctrl, (current & kRefCountMask) | kFailed, current);
            } while (current != expected);
        }

        enum : std::uint32_t
        {
            kRefCountMask = 0x07FFFFFF,
            kFailed       = 0x50000000
        };

        void*                     unk00;  // 00, the resource or a pointer to it
        std::uint32_t             unk08;  // 08
        // volatile: other threads change it with the same locked instruction
        volatile long             ctrl;   // 0C
        typename CArgs::LoadArgs* args;   // 10, the request of a load that has not started
        Entry*                    next;   // 18
    };

    // A lock that yields the thread while another one holds it.
    class EntryQueueLock
    {
    public:
        void Acquire()
        {
            // the lock word is shared between threads
            while (_InterlockedCompareExchange(&state, 1, 0) != 0) {
                Sleep(0);
            }
            // nothing inside the lock may move above it
            _mm_mfence();
        }

        void Release()
        {
            state = 0;
            // makes the release visible to other threads
            _mm_mfence();
        }

    private:
        volatile long state;  // volatile: other threads write it while Acquire waits
    };

    // A locked list with its end at hand.
    template <class QueuedEntry>
    class EntryQueueList
    {
    public:
        // Moves the whole list to the caller; tells whether there was one.
        bool TakeAll(QueuedEntry*& a_first, QueuedEntry**& a_end)
        {
            bool taken = false;
            lock.Acquire();
            if (head) {
                a_first = head;
                a_end = tail;
                tail = &head;
                taken = true;
                head = nullptr;
            }
            lock.Release();
            return taken;
        }

        // Adds a list to the end.
        void Append(QueuedEntry* a_first, QueuedEntry** a_end)
        {
            if (a_first) {
                lock.Acquire();
                *tail = a_first;
                tail = a_end;
                lock.Release();
            }
        }

        // Takes the first entry; tells whether there was one.
        bool PopFront(QueuedEntry*& a_entry)
        {
            bool taken;
            lock.Acquire();
            QueuedEntry* const first = head;
            if (first) {
                a_entry = first;
                head = first->next;
                first->next = nullptr;
                taken = true;
                if (!head) {
                    tail = &head;
                }
            } else {
                taken = false;
            }
            lock.Release();
            return taken;
        }

    private:
        EntryQueueLock lock;  // 00
        QueuedEntry*   head;  // 08
        QueuedEntry**  tail;  // 10
    };
    static_assert(sizeof(EntryQueueList<void*>) == 0x18, "the step between two buckets");

    // An entry of which only the link is known, and a list of such entries; QueueOwner_ecd7c0.h uses them.
    struct EntryLink
    {
        EntryLink* next;  // 00
    };
    using EntryQueueBucket = EntryQueueList<EntryLink>;

    // Eight lists used in turn.
    template <class QueuedEntry>
    class EntryQueue
    {
    public:
        // When the count drops, moves the lists of the buckets after the current one to its end.
        void Merge(std::uint32_t a_oldCount, std::uint32_t a_newCount)
        {
            if (a_oldCount > a_newCount) {
                std::uint32_t                  left = a_oldCount - a_newCount;
                std::uint32_t                  index = current;
                EntryQueueList<QueuedEntry>& target = buckets[index];
                while (left) {
                    --left;
                    index = (index + 1) & 7;
                    QueuedEntry*  first = nullptr;
                    QueuedEntry** end = nullptr;
                    if (buckets[index].TakeAll(first, end)) {
                        target.Append(first, end);
                    }
                }
            }
        }

        // Makes the next bucket the current one; returns the one that was current.
        EntryQueueList<QueuedEntry>& Advance()
        {
            std::uint32_t index;
            do {
                index = static_cast<std::uint32_t>(current);
                // two threads must not take the same bucket
            } while (_InterlockedCompareExchange(&current, (index + 1) & 7, index) != static_cast<long>(index));
            return buckets[index];
        }

    private:
        EntryQueueList<QueuedEntry> buckets[8];  // 00
        // volatile: other threads change it with the same locked instruction
        volatile long                 current;  // C0
    };

    struct FileID;

    template <class Key, class Value>
    struct Directory
    {
        std::uint64_t unk00[7];  // 00
    };

    template <class DBTraits, class DB>
    struct EntryDBTraits
    {
        struct CArgs
        {
            using LoadArgs = typename DBTraits::LoadArgs;
        };

        using ResourceTraits = DBTraits;
        using Database = DB;
        using QueuedEntry = Entry<typename DBTraits::Value, CArgs>;
        using EntryDirectory = Directory<std::uint32_t, Directory<FileID, QueuedEntry>>;
    };

    template <class Traits>
    struct EntryDBBase :
        public Traits,                  // 00
        public Traits::EntryDirectory,  // 00
        public Traits::ResourceTraits   // 39
    {
        ~EntryDBBase();  // callee, declared only

        // Fails every load that has not started.
        void FailQueuedLoads()
        {
            for (std::uint32_t i = 0; i < 8; ++i) {
                EntryQueueList<typename Traits::QueuedEntry>& bucket = queue.Advance();
                typename Traits::QueuedEntry*                   entry = nullptr;
                while (bucket.PopFront(entry)) {
                    entry->template FailLoad<typename Traits::ResourceTraits>(argsPool);
                }
            }
        }

        std::uint64_t                                   unk38[5];  // 38
        EntryQueue<typename Traits::QueuedEntry>        queue;     // 60
        std::uint8_t                                    unk128[Traits::ResourceTraits::kSizeBeforePool];  // 128
        typename Traits::ResourceTraits::LoadArgsPool   argsPool;
        std::uint64_t                                   unkAfterPool;
    };

    template <class DBTraits>
    class EntryDB :
        public IEntryDB,                                                     // 000
        public EntryDBBase<EntryDBTraits<DBTraits, EntryDB<DBTraits>>>,      // 0D0
        public BSTSingletonSDM<EntryDB<DBTraits>, BSTSingletonSDMOpStaticBuffer>
    {
    public:
        ~EntryDB() override;  // 00
        virtual void Slot01();
        virtual void Slot02();
        virtual void Slot03();
        virtual void MergeQueues(std::uint32_t a_oldCount, std::uint32_t a_newCount);  // 04

        void Flush(bool a_all);  // callee, declared only
    };

    // Entries still in a queue are failed, not loaded.
    template <class DBTraits>
    EntryDB<DBTraits>::~EntryDB()
    {
        this->FailQueuedLoads();
        Flush(true);
    }

    // Folds the queued entries into fewer buckets.
    template <class DBTraits>
    void EntryDB<DBTraits>::MergeQueues(std::uint32_t a_oldCount, std::uint32_t a_newCount)
    {
        this->queue.Merge(a_oldCount, a_newCount);
    }
}
