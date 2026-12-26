// Source exposure: mixed (the image's run-time type information and reflection data; the pinned image listing; through the included headers, sibling bodies from momusdigital/fnv_decomp@2b07cb3e, CrashLogger PDB names, names in the 2013 symbol map and CommonLibSSE-NG declarations; parts of three momusdigital/f4_decomp@ac7151ed files whose first lines mark their text as taken from an SDK (include/hkMultiMap.h, src/f4global/f4g_1417de980.cpp, src/f4global/f4g_1417db840.cpp) were seen while drafting; that text is excluded and nothing was taken from it).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb70af0 hkpPairCollisionFilter_b70af0::enablePair
// CI hash: 0xb70af0 ?enablePair@hkpPairCollisionFilter_b70af0@@QEAAHPEBX0@Z
// Adapted bodies: none.
#include "hkpPairCollisionFilter_b70af0.h"
#include "hkContainerHeapAllocator.h"

// noinline: the image calls these functions of the map at 0xb712c0, 0xb71400 and 0xb714f0. The first two are compared in
// hkMapBase_b71400.cpp, the last one is merged in unmapped/support/Objb714f0.cpp.
template <> std::uint64_t hkpPairCollisionFilter_b70af0::PairMap::getWithDefault(PairFilterKey, std::uint64_t) const;
template <> int hkpPairCollisionFilter_b70af0::PairMap::insert(hkMemoryAllocator&, PairFilterKey, std::uint64_t);
template <> hkResult hkpPairCollisionFilter_b70af0::PairMap::removeKey(PairFilterKey);

// Takes back one disabling of a pair; the pair collides again once all are taken back. Returns how many are left.
int hkpPairCollisionFilter_b70af0::enablePair(const void* a_entityA, const void* a_entityB)
{
    const PairFilterKey key = makeKey(a_entityA, a_entityB);
    std::uint64_t count = disabledPairs.getWithDefault(key, 0);
    if (count == 0) {
        return 0;
    }
    --count;
    if (count != 0) {
        disabledPairs.insert(hkContainerHeapAllocator::getAllocator(), key, count);
    } else {
        disabledPairs.removeKey(key);
    }
    return static_cast<int>(count);
}
