// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xac58a0 hkMultiMap::remove
// CI hash: 0xac58a0 ?remove@hkMultiMap@@QEAAXI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419e0000_b_o2.cpp:492 hkMultiMap::remove (CC0-1.0)
// Adapted bodies: hkMultiMap::remove
// hash: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// index, lowest, gap: GUESS(low)
#include "hkMultiMap_ac58a0.h"

// Empties an entry and moves later entries of the same run back into the gap.
void hkMultiMap::remove(std::uint32_t a_index)
{
    std::uint32_t index = a_index;
    --numElements;
    elements[index].key = kNoKey;

    // The first entry of the run that the gap lies in.
    std::uint32_t lowest = (index + hashMod) & hashMod;
    while (elements[lowest].key != kNoKey) {
        lowest = (lowest + hashMod) & hashMod;
    }
    lowest = (lowest + 1) & hashMod;

    std::uint32_t gap = index;
    for (index = (index + 1) & hashMod; elements[index].key != kNoKey; index = (index + 1) & hashMod) {
        // An entry whose search starts between the gap and the entry itself has to stay.
        const std::uint32_t hash = Hash(static_cast<std::uint32_t>(elements[index].key), hashMod);
        if (index >= lowest && hash > gap) {
            continue;
        }
        if (index < gap && (hash > gap || hash <= index)) {
            continue;
        }
        if (hash > gap && hash < lowest) {
            continue;
        }
        elements[gap].key = elements[index].key;
        elements[gap].value = elements[index].value;
        elements[index].key = kNoKey;
        gap = index;
    }
}
