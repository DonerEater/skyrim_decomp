// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bshavok/hkMemoryAllocator_aaa830.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_1_o2.cpp:123
// Adapted bodies: hkThreadMemory_e21170_10e1030::BlockFreeBatch, from src/f4staging/f4blk_141e20000_1_o2.cpp (0x141e21170) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// hkThreadMemory_e21170_10e1030: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// m_memory, ptrsIn, numPtrs, blockSize: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// hkMemoryAllocator, BlockFree, BlockFreeBatch: from bshavok/hkMemoryAllocator_aaa830.h, labelled there
#pragma once

#include "../../bshavok/hkMemoryAllocator_aaa830.h"

// What the code uses of hkThreadMemory: an allocator that keeps a second allocator in m_memory.
class hkThreadMemory_e21170_10e1030 : public hkMemoryAllocator
{
public:
    void BlockFreeBatch(void** ptrsIn, int numPtrs, int blockSize) override;  // 07

    hkMemoryAllocator* m_memory;  // 08
};
