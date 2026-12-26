// Source exposure: binary-analysis (the pinned image listing; the merged unit leaves/EntryChecks.cpp; sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing; the search is the one of the merged 0xac4d20 (reconstruction/leaves/EntryChecks.cpp), written over a class.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac4d80 PointerMultiMapac4d80::countKey
// CI hash: 0xac4d80 ?countKey@PointerMultiMapac4d80@@QEBAH_K@Z
// Adapted bodies: none.
#include "PointerMultiMapac4d80.h"

// How many values the map holds for a key.
std::int32_t PointerMultiMapac4d80::countKey(std::uint64_t a_key) const
{
    std::int32_t count = 0;
    std::uint32_t index = HashPointer(a_key, hashMod);
    while (elements[index].key != kNoKey) {
        if (elements[index].key == a_key) {
            ++count;
        }
        index = (index + 1) & hashMod;
    }
    return count;
}
