// Source exposure: mixed (sibling body from momusdigital/fnv_decomp@2b07cb3e; the 2013 symbol map; CrashLogger PDB names; the pinned image listing; community declarations through the included header; bshavok/hkMemoryAllocator_aaa830.h labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: hkMapBase_c78f00::resizeTable adapted from this project's hkMapBase::resizeTable (bshavok/hkMapBase_c67ce0.h), which follows the sibling decompilation; the rest is original.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc78f00 hkMapBase_c78f00::resizeTable
// CI hash: 0xc78f00 ?resizeTable@hkMapBase_c78f00@@QEAAXAEAVhkMemoryAllocator@@H@Z
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:804
// Adapted bodies: hkMapBase_c78f00::resizeTable follows the CC0 sibling body named above.
#include "hkMapBase_c78f00.h"

// Moves all pairs into a new table with room for a_capacity of them, eight at least; the old table goes back to the
// allocator only when the map owns it.
void hkMapBase_c78f00::resizeTable(hkMemoryAllocator& a_alloc, int a_capacity)
{
    a_capacity = a_capacity > 8 ? a_capacity : 8;
    const int   keepOld = m_numElems & 0x80000000;
    const int   oldCapacity = m_hashMod + 1;
    Pair* const oldElem = m_elem;
    m_elem = static_cast<Pair*>(a_alloc.BlockAlloc(static_cast<int>(sizeof(Pair)) * a_capacity));
    for (int i = 0; i < a_capacity; ++i) {
        m_elem[i].key = ~0ull;
    }
    m_numElems = 0;
    m_hashMod = a_capacity - 1;
    for (int i = 0; i < oldCapacity; ++i) {
        if (oldElem[i].key != ~0ull) {
            insert(a_alloc, oldElem[i].key, oldElem[i].value);
        }
    }
    if (keepOld == 0) {
        a_alloc.BlockFree(oldElem, static_cast<int>(sizeof(Pair)) * oldCapacity);
    }
}
