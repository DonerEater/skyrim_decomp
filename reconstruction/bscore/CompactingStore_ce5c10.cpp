// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CompactingStore_ce5c10::RequestCompact.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xce5c10 CompactingStore_ce5c10::RequestCompact
// CI hash: 0xce5c10 ?RequestCompact@CompactingStore_ce5c10@@QEAA_K_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_7_o2.cpp:937
// Adapted bodies: CompactingStore_ce5c10::RequestCompact.
#include "CompactingStore_ce5c10.h"

// Moves blocks together until there is a free stretch of the wanted size, and returns that stretch's size, or zero.
std::uint64_t CompactingStore_ce5c10::RequestCompact(std::uint64_t a_amount)
{
    std::uint64_t amount = 0;
    if (compactions < 1 && numFreeBlocks > 1) {
        BlockHeader* block = firstBlock;
        for (std::uint32_t i = 0; i < kNumSmallLists; ++i) {
            block = MergeBlockList(smallBlocks[i], block);
        }
        block = MergeBlockList(currentFree, block);
        if (block != firstBlock) {
            FreeBlock*    gap = reinterpret_cast<FreeBlock*>(block);
            std::uint64_t status = PushFree(gap, true);
            do {
                if (g_data3275638) {
                    status = 0;
                } else if (status) {
                    if (!(status & 1)) {
                        const std::uint64_t merged = MergeFrom(gap);
                        if (merged >= a_amount) {
                            status = 0;
                            amount = merged;
                        } else {
                            status = PushFree(gap, true);
                        }
                    } else {
                        status = UpdateFree(gap);
                    }
                }
            } while (gap && status);
        }
        ++compactions;
    }
    return amount;
}
