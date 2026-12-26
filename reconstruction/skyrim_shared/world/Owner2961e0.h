// Source exposure: mixed (pinned image listing).
// Code origin: adapted from this project's reconstruction of 0x2545b0 (skyrim_shared/world/TESRegionGrassObjectList_2545b0).
// SPDX-License-Identifier: CC0-1.0
// Owner2961e0, Table2961e0, Table2961e0::unused00, Table2961e0::unused08, Table2961e0::capacity: GUESS(low)
// Table2961e0::freeCount, Table2961e0::lastFree, Table2961e0::endOfChain, Table2961e0::unused20: GUESS(low)
// Table2961e0::entries, Table2961e0::lockOwner, Table2961e0::lockCount, Table2961e0::count: GUESS(low)
// tables, g_endOfChain_207b678: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The end-of-chain mark of the tables.
extern std::uint32_t g_endOfChain_207b678;

// A hash table with a lock and an item count; it starts out empty.
struct Table2961e0
{
    Table2961e0()
    {
        endOfChain = &g_endOfChain_207b678;
        capacity = 0;
        freeCount = 0;
        lastFree = 0;
        entries = nullptr;
        lockOwner = 0;
        lockCount = 0;
        count = 0;
    }

    std::uint64_t  unused00;
    std::uint32_t  unused08;
    std::uint32_t  capacity;
    std::uint32_t  freeCount;
    std::uint32_t  lastFree;
    std::uint32_t* endOfChain;
    std::uint64_t  unused20;
    void*          entries;
    std::uint32_t  lockOwner;
    std::uint32_t  lockCount;
    std::uint32_t  count;
};
static_assert(sizeof(Table2961e0) == 0x40, "Table2961e0 size");

// Nine such tables side by side.
class Owner2961e0
{
public:
    Owner2961e0();  // compared: 0x2961e0

    Table2961e0 tables[9];
};
