// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bshavok/hkMemoryAllocator_aaa830.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0x10e1030 hkThreadMemory_e21170_10e1030::BlockFreeBatch
// CI hash: 0x10e1030 ?BlockFreeBatch@hkThreadMemory_e21170_10e1030@@UEAAXPEAPEAXHH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_1_o2.cpp:123
// Adapted bodies: hkThreadMemory_e21170_10e1030::BlockFreeBatch, from src/f4staging/f4blk_141e20000_1_o2.cpp (0x141e21170) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "hkThreadMemory_e21170_10e1030.h"

// Frees the blocks one by one with BlockFree when blockSize is at most 0x2000, and passes larger ones as a batch to m_memory.
void hkThreadMemory_e21170_10e1030::BlockFreeBatch(void** ptrsIn, int numPtrs, int blockSize)
{
    if (blockSize <= 0x2000) {
        for (int index = 0; index < numPtrs; ++index) {
            BlockFree(ptrsIn[index], blockSize);
        }
        return;
    }
    m_memory->BlockFreeBatch(ptrsIn, numPtrs, blockSize);
}
