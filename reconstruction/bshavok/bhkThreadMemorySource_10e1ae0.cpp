// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through bhkThreadMemorySource_10e1ae0.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10e1ae0 bhkThreadMemorySource::blockAlloc
// CI hash: 0x10e1ae0 ?blockAlloc@bhkThreadMemorySource@@UEAAPEAXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141e21e10.cpp:40 bhkThreadMemorySource::bufAlloc (CC0-1.0)
// Adapted bodies: bhkThreadMemorySource::blockAlloc
// kAlignment, block, attempt, guard, retry, bytes, heap: GUESS(low)
#include "bhkThreadMemorySource_10e1ae0.h"

// Takes a block from this source, or from the game's heap when it has none left; asks for memory to be freed until one is there.
void* bhkThreadMemorySource::blockAlloc(std::int32_t a_bytes)
{
    constexpr std::size_t kAlignment = 16;

    void*              block = nullptr;
    std::uint32_t      attempt = 0;
    const std::int32_t bytes = a_bytes;  // a_bytes takes the size of the block that was given
    do {
        {
            BSCriticalSectionGuard guard(lock);
            block = Allocate10e3660((static_cast<std::size_t>(bytes) + kAlignment - 1) & ~(kAlignment - 1), a_bytes);
        }
        if (!block) {
            block = MemoryManager::Instance().Allocate(bytes, kAlignment, true);
            if (block) {
                // NOTE: original works the size of the block out and never uses it.
                a_bytes = static_cast<std::int32_t>(GetBlockSize_cddb50(&MemoryManager::Instance(), block, false));
                break;
            }
            // This source is a heap of the game too, and it is the one that ran out.
            // NOTE: the original does not look at the answer in retry; it always tries again.
            IMemoryHeap* const heap = this;
            bool               retry = false;
            attempt = HandleFailedAllocation_cdde40(&MemoryManager::Instance(), heap, attempt, &retry);
        }
    } while (!block);
    return block;
}
