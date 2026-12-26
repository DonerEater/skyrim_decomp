// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (through bscore/BSTScatterTable.h and bscore/BSTArray_ce0cb0.h, sibling game-code names, sibling symbol data, 2013 map names, CrashLogger PDB names and community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table is the shared template in bscore/BSTScatterTable.h and the array the merged bscore/BSTArray_ce0cb0.h.
// BSPathingLOSGridMap_1200e20: GUESS(low) STANDIN; a partial view of the CrashLogger record's class BSPathingLOSGridMap, whose size 0x88 it keeps
// BSPathingLOSGridMap_1200e20::LoadGame, BSPathingStreamRead_1200e20, ReadValue, ReadCount, LOSGridEntry_1200e20, LOSGridEntry_1200e20::LoadGame, BSPathingLocation_1200e20, BSPathingLocation_1200e20::LoadGame, LOSGridTable_1200e20, LOSGridTable_1200e20::Clear, LOSGridTable_1200e20::ReleaseEntry, LOSGridTable_1200e20::LoadGame, ScatterTableTraits_1200e20: GUESS(low) STANDIN
// location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData: CRASHLOGGER_PDB(59818@2026.10.24); BSPathingLocation members at the record's offsets, with the first 16 bytes as three floats and a pad
// Slot00, Slot02, Slot03, cells, place, unk08, unk0C, unk2C, unk20, unk38, unk3c, unk70, unk74, unk78, entries, a_stream, a_value, a_count, a_key, count, i, key, entry, remaining, previous: GUESS(low)
// BSTScatterTable, ScatterTableEntry, ScatterTableCRCHash, ScatterTableHeapStorage, NoOpPreviousValueFunctor, SetAtImpl, pNext, kStorage, pTable, uiSize, uiFree, uiLastFree, KeyType, ValueType, EntryType, HashPolicy, StorageType, Key, Value: declared and labelled in the included bscore/BSTScatterTable.h
// BSTArray_ce0cb0, MemoryManager, Allocate, Instance: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0cb0.h"
#include "bscore/BSTScatterTable.h"
#include "bscore/MemoryManager.h"

// The stream a pathing object is loaded from, as far as it is used here.
class BSPathingStreamRead_1200e20
{
public:
    virtual void Slot00();                             // 00
    virtual bool ReadValue(std::uint32_t& a_value);    // 01
    virtual void Slot02();                             // 02
    virtual void Slot03();                             // 03
    virtual bool ReadCount(std::uint32_t& a_count);    // 04
};

// One stored entry of the map: an array and a pointer, loaded by itself.
class LOSGridEntry_1200e20
{
public:
    LOSGridEntry_1200e20() : unk20(nullptr) {}

    virtual ~LOSGridEntry_1200e20();                                   // 00
    virtual void LoadGame(BSPathingStreamRead_1200e20* a_stream);      // 01

    // No class delete: a constructor that throws hands the block to the global one.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSTArray_ce0cb0<std::uint32_t> cells;  // 08
    void*                          unk20;  // 20
};
static_assert(sizeof(LOSGridEntry_1200e20) == 0x28, "LOSGridEntry_1200e20 size");

// The table of the map: from a number to an entry it owns. Its places come from the process allocator.
struct ScatterTableTraits_1200e20
{
    typedef std::uint32_t KeyType;
    typedef LOSGridEntry_1200e20* ValueType;
    typedef ScatterTableEntry<KeyType, ValueType> EntryType;
    typedef ScatterTableCRCHash<KeyType> HashPolicy;
    typedef ScatterTableHeapStorage<EntryType> StorageType;
};

// The table, with the step that empties it.
class LOSGridTable_1200e20 : public BSTScatterTable<ScatterTableTraits_1200e20>
{
public:
    // Ends the lifetime of one stored key and value. noexcept: emptying the table opens no clean-up state.
    static void ReleaseEntry(KeyType& a_key, ValueType& a_value) noexcept;  // callee at 0x1202840, declared only

    // Frees every place; the block itself is kept.
    void Clear()
    {
        if (EntryType* entry = kStorage.pTable) {
            std::uint32_t remaining = uiSize;
            while (remaining--) {
                if (entry->pNext) {
                    ReleaseEntry(entry->Key, entry->Value);
                    entry->pNext = nullptr;
                }
                ++entry;
            }
        } else {
            uiSize = 0;
        }
        uiFree = uiSize;
        uiLastFree = uiSize;
    }

    // Replaces the contents with the entries the stream holds, each read under its key.
    void LoadGame(BSPathingStreamRead_1200e20* a_stream)
    {
        Clear();
        std::uint32_t count;
        a_stream->ReadCount(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            std::uint32_t key;
            a_stream->ReadCount(key);
            LOSGridEntry_1200e20* entry = new LOSGridEntry_1200e20;
            entry->LoadGame(a_stream);
            NoOpPreviousValueFunctor previous;
            SetAtImpl(key, entry, previous);
        }
    }
};

// A place on the navmesh: a point, its navmesh and cell, and its triangle; it has a loader of its own.
class BSPathingLocation_1200e20
{
public:
    void LoadGame(BSPathingStreamRead_1200e20* a_stream);  // callee at 0x11b81e0, declared only

    float         location[3];       // 00
    std::uint32_t unk0C;             // 0C
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation_1200e20) == 0x30, "BSPathingLocation_1200e20 size");

// The line-of-sight grid map, as far as loading it uses it.
class BSPathingLOSGridMap_1200e20
{
public:
    virtual ~BSPathingLOSGridMap_1200e20();  // 00

    bool LoadGame(BSPathingStreamRead_1200e20* a_stream);  // compared: 0x1200e20

    std::uint64_t        unk08;    // 08
    LOSGridTable_1200e20 entries;  // 10
    std::uint32_t        unk38;    // 38
    std::uint32_t        unk3c;    // 3C
    BSPathingLocation_1200e20 place;     // 40
    std::uint32_t        unk70;    // 70
    std::uint32_t        unk74;    // 74
    std::uint64_t        unk78[2]; // 78
};
static_assert(offsetof(BSPathingLOSGridMap_1200e20, entries) == 0x10, "entries offset");
static_assert(offsetof(BSPathingLOSGridMap_1200e20, place) == 0x40, "place offset");
static_assert(sizeof(BSPathingLOSGridMap_1200e20) == 0x88, "the size of the PDB record");
