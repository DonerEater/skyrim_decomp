// Source exposure: mixed (the pinned image listing; CrashLogger names; names and one body from the public Fallout 4 sibling decompilation through accepted units).
// Code origin: original reconstruction from the pinned image listing, except the adapted bodies named below; names as labelled below.
// Adapted bodies: TerrainChunkDB511680::Release from the merged Function514e00 (unmapped/support/FreeFunction_514e00.cpp); TerrainChunkEntry511680::IsLoaded from the merged skyrim_shared/world/BGSTerrainNode_518ad0.h, which follows momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// BGSTerrainManager_511680, BGSTerrainNode_511680, BGSTerrainNode_511680::manager: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; views of the classes that BGSTerrainManager.h declares without these members
// BGSTerrainChunk_511680: STANDIN GUESS(low); BGSTerrainChunk, with the member used here
// pData, STATE_MASK, STATE_LOADED, STATE_READY, IsLoaded: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the names skyrim_shared/world/BGSTerrainNode_518ad0.h uses
// Entry514e00, Queue514e00, Global31fd0e8, CompareExchangeState, Enqueue, state: declared in unmapped/support/FreeFunction_514e00.h
// TerrainChunkEntry511680, TerrainChunkHandle511680, TerrainChunkTable511680, TerrainChunkDB511680, ForEachLoaded, IsUsable, ReaderLock511680, lock, LockForRead, UnlockForRead, Release, ChunkCounter511680, manager, count, entry, entries, size, readers, chunks, queue, node, g_removedEntry20b3360, kLastReference, kQueued, BGSTerrainManager_511680::Function511680, unk*, a_entry, a_visitor, a_chunk: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../unmapped/support/FreeFunction_514e00.h"

class BGSTerrainManager_511680;

// A square of the distant land.
class BGSTerrainNode_511680
{
public:
    BGSTerrainManager_511680* manager;  // 00
};

// The land of one node.
class BGSTerrainChunk_511680
{
public:
    BGSTerrainNode_511680* node;  // 00
};

// An entry of the database of terrain chunks. The load state is in the high bits of the state word, the count of the
// references in the low ones.
class TerrainChunkEntry511680 : public Entry514e00
{
public:
    enum : std::uint32_t
    {
        STATE_MASK = 0x70000000,
        STATE_LOADED = 0x30000000,
        STATE_READY = 0x40000000
    };

    bool IsLoaded() const
    {
        const std::uint32_t loadState = state & STATE_MASK;
        return loadState == STATE_LOADED || loadState == STATE_READY;
    }

    std::uint8_t     unk10[0x18];  // 10
    BGSTerrainChunk_511680* pData;        // 28
};
static_assert(offsetof(TerrainChunkEntry511680, pData) == 0x28, "TerrainChunkEntry511680::pData offset");

// The lock of the table: the number of the readers, with the top bit for a writer.
struct ReaderLock511680
{
    void LockForRead()
    {
        long current = readers;
        long expected;
        do {
            expected = current & 0x7FFFFFFF;
            current = _InterlockedCompareExchange(&readers, expected + 1, expected);  // several threads read at once
        } while (current != expected);
    }

    void UnlockForRead()
    {
        _InterlockedDecrement(&readers);  // several threads read at once
        _mm_mfence();  // other threads see the release
    }

    // volatile: the interlocked intrinsics take a volatile long
    volatile long readers;  // 00
};

extern TerrainChunkEntry511680 g_removedEntry20b3360;  // data at 0x20b3360

// The database of terrain chunks. Partial view.
class TerrainChunkDB511680
{
public:
    // The state words of a loaded entry with one reference and of a ready one without any.
    static constexpr long kLastReference = TerrainChunkEntry511680::STATE_LOADED | 1;
    static constexpr long kQueued = TerrainChunkEntry511680::STATE_READY;

    static TerrainChunkDB511680* GetSingleton() { return static_cast<TerrainChunkDB511680*>(Global31fd0e8::unk); }

    // Gives one reference back; the last one puts the entry into the queue of the database.
    void Release(TerrainChunkEntry511680* a_entry)
    {
        long current = a_entry->state;
        bool done;
        do {
            const long expected = current;
            if (expected == kLastReference) {
                current = a_entry->CompareExchangeState(kQueued, expected);
                if (current == expected) {
                    queue.Enqueue(a_entry);
                    return;
                }
                done = false;
            } else {
                current = a_entry->CompareExchangeState(expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }

    // True for an entry that is there and has its data.
    static bool IsUsable(const TerrainChunkEntry511680* a_entry)
    {
        return a_entry && a_entry != &g_removedEntry20b3360 && a_entry->IsLoaded();
    }

    // Shows the visitor the data of each loaded entry, with the table locked for reading and a reference held.
    template <class Visitor>
    void ForEachLoaded(Visitor& a_visitor);

    std::uint8_t              unk000[0x110];  // 000
    TerrainChunkEntry511680** entries;        // 110
    std::uint32_t             size;           // 118
    std::uint8_t              unk11C[0x10];   // 11C
    ReaderLock511680          lock;           // 12C
    std::uint8_t              unk130[0xC8];   // 130
    Queue514e00               queue;          // 1F8
};
static_assert(offsetof(TerrainChunkDB511680, entries) == 0x110, "TerrainChunkDB511680::entries offset");
static_assert(offsetof(TerrainChunkDB511680, lock) == 0x12C, "TerrainChunkDB511680::lock offset");
static_assert(offsetof(TerrainChunkDB511680, queue) == 0x1F8, "TerrainChunkDB511680::queue offset");

// Holds a reference to an entry.
class TerrainChunkHandle511680
{
public:
    explicit TerrainChunkHandle511680(TerrainChunkEntry511680* a_entry) : entry(a_entry)
    {
        _InterlockedIncrement(&entry->state);  // entries are shared between threads
    }
    ~TerrainChunkHandle511680() { TerrainChunkDB511680::GetSingleton()->Release(entry); }

    TerrainChunkEntry511680* entry;  // 00
};

template <class Visitor>
void TerrainChunkDB511680::ForEachLoaded(Visitor& a_visitor)
{
    lock.LockForRead();
    for (std::uint32_t i = 0; i < size; ++i) {
        if (IsUsable(entries[i])) {
            TerrainChunkEntry511680* const entry = entries[i];
            const TerrainChunkHandle511680 handle(entry);
            a_visitor(entry->pData);
        }
    }
    lock.UnlockForRead();
}

// Counts the chunks that belong to one manager.
struct ChunkCounter511680
{
    void operator()(const BGSTerrainChunk_511680* a_chunk)
    {
        if (a_chunk && a_chunk->node && a_chunk->node->manager == manager) {
            ++count;
        }
    }

    const BGSTerrainManager_511680* manager;  // 00
    std::uint32_t            count;    // 08
};

// The distant land of a world space.
class BGSTerrainManager_511680
{
public:
    // The number of loaded chunks that belong to this manager.
    std::uint32_t Function511680() const;  // compared: 0x511680
};
