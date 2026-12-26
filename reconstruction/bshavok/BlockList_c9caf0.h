// Source exposure: mixed (the pinned image listing; through the included shared headers, CommonLibSSE-NG declarations, CrashLogger PDB names, 2013 map names and sibling decompilation names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BlockList_c9caf0, Block_c9caf0, blocks, used, unk04, unk10, unk11, unk13, unk14, unk18, unk1C, AddSlot, a_list, a_array, kFirstCapacity, kHeaderSize, block: GUESS(low); the constructors of the stream agents make such a list for their contacts
// Functionc9caf0: GUESS(low); a placeholder named by address
// hkArray, hkArrayUtil, hkContainerHeapAllocator, hkMemoryRouter: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A block of records. It begins with the number of its bytes that are in use.
struct Block_c9caf0
{
    Block_c9caf0() :
        used(0)
    {}

    // Takes the block from the calling thread's heap.
    static void* operator new(std::size_t a_size) { return hkMemoryRouter::AllocateBlock(a_size); }

    std::int32_t used;           // 000
    std::uint8_t unk04[0xC];     // 004
    std::uint8_t unk10;          // 010
    std::uint8_t unk11[2];       // 011
    std::uint8_t unk13;          // 013
    std::int32_t unk14;          // 014
    std::int32_t unk18;          // 018
    std::uint8_t unk1C[0x1E4];   // 01C
};
static_assert(offsetof(Block_c9caf0, unk13) == 0x13, "Block_c9caf0::unk13 offset");
static_assert(sizeof(Block_c9caf0) == 0x200, "Block_c9caf0 size");

// The merged FreeFunction_c30a10.h has the same array, with elements of which it knows only the size.
struct BlockList_c9caf0
{
    hkArray<Block_c9caf0*> blocks;  // 00
};
static_assert(sizeof(BlockList_c9caf0) == 0x10, "BlockList_c9caf0 size");

// Makes a list anew with one block that holds an empty first record.
void Functionc9caf0(BlockList_c9caf0* a_list);  // compared: 0xc9caf0
