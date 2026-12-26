// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeBlock11920a0, BucketList11920a0, FreePool11920a0, InsertLarge1192170, Function11920a0, next, prev, unk10, blockCount, unk1C, largeCount, mask, heads, smallBuckets, mediumBuckets, largeHead, unk418, totalBlocks, a_tree, a_pool, a_block: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// A free memory block header linked into a segregated free list.
struct FreeBlock11920a0
{
    FreeBlock11920a0* next;        // 00
    FreeBlock11920a0* prev;        // 08
    std::uint64_t     unk10;       // 10
    std::uint32_t     blockCount;  // 18
    std::uint32_t     unk1C;       // 1C
    std::uint64_t     largeCount;  // 20
};
static_assert(offsetof(FreeBlock11920a0, blockCount) == 0x18, "FreeBlock11920a0::blockCount offset");
static_assert(offsetof(FreeBlock11920a0, largeCount) == 0x20, "FreeBlock11920a0::largeCount offset");

// Sixty-four circular doubly-linked buckets indexed by a 64-bit occupancy mask.
struct BucketList11920a0
{
    std::uint64_t     mask;       // 00
    FreeBlock11920a0* heads[64];  // 08
};
static_assert(sizeof(BucketList11920a0) == 0x208, "BucketList11920a0 size");

// Segregated free-block pool with small, medium, and large bins plus total block count.
struct FreePool11920a0
{
    BucketList11920a0 smallBuckets;   // 000
    BucketList11920a0 mediumBuckets;  // 208
    std::uint64_t     largeHead;      // 410
    std::uint8_t      unk418[0x200];  // 418
    std::uint64_t     totalBlocks;    // 618
};
static_assert(offsetof(FreePool11920a0, mediumBuckets) == 0x208, "FreePool11920a0::mediumBuckets offset");
static_assert(offsetof(FreePool11920a0, largeHead) == 0x410, "FreePool11920a0::largeHead offset");
static_assert(offsetof(FreePool11920a0, totalBlocks) == 0x618, "FreePool11920a0::totalBlocks offset");

// Inserts an oversized block into the large-block structure.
void InsertLarge1192170(std::uint64_t* a_tree, FreeBlock11920a0* a_block);  // callee at 0x1192170

// Accounts for a freed block and inserts it into the matching size bin.
void Function11920a0(FreePool11920a0* a_pool, FreeBlock11920a0* a_block);  // compared: 0x11920a0
