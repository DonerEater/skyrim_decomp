// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through BSSmallBlockAllocator_cea540.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OwnerMapc774b0, OwnerMapc774b0::AddAllSizes, OwnerMapc774b0::section, OwnerMapc774b0::allocator, OwnerMapc774b0::blocks, OwnerMapc774b0::sizes: GUESS(low) STANDIN; the owner is not identified, only what the code uses is declared
// BlockMapc774b0, BlockMapc774b0::Entry, BlockMapc774b0::Value, BlockMapc774b0::entries, BlockMapc774b0::numEntries, BlockMapc774b0::hashMod: GUESS(low) STANDIN
// BlockMapc774b0::FindUsed, BlockMapc774b0::GetFirst, BlockMapc774b0::GetNext, BlockMapc774b0::IsValid, BlockMapc774b0::GetValue, key, value, unk00, size, a_index, a_place: GUESS(low)
// unk38: GUESS(low); not used here
// RTL_CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: from bscore/BSSmallBlockAllocator_cea540.h, labelled there
// Ownerc784b0: declared in unmapped/support/Ownerc784b0_c784b0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSmallBlockAllocator_cea540.h"
#include "Ownerc784b0_c784b0.h"

// An open-addressed table from a block to what is known of it; an all-ones key marks an empty slot.
class BlockMapc774b0
{
public:
    struct Value
    {
        std::uint64_t unk00;  // 00
        std::int32_t  size;   // 08
    };

    struct Entry
    {
        std::uint64_t key;    // 00
        Value         value;  // 08
    };

    // A place in the table is the number of a slot. It is kept in 64 bits as an opaque iterator, while the slots are numbered in 32.
    // The first used place at or after the given number.
    std::int64_t FindUsed(std::int32_t a_index) const
    {
        while (a_index <= hashMod && entries[a_index].key == ~0ull) {
            ++a_index;
        }
        return a_index;
    }

    std::int64_t GetFirst() const { return FindUsed(0); }
    std::int64_t GetNext(std::int64_t a_place) const { return FindUsed(static_cast<std::int32_t>(a_place) + 1); }
    bool         IsValid(std::int64_t a_place) const { return static_cast<std::int32_t>(a_place) <= hashMod; }
    Value        GetValue(std::int64_t a_place) const { return entries[static_cast<std::int32_t>(a_place)].value; }

    Entry*       entries;     // 00
    std::int32_t numEntries;  // 08
    std::int32_t hashMod;     // 0C
};
static_assert(sizeof(BlockMapc774b0::Entry) == 0x18, "Entry size");

class OwnerMapc774b0
{
public:
    // Puts the size of every known block into the table of sizes, with a zero as the value.
    void AddAllSizes();

    std::uint64_t         unk00;        // 00
    RTL_CRITICAL_SECTION  section;      // 08
    void*                 allocator;    // 30
    std::uint64_t         unk38[5];     // 38
    BlockMapc774b0        blocks;       // 60
    Ownerc784b0           sizes;        // 70
};
static_assert(offsetof(OwnerMapc774b0, blocks) == 0x60, "blocks offset");
static_assert(offsetof(OwnerMapc774b0, sizes) == 0x70, "sizes offset");
