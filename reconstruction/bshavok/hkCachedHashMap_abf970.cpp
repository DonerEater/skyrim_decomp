// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkCachedHashMap_abf970::ResizeTable.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xabf970 hkCachedHashMap_abf970::ResizeTable
// CI hash: 0xabf970 ?ResizeTable@hkCachedHashMap_abf970@@QEAAXH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_4_o2.cpp:1173
// Adapted bodies: hkCachedHashMap_abf970::ResizeTable.
#include "hkCachedHashMap_abf970.h"

// Takes an empty block of the new size, inserts every used entry again and frees the old block.
void hkCachedHashMap_abf970::ResizeTable(int a_capacity)
{
    MapHeap_abf970& heap = *g_trackerHeap_abf970;
    int oldCapacity = hashMod + 1;
    Entry_abf970* oldEntries = entries;
    entries = static_cast<Entry_abf970*>(heap.BlockAlloc(a_capacity * static_cast<int>(sizeof(Entry_abf970))));
    FillMemory_abf970(entries, kEmptyByte, a_capacity * static_cast<int>(sizeof(Entry_abf970)));
    entryCount = 0;
    hashMod = a_capacity - 1;
    for (int i = 0; i < oldCapacity; ++i) {
        if (oldEntries[i].hash != kEmptyHash) {
            Insert(oldEntries[i].key, oldEntries[i].value);
        }
    }
    heap.BlockFree(oldEntries, oldCapacity * static_cast<int>(sizeof(Entry_abf970)));
}
