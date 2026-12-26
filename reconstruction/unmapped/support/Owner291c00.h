// Source exposure: mixed (the pinned image listing; community headers through the included headers; through the included headers also CrashLogger names, Fallout 4 symbol names and 2013 linker map names; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSpinLockGuard, BSSpinLock: declared in bscore/BSSpinLockGuard_199fa0.h and bscore/BSSpinLock.h
// CRC32Calculator: declared in bscore/BSTScatterTable.h
// Owner291c00, Owner291c00::Function291c00, Owner291c00::lock, Owner291c00::cellTimes, CellTimeMap291c00, CellTimeMap291c00::Entry, Find, capacity, freeCount, freeIndex, sentinel, entries, cell, time, next, g_counterValue3275610, unk*, a_x, a_y, a_cell: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLock.h"
#include "bscore/BSTScatterTable.h"

// A hash table from the coordinates of a cell to a time.
struct CellTimeMap291c00
{
    struct Entry
    {
        std::uint32_t cell;  // 00
        std::uint32_t time;  // 04
        std::uint64_t unk08; // 08
        Entry*        next;  // 10
    };
    static_assert(sizeof(Entry) == 0x18, "CellTimeMap291c00::Entry size");

    // The entry of the cell, or null.
    const Entry* Find(std::uint32_t a_cell) const
    {
        std::uint32_t hash;
        CRC32Calculator::SizeOf32(hash, a_cell);
        if (entries) {
            const Entry* entry = &entries[hash & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->cell == a_cell) {
                        return entry;
                    }
                    entry = entry->next;
                } while (entry != sentinel);
            }
        }
        return nullptr;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeIndex;  // 14
    const Entry*  sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};
static_assert(sizeof(CellTimeMap291c00) == 0x30, "CellTimeMap291c00 size");

// The class is not identified; only the members the function reads are declared.
class Owner291c00
{
public:
    // Whether the time kept for the cell is over. False when none is kept.
    bool Function291c00(std::int32_t a_x, std::int32_t a_y);  // compared: 0x291c00

    std::uint8_t      unk00[0x90];  // 00
    BSSpinLock        lock;         // 90
    std::uint8_t      unk98[0x30];  // 98
    CellTimeMap291c00 cellTimes;    // C8
};
static_assert(offsetof(Owner291c00, lock) == 0x90, "Owner291c00::lock offset");
static_assert(offsetof(Owner291c00, cellTimes) == 0xC8, "Owner291c00::cellTimes offset");

// The name and type of skyrim_shared/extradata/ExtraGuardedRefData_1868f0.h; other headers call the same number g_milliseconds3275610 or
// gCellLODThreshold.
extern std::uint32_t g_counterValue3275610;  // data at 0x3275610
