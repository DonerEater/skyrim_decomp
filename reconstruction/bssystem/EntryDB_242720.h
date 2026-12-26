// Source exposure: mixed (the executable's run-time type information; community headers through accepted units; the public Fallout 4 sibling decompilation, named by the similarity scan only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// BSResource, IEntryDB, EntryDB, EntryDBBase, LipSynchAnimDB, BGSTerrainVisibilityDataDB, DBTraits: EXE_RTTI; the singleton base of EntryDB is left out
// REntryCache, table, tableSize, tombstoneCount, active, misses, ctrl, cache, rootLocation: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the names bssystem/EntryDBBase_20bd20.h uses
// AllocateTable, hits, EntryQueue, uiLock, pHead, ppTail, EntryQueueRing, queues, uiTurn, loadQueues, releaseQueues, kReleaseQueues: GUESS(low) STANDIN; the names bssystem/EntryDBBase_20bd20.h and bssystem/EntryDB_246390.h use
// BSResource::Location, GetLocation_ece4c0: declared in bssystem/FreeFunction_ece4c0.h and the header it includes
// ArgsMap, capacity, freeCount, lastFree, sentinel, entries, lock, EntryPool, items, freeItems, kCapacity, PoolItem, IEntryDBQueue, kQueues, kInitialSize, args, pool, Traits, Count, unk*: GUESS(low) STANDIN
// Database, GetSingleton, singleton, g_storage31a4330, g_storage32035f0, g_extension31a430c, g_extension31a431c, g_extension32035dc, location, RegisterDatabase, a_extension, a_database, a_size: GUESS(low) STANDIN
// LipSynchAnimDB::Function242720, BGSTerrainVisibilityDataDB::Function51d580: GUESS(low) STANDIN
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140360000_2_o2.cpp:874 resembles the constructor of REntryCache (found by the similarity scan after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "FreeFunction_ece4c0.h"

namespace BSResource
{
    // RULE-EXCEPTION: R1, the merged partial views of these classes (EntryDBBase_20bd20.h, EntryDB_246390.h,
    // IEntryDB_ecddb0.h) declare no constructors and leave out members that the constructors here fill in.

    void* AllocateTable(std::uint32_t a_size);  // callee at 0xecf950

    // What the loads of a database need besides the file. A partial view.
    template <class Traits>
    class ArgsMap
    {
    public:
        ArgsMap() : capacity(0), freeCount(0), lastFree(0), sentinel(&end), entries(nullptr), lock(0) {}
        ~ArgsMap();  // callees at 0x244f90 and 0x51e180

        std::uint32_t        unk00[0x3];  // 00
        std::uint32_t        capacity;    // 0C
        std::uint32_t        freeCount;   // 10
        std::uint32_t        lastFree;    // 14
        const std::uint32_t* sentinel;    // 18
        std::uint64_t        unk20;       // 20
        void*                entries;     // 28
        std::uint32_t        lock;        // 30
        std::uint32_t        unk34[0x3];  // 34

        static const std::uint32_t end;  // data at 0x2079f44 and 0x20b3494
    };

    // The hash table of a database's entries.
    template <class Traits>
    class REntryCache
    {
    public:
        static constexpr std::uint32_t kInitialSize = 64;

        // Starts with an empty table.
        REntryCache() :
            table(static_cast<void**>(AllocateTable(kInitialSize * sizeof(void*)))),
            tableSize(kInitialSize),
            tombstoneCount(0),
            active(0),
            hits(0),
            misses(0),
            ctrl(0)
        {
            std::memset(table, 0, kInitialSize * sizeof(void*));
        }
        ~REntryCache();  // callees at 0x245460 and 0x51e660

        void**        table;           // 00
        std::uint32_t tableSize;       // 08
        std::uint32_t tombstoneCount;  // 0C
        std::uint32_t active;          // 10
        std::uint32_t hits;            // 14
        std::uint32_t misses;          // 18
        std::uint32_t ctrl;            // 1C
    };

    // A list of entries behind a spin lock.
    template <class Traits>
    class EntryQueue
    {
    public:
        EntryQueue();   // callees at 0x244970 and 0x51dbc0
        ~EntryQueue();  // callees at 0x245450 and 0x51e650

        std::uint32_t uiLock;  // 00
        void*         pHead;   // 08
        void**        ppTail;  // 10
    };

    // Queues used in turn, so that threads seldom wait for the same lock.
    template <class Traits, std::uint32_t Count>
    class EntryQueueRing
    {
    public:
        EntryQueueRing() : uiTurn(0) {}
        ~EntryQueueRing();  // callees at 0x245180, 0x245150, 0x51e340 and 0x51e370

        EntryQueue<Traits> queues[Count];  // 00
        std::uint32_t      uiTurn;
    };

    // One item of a pool: two words whose meaning is not known.
    class PoolItem
    {
    public:
        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };

    // A fixed number of items, with a list of the free ones.
    template <class Traits>
    class EntryPool
    {
    public:
        static constexpr std::uint32_t kCapacity = 64;

        EntryPool();  // callees at 0x244990 and 0x51dbe0

        PoolItem      items[kCapacity];      // 000
        PoolItem*     freeItems[kCapacity];  // 400
        std::uint32_t freeCount;             // 600
    };

    // What every resource database shares.
    template <class Traits>
    class EntryDBBase
    {
    public:
        EntryDBBase() : rootLocation(nullptr), unkEnd(nullptr) {}

        ArgsMap<Traits>                                args;           // 000
        REntryCache<Traits>                            cache;          // 040
        EntryQueueRing<Traits, 8>                      loadQueues;     // 060
        EntryQueueRing<Traits, Traits::kReleaseQueues> releaseQueues;  // 128
        // The offsets from here on depend on the number of release queues: the first is for two, the second for sixteen.
        Location*                                      rootLocation;   // 160, 2B0
        EntryPool<Traits>                              pool;           // 168, 2B8
        void*                                          unkEnd;         // 770, 8C0
    };

    // A queue of the interface: a lock word, the first entry and the place for the next one.
    class IEntryDBQueue
    {
    public:
        std::uint32_t uiLock;  // 00
        void*         pHead;   // 08
        void**        ppTail;  // 10
    };
    static_assert(sizeof(IEntryDBQueue) == 0x18, "IEntryDBQueue size");

    // The interface of all databases. A partial view: only the destructor slot is declared.
    class IEntryDB
    {
    public:
        IEntryDB();           // callee at 0xecd450
        virtual ~IEntryDB();  // callee at 0xecd4c0

        static constexpr std::uint32_t kQueues = 8;

        IEntryDBQueue queues[kQueues];  // 08
        std::uint32_t unkC8;            // C8; zero at first
    };
    static_assert(sizeof(IEntryDB) == 0xD0, "IEntryDB size");

    // A database of one kind of resource.
    template <class Traits>
    class EntryDB : public IEntryDB, public EntryDBBase<Traits>
    {
    public:
        ~EntryDB() override;

        // The one database of this kind, or null before it is made.
        static EntryDB* GetSingleton() { return singleton; }

        static EntryDB* singleton;  // data at 0x31a4300 and 0x32035e8
    };

    // Makes the database the one for the files with this extension.
    void RegisterDatabase(std::uint32_t a_extension, IEntryDB* a_database);  // callee at 0xece7f0
}

namespace LipSynchAnimDB
{
    struct DBTraits
    {
        static constexpr std::uint32_t kReleaseQueues = 2;
    };

    // Makes the database if there is none and registers it for its two kinds of files.
    void Function242720();  // compared: 0x242720
}

namespace BGSTerrainVisibilityDataDB
{
    struct DBTraits
    {
        static constexpr std::uint32_t kReleaseQueues = 16;
    };

    // Makes the database if there is none and registers it for its files.
    void Function51d580();  // compared: 0x51d580
}

static_assert(sizeof(BSResource::EntryDB<LipSynchAnimDB::DBTraits>) == 0x848, "EntryDB<LipSynchAnimDB::DBTraits> size");
static_assert(sizeof(BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>) == 0x998, "EntryDB<BGSTerrainVisibilityDataDB::DBTraits> size");

// The memory the databases are made in.
extern std::uint64_t g_storage31a4330[sizeof(BSResource::EntryDB<LipSynchAnimDB::DBTraits>) / 8];              // data at 0x31a4330
extern std::uint64_t g_storage32035f0[sizeof(BSResource::EntryDB<BGSTerrainVisibilityDataDB::DBTraits>) / 8];  // data at 0x32035f0

extern std::uint32_t g_extension31a430c;  // data at 0x31a430c
extern std::uint32_t g_extension31a431c;  // data at 0x31a431c
extern std::uint32_t g_extension32035dc;  // data at 0x32035dc
