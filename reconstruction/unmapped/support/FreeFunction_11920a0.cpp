// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11920a0 Function11920a0
// Adapted bodies: none
// InsertIntoBucket11920a0, a_list, a_index, a_block, head, blocks: GUESS(low)
#include "FreeFunction_11920a0.h"

namespace {
// Links a free block at the head of a circular bucket list and marks its occupancy bit.
static inline void InsertIntoBucket11920a0(BucketList11920a0& a_list, std::uint64_t a_index, FreeBlock11920a0* a_block)
{
    FreeBlock11920a0* head = a_list.heads[a_index];
    if (head != nullptr) {
        a_block->next = head;
        a_block->prev = head->prev;
        head->prev->next = a_block;
        head->prev = a_block;
    } else {
        a_block->prev = a_block;
        a_block->next = a_block;
    }
    a_list.heads[a_index] = a_block;
    a_list.mask |= (static_cast<std::uint64_t>(1) << a_index);
}
}  // namespace

// Accounts for a freed block and routes it to the small, medium, or large bin.
void Function11920a0(FreePool11920a0* a_pool, FreeBlock11920a0* a_block)
{
    std::uint64_t blocks = a_block->blockCount;
    if (blocks >= 0x41) {
        blocks = a_block->largeCount;
    }
    a_pool->totalBlocks += blocks;
    if (blocks <= 0x40) {
        InsertIntoBucket11920a0(a_pool->smallBuckets, blocks - 1, a_block);
    } else if (blocks <= 0x80) {
        InsertIntoBucket11920a0(a_pool->mediumBuckets, blocks - 0x41, a_block);
    } else {
        InsertLarge1192170(&a_pool->largeHead, a_block);
    }
}
