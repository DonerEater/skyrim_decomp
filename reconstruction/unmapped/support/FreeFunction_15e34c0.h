// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function15e34c0, Entry15e34c0, Member15e34c0, g_entries369b000, g_entryCount369aff0, g_heap369a810, g_heapState369ac98, EnsureHeap_cde810, FreeHeap_cde6a0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

void EnsureHeap_cde810(void* a_heap, std::uint32_t* a_state);
void FreeHeap_cde6a0(void* a_heap, void* a_block, bool a_aligned);

extern std::uint8_t  g_heap369a810[];
extern std::uint32_t g_heapState369ac98;
extern std::uint32_t g_entryCount369aff0;

struct Member15e34c0
{
    // Releases the member's held slot.
    ~Member15e34c0();  // callee at 0x15d4d00, declared only

    std::uint64_t unk00;  // 00
};

struct Entry15e34c0
{
    // Frees the entry's heap allocation and destroys its trailing member.
    ~Entry15e34c0()
    {
        void* block = data;
        if (g_heapState369ac98 != 2) {
            EnsureHeap_cde810(g_heap369a810, &g_heapState369ac98);
        }
        FreeHeap_cde6a0(g_heap369a810, block, false);
    }

    void*         data;   // 00
    std::uint64_t unk08;  // 08
    Member15e34c0 unk10;  // 10
};
static_assert(sizeof(Entry15e34c0) == 0x18, "Entry15e34c0 size");

extern Entry15e34c0* g_entries369b000[];

// Releases every registered entry in the global table and resets the entry count.
void Function15e34c0();  // compared: 0x15e34c0
