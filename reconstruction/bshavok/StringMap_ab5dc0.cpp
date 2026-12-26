// Source exposure: mixed (the pinned image listing; a sibling body of the same algorithm from momusdigital/fnv_decomp@2b07cb3e; through the included header, CrashLogger PDB names; parts of three momusdigital/f4_decomp@ac7151ed files whose first lines mark their text as taken from an SDK (include/hkMultiMap.h, src/f4global/f4g_1417de980.cpp, src/f4global/f4g_1417db840.cpp) were seen while drafting; that text is excluded and nothing was taken from it).
// Code origin: remove follows hkMapBase in reconstruction/bshavok/hkMapBase_b71400.h; the rest is original.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xab5dc0 StringMap_ab5dc0::remove
// CI hash: 0xab5dc0 ?remove@StringMap_ab5dc0@@QEAAX_J@Z
// Adapted bodies: remove follows hkMapBase::remove in hkMapBase_b71400.h, which adapts momusdigital/fnv_decomp@2b07cb3e src/havok/unplaced/hkmap.cpp:738 (CC0-1.0).
#include "StringMap_ab5dc0.h"

// Takes an entry out by its place. The entries keep their hashes, so no text is read again.
void StringMap_ab5dc0::remove(std::int64_t a_place)
{
    std::uint64_t i = a_place;
    --unk08;
    entries[i].hash = kEmptyHash;

    // The first place of the run is after the nearest empty place before it.
    std::uint64_t runStart = (i + mask) & mask;
    while (entries[runStart].hash != kEmptyHash) {
        runStart = (runStart + mask) & mask;
    }
    runStart = (runStart + 1) & mask;

    std::uint64_t empty = i;
    for (i = (i + 1) & mask; entries[i].hash != kEmptyHash; i = (i + 1) & mask) {
        const std::uint64_t home = entries[i].hash & mask;
        if ((i >= runStart && home > empty) || (i < empty && (home > empty || home <= i)) ||
            (home > empty && home < runStart)) {
            continue;
        }
        entries[empty].hash = entries[i].hash;
        entries[empty].key = entries[i].key;
        entries[empty].unk10 = entries[i].unk10;
        empty = i;
        entries[i].hash = kEmptyHash;
    }
}
