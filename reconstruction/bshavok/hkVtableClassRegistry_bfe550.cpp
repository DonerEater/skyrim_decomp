// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; community headers through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xbfe550 hkVtableClassRegistry::merge
// CI hash: 0xbfe550 ?merge@hkVtableClassRegistry@@QEAAXAEBV1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417f0000_b_o2.cpp:309 hkVtableClassRegistry::merge (CC0-1.0)
// Adapted bodies: hkVtableClassRegistry::merge from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "hkVtableClassRegistry_bfe550.h"

// Copies the entries slot by slot.
void hkVtableClassRegistry::merge(const hkVtableClassRegistry& a_mergeFrom)
{
    auto it = a_mergeFrom.m_map.getIterator();
    while (a_mergeFrom.m_map.isValid(it)) {
        m_map.insert(hkContainerHeapAllocator::getAllocator(), a_mergeFrom.m_map.getKey(it), a_mergeFrom.m_map.getValue(it));
        it = a_mergeFrom.m_map.getNext(it);
    }
}
