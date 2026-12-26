// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkThreadMemory_10e1540::ClearRow.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e1540 hkThreadMemory_10e1540::ClearRow
// CI hash: 0x10e1540 ?ClearRow@hkThreadMemory_10e1540@@QEAAXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e20000_1_o2.cpp:603
// Adapted bodies: hkThreadMemory_10e1540::ClearRow.
// CrashLogger lists 0x10e1540 under another name; nothing in this body confirms that one, so the name here says what the code does.
#include "hkThreadMemory_10e1540.h"

// Hands the cached blocks of the row back to the pool behind it, four at a time.
void hkThreadMemory_10e1540::ClearRow(int a_row)
{
    int blockSize = rowToSize[a_row];
    FreeList_10e1540& list = freeLists[a_row];
    int remaining = list.elementCount;
    while (remaining > 0) {
        void* blocks[kBatchSize];
        int count = Min(kBatchSize, remaining);
        for (int i = 0; i < count; ++i) {
            blocks[i] = list.Get();
        }
        remaining -= count;
        memory->BlockFreeBatch(blocks, count, blockSize);
    }
}
