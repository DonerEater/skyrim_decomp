// Source exposure: mixed (run-time type information; names from a sibling symbol file; community headers through BSReadWriteLock.h; sibling decompilation code through BSTScatterTableKernel_12b7770.h; the pinned image listing).
// Code origin: original declarations and table constructors, written from the pinned image listing; only the names marked so below are those of the merged headers. Nothing else was taken from ExteriorCellLoader_2a1aa0.h, whose table constructor takes the same steps.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CellLoaderTask: EXE_RTTI
// ExteriorCellLoader, Initialize: SYMBOLS(tesv-2013-map)
// ExteriorCellEntry, ExteriorCellScatterTraits, ExteriorCellScatterTable, ExteriorCellQueuedMap, queuedCells, table, g_exteriorCellLoader, EntryType, Key, Value, pNext, pSentinel, pTable, unk00: GUESS(low); named as in the merged ExteriorCellLoader_2a1aa0.h and ExteriorCellLoader_2a1790.h
// g_scatterTableSentinel207b7a8, RoundUpToPowerOfTwo, a_count, size, tries, ExteriorCellTableKernel, ExteriorCellTableStorage, storage, entry, left, kFirstSize, a_size, queueLock: GUESS(low)
#pragma once

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTScatterTableKernel_12b7770.h"
#include "../../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

class CellLoaderTask;

// One queued cell in the table: the form ID of the cell and the task that loads it.
struct ExteriorCellEntry
{
    std::uint32_t      Key;    // 00
    CellLoaderTask*    Value;  // 08
    ExteriorCellEntry* pNext;  // 10; null while the place is free
};
static_assert(sizeof(ExteriorCellEntry) == 0x18, "ExteriorCellEntry size");

// Marks the last entry of a chain.
extern const ExteriorCellEntry g_scatterTableSentinel207b7a8;

struct ExteriorCellScatterTraits
{
    typedef ExteriorCellEntry EntryType;
};

// The first power of two that is not below a_count, at least two and at most the highest bit.
inline std::uint32_t RoundUpToPowerOfTwo(std::uint32_t a_count)
{
    std::uint32_t size = 1;
    std::uint32_t tries = 31;
    do {
        if (tries-- == 0) {
            break;
        }
        size *= 2;
    } while (size < a_count);
    return size;
}

// The counts of the table and the end mark of its chains.
class ExteriorCellTableKernel : public BSTScatterTableKernel<ExteriorCellScatterTraits>
{
public:
    explicit ExteriorCellTableKernel(std::uint32_t a_count)
    {
        const std::uint32_t size = RoundUpToPowerOfTwo(a_count);
        uiSize = size;
        uiFree = size;
        uiLastFree = size;
        pSentinel = &g_scatterTableSentinel207b7a8;
    }

    const ExteriorCellEntry* pSentinel;  // 10
};

// The block of entries, which comes from the engine heap.
class ExteriorCellTableStorage
{
public:
    explicit ExteriorCellTableStorage(std::uint32_t a_count) :
        pTable(static_cast<ExteriorCellEntry*>(MemoryManager::Instance().Allocate(sizeof(ExteriorCellEntry) * a_count, 0, false)))
    {
    }
    ~ExteriorCellTableStorage();  // declared only

    std::uint64_t      unk00;   // 00
    ExteriorCellEntry* pTable;  // 08
};

// A hash table with chained entries in one block.
class ExteriorCellScatterTable : public ExteriorCellTableKernel
{
public:
    // Makes room for at least a_count entries, all free.
    explicit ExteriorCellScatterTable(std::uint32_t a_count) : ExteriorCellTableKernel(a_count), storage(uiSize)
    {
        ExteriorCellEntry* entry = storage.pTable;
        if (entry) {
            for (std::uint32_t left = uiSize; left != 0; --left) {
                entry->pNext = nullptr;
                ++entry;
            }
        }
    }
    ~ExteriorCellScatterTable();  // callee at 0x2a2c10

    ExteriorCellTableStorage storage;  // 18
};
static_assert(sizeof(ExteriorCellScatterTable) == 0x28, "ExteriorCellScatterTable size");

// The cells that wait to be loaded.
class ExteriorCellQueuedMap
{
public:
    static constexpr std::uint32_t kFirstSize = 32;

    ExteriorCellQueuedMap() : table(kFirstSize) {}

    std::uint64_t            unk00;  // 00
    ExteriorCellScatterTable table;  // 08
};
static_assert(sizeof(ExteriorCellQueuedMap) == 0x30, "ExteriorCellQueuedMap size");

// Loads the cells of the open world in the background.
class ExteriorCellLoader
{
public:
    ExteriorCellLoader() {}

    // The engine heap.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Makes the one loader, unless there is one.
    static void Initialize();  // compared: 0x2a17c0

    BSReadWriteLock       queueLock;    // 00
    ExteriorCellQueuedMap queuedCells;  // 08
};
static_assert(sizeof(ExteriorCellLoader) == 0x38, "ExteriorCellLoader size");

extern ExteriorCellLoader* g_exteriorCellLoader;
