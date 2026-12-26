// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryManager.h and unmapped/support/AutoScrapBuffer_cddf40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Container_14d7230::Container_14d7230.
// Container_14d7230::Container_14d7230: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name chosen here, body adapted from the file named in the .cpp
// a_count: GUESS(low)
// scrapHeap, count, begin, end: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// Container_14d7230: GUESS(low); not known as a class of the engine
// unk0C, unk10, unk14, buffer, unk30, unk38, unk40: GUESS(low); names chosen here
// MemoryManager, Instance: from bscore/MemoryManager.h, labelled there
// GetThreadScrapHeap, a_manager, a_reserved: GUESS(low); the callee at 0xcdd7e0, declared only
// AutoScrapBuffer, ScrapHeap: from unmapped/support/AutoScrapBuffer_cddf40.h, labelled there
#pragma once

#include "../../bscore/MemoryManager.h"
#include "AutoScrapBuffer_cddf40.h"

#include <cstddef>
#include <cstdint>

// Gives the scrap heap of the calling thread.
ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_reserved);  // callee at 0xcdd7e0, declared only

// guess: a container that keeps its items in a block of the thread's scrap heap.
struct Container_14d7230
{
    // Sets up the container for a_count items from the thread's scrap heap, with an empty list.
        Container_14d7230(std::uint32_t a_count);

    ScrapHeap*      scrapHeap;  // 00
    std::uint32_t   count;      // 08
    std::uint32_t   unk0C;      // 0C
    std::uint32_t   unk10;      // 10
    std::uint32_t   unk14;      // 14
    AutoScrapBuffer buffer;     // 18
    void*           begin;      // 20
    void*           end;        // 28
    std::uint64_t   unk30;      // 30
    std::uint64_t   unk38;      // 38
    std::uint64_t*  unk40;      // 40
};
