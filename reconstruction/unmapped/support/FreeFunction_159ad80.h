// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function159ad80, Owner_159ad80, Block_159ad80, FreeBlock_159ad80, Reset, data, block, size, unk000, unk168: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there; Function10c240: FreeFunction_10c240.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// Returns a block to the process allocator.
// noexcept: target exception data has a terminate state covering these calls.
inline void FreeBlock_159ad80(void* block) noexcept
{
    MemoryManager::Instance().Deallocate(block, false);
}

// A heap block owned by one pointer.
struct Block_159ad80
{
    // Takes the new block and frees the old one.
    void Reset(void* next)
    {
        void* const old = data;
        data = next;
        if (old) {
            FreeBlock_159ad80(old);
        }
    }

    void* data;  // 00
};

struct Owner_159ad80
{
    std::uint8_t  unk000[0x160];  // 000
    Block_159ad80 block;          // 160
    std::uint8_t  unk168[0x1C];   // 168
    std::uint32_t size;           // 184
};
static_assert(offsetof(Owner_159ad80, block) == 0x160, "block offset");
static_assert(offsetof(Owner_159ad80, size) == 0x184, "size offset");

void Function159ad80(Owner_159ad80* owner, const void* source, std::uint32_t size);  // compared: 0x159ad80
