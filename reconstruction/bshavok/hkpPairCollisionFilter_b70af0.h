// Source exposure: mixed (the image's run-time type information and reflection data; the pinned image listing; through the included headers, sibling bodies from momusdigital/fnv_decomp@2b07cb3e, CrashLogger PDB names, names in the 2013 symbol map and CommonLibSSE-NG declarations; parts of three momusdigital/f4_decomp@ac7151ed files whose first lines mark their text as taken from an SDK (include/hkMultiMap.h, src/f4global/f4g_1417de980.cpp, src/f4global/f4g_1417db840.cpp) were seen while drafting; that text is excluded and nothing was taken from it).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpPairCollisionFilter_b70af0: STANDIN EXE_RTTI; hkpPairCollisionFilter, whose merged declarations (hkpPairCollisionFilter_b50560.h, _b709c0.h, _b70a50.h) leave the type of the table of pairs open
// disabledPairs, unk30, unk58, PairMap, enablePair, makeKey, a_entityA, a_entityB: GUESS(low)
// ResearchLayouts::CollidableFilterLayout, ResearchLayouts::ShapeCollectionFilterLayout, ResearchLayouts::RayShapeCollectionFilterLayout, ResearchLayouts::RayCollidableFilterLayout: from CollisionFilterLayout.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CollisionFilterLayout.h"
#include "hkMapBase_b71400.h"
#include "hkReferencedObject.h"

// Keeps chosen pairs of bodies from hitting each other and leaves everything else to another filter. The calls of the
// four filter interfaces are not declared here.
class hkpPairCollisionFilter_b70af0 : public hkReferencedObject,
                                      public ResearchLayouts::CollidableFilterLayout,
                                      public ResearchLayouts::ShapeCollectionFilterLayout,
                                      public ResearchLayouts::RayShapeCollectionFilterLayout,
                                      public ResearchLayouts::RayCollidableFilterLayout
{
public:
    // Counts how often each pair was disabled.
    using PairMap = hkMapBase<PairFilterKey, std::uint64_t, PairFilterKeyOperations>;

    int enablePair(const void* a_entityA, const void* a_entityB);  // compared: 0xb70af0

    // The key of a pair is the same for both orders of its bodies.
    static PairFilterKey makeKey(const void* a_entityA, const void* a_entityB)
    {
        const std::uint64_t entityA = reinterpret_cast<std::uint64_t>(a_entityA);
        const std::uint64_t entityB = reinterpret_cast<std::uint64_t>(a_entityB);
        PairFilterKey key;
        if (entityA < entityB) {
            key.first = entityA;
            key.second = entityB;
        } else {
            key.first = entityB;
            key.second = entityA;
        }
        return key;
    }

    std::uint64_t unk30[3];       // 30, what the base class of all collision filters holds
    PairMap       disabledPairs;  // 48
    void*         unk58;          // 58, the filter that is asked about everything else
};
static_assert(offsetof(hkpPairCollisionFilter_b70af0, disabledPairs) == 0x48, "disabledPairs offset");
static_assert(sizeof(hkpPairCollisionFilter_b70af0) == 0x60, "the size of the merged hkpPairCollisionFilter");
