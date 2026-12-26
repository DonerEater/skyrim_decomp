// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; Fallout 4 PDB names).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xabf820 hkCachedHashMap::remove
// CI hash: 0xabf820 ?remove@hkCachedHashMap@@QEAAX_K@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_4_o2.cpp:1091 hkCachedHashMap::remove (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417c0000_9_o2.cpp:218 resembles hkCachedHashMap::remove (found by the origin check after drafting; not opened; CC0-1.0)
// Adapted bodies: hkCachedHashMap::remove
// index, lowest, gap, start: GUESS(low)
#include "hkCachedHashMap_abf820.h"

// Empties an entry and moves later entries of the same run back into the gap.
void hkCachedHashMap::remove(std::uint64_t a_index)
{
    std::uint64_t index = a_index;
    --m_numElems;
    m_elem[index].hash = kNoHash;

    // The first entry of the run that the gap lies in.
    std::uint64_t lowest = (index + m_hashMod) & m_hashMod;
    while (m_elem[lowest].hash != kNoHash) {
        lowest = (lowest + m_hashMod) & m_hashMod;
    }
    lowest = (lowest + 1) & m_hashMod;

    std::uint64_t gap = index;
    for (index = (index + 1) & m_hashMod; m_elem[index].hash != kNoHash; index = (index + 1) & m_hashMod) {
        // An entry whose search starts between the gap and the entry itself has to stay.
        const std::uint64_t start = m_elem[index].hash & m_hashMod;
        if (index >= lowest && start > gap) {
            continue;
        }
        if (index < gap && (start > gap || start <= index)) {
            continue;
        }
        if (start > gap && start < lowest) {
            continue;
        }
        m_elem[gap].hash = m_elem[index].hash;
        m_elem[gap].key = m_elem[index].key;
        m_elem[gap].value = m_elem[index].value;
        m_elem[index].hash = kNoHash;
        gap = index;
    }
}
