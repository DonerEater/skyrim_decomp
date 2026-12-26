// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkCachedHashMap_ab5f10::ResizeTable.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xab5f10 hkCachedHashMap_ab5f10::ResizeTable
// CI hash: 0xab5f10 ?ResizeTable@hkCachedHashMap_ab5f10@@QEAAXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_9_o2.cpp:295
// Adapted bodies: hkCachedHashMap_ab5f10::ResizeTable.
#include "hkCachedHashMap_ab5f10.h"

// Takes an empty block of the new size, inserts every used entry again and frees the old block.
void hkCachedHashMap_ab5f10::ResizeTable(int a_capacity)
{
    int oldCapacity = hashMod + 1;
    Entry_ab5f10* oldEntries = entries;
    entries = static_cast<Entry_ab5f10*>(GetMapHeap_ab5f10().BlockAlloc(a_capacity * static_cast<int>(sizeof(Entry_ab5f10))));
    FillMemory_ab5f10(entries, kEmptyByte, a_capacity * static_cast<int>(sizeof(Entry_ab5f10)));
    entryCount = 0;
    hashMod = a_capacity - 1;
    for (int i = 0; i < oldCapacity; ++i) {
        if (oldEntries[i].hash != kEmptyHash) {
            Insert(oldEntries[i].key, oldEntries[i].value);
        }
    }
    GetMapHeap_ab5f10().BlockFree(oldEntries, oldCapacity * static_cast<int>(sizeof(Entry_ab5f10)));
}
