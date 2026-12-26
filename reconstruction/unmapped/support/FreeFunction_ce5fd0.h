// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b10000_8_o2.cpp:166
// Adapted bodies: Functionce5fd0, from src/f4staging/f4blk_141b10000_8_o2.cpp (0x141b18290) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// manager, handle, header, units, index, bucket: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Functionce5fd0, Headerce5fd0, Handlece5fd0, Managerce5fd0, unk0c, unk00, unk250, unk270, unk284, Calleece64a0, Calleece5d20, a_unused1, a_unused2, data, kListCount, kSizeMask, kFreeMarker, kHeaderSize: GUESS(low)
// userData, marker, size, prev, next, freeLists, overflowList, pendingHead, availableBytes, activeCount, allocatedBytes, freeCount, lastCounter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
#pragma once

#include <cstddef>
#include <cstdint>

// The bytes of a block before the data handed out.
constexpr std::uint32_t kHeaderSize = 0x10;
constexpr std::uint32_t kListCount = 66;
// Keeps the lower half of the size word without its two lowest bits.
constexpr std::uint32_t kSizeMask = 0xfffffffc;
constexpr std::uint32_t kFreeMarker = 0xffffffff;

// guess: the header of one block and, while the block is free, a node of a ring of free blocks; next then lies in the
// first bytes of the data that was handed out.
struct Headerce5fd0
{
    std::uint64_t size;  // 00, guess: with two flags in its lowest bits
    Headerce5fd0* prev;  // 08
    Headerce5fd0* next;  // 10
};

// guess: the record that stands for one block in use.
struct Handlece5fd0
{
    void*         userData;  // 00, the data handed out; once the block is free, the next record of the pending list
    std::uint32_t marker;    // 08
    std::uint32_t unk0c;     // 0C
};

// guess: the owner of the blocks.
struct Managerce5fd0
{
    std::uint64_t unk00[7];                // 00
    Headerce5fd0* freeLists[kListCount];   // 38
    Headerce5fd0* overflowList;            // 248
    std::uint64_t unk250[3];               // 250
    Handlece5fd0* pendingHead;             // 268
    std::uint64_t unk270;                  // 270
    std::uint64_t availableBytes;          // 278
    std::uint32_t activeCount;             // 280
    std::uint32_t unk284;                  // 284
    std::uint64_t allocatedBytes;          // 288
    std::uint32_t freeCount;               // 290
    std::uint32_t lastCounter;             // 294
};
static_assert(offsetof(Managerce5fd0, overflowList) == 0x248, "overflowList offset");
static_assert(offsetof(Managerce5fd0, lastCounter) == 0x294, "lastCounter offset");

// Not reconstructed here; guess: tidies the manager after a block is freed.
void Calleece64a0(Managerce5fd0* manager);  // external: 0xce64a0
// Not reconstructed here; guess: a second tidying step.
void Calleece5d20(Managerce5fd0* manager);  // external: 0xce5d20

// Does nothing for a null handle; for any other it files the handle's block into the free ring for its size,
// updates the counts, calls the two tidying steps and chains the handle into the pending list.
// The second and third arguments are not used; guess: all functions of one callback type take them.
void Functionce5fd0(Managerce5fd0* manager, void* a_unused1, void* a_unused2, Handlece5fd0* handle);
