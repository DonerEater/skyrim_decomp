// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBlenderGenerator: EXE_RTTI
// hkbBlenderGeneratorChild, generator, boneWeights, weight, worldFromModelWeight, referencePoseWeightThreshold, blendParameter, minCyclicBlendParameter, maxCyclicBlendParameter, indexOfSyncMasterChild, flags, subtractLastChild, children, childrenInternalStates, sortedChildren, endIntervalWeight, numActiveChildren, beginIntervalIndex, endIntervalIndex, initSync, doSubtractiveBlend: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// One generator of the blend with its weight; only its copy constructor is used here.
class hkbBlenderGeneratorChild : public hkbBindable
{
public:
    hkbBlenderGeneratorChild(const hkbBlenderGeneratorChild& a_other);  // callee at 0xb01230
    ~hkbBlenderGeneratorChild() override;

    alignas(16) hkbGenerator*    generator;             // 30
    hkRefPtr<hkReferencedObject> boneWeights;           // 38
    float                        weight;                // 40
    float                        worldFromModelWeight;  // 44
};
static_assert(sizeof(hkbBlenderGeneratorChild) == 0x50, "hkbBlenderGeneratorChild size");

class hkbBlenderGenerator : public hkbGenerator
{
public:
    // hot path: Havok inlines the constructors of its node classes into every class derived from them
    __forceinline hkbBlenderGenerator() :
        referencePoseWeightThreshold(0.0f),
        blendParameter(0.0f),
        minCyclicBlendParameter(0.0f),
        maxCyclicBlendParameter(1.0f),
        indexOfSyncMasterChild(-1),
        flags(0),
        subtractLastChild(false),
        endIntervalWeight(0.0f),
        numActiveChildren(0),
        beginIntervalIndex(0),
        endIntervalIndex(0),
        initSync(false),
        doSubtractiveBlend(false)
    {}
    hkbBlenderGenerator(const hkbBlenderGenerator& a_other);
    ~hkbBlenderGenerator() override;

    float                              referencePoseWeightThreshold;  // 48
    float                              blendParameter;                // 4C
    float                              minCyclicBlendParameter;       // 50
    float                              maxCyclicBlendParameter;       // 54
    std::int16_t                       indexOfSyncMasterChild;        // 58
    std::int16_t                       flags;                         // 5A
    hkBool                             subtractLastChild;             // 5C
    hkArray<hkbBlenderGeneratorChild*> children;                      // 60
    hkArray<void*>                     childrenInternalStates;        // 70
    hkArray<void*>                     sortedChildren;                // 80
    float                              endIntervalWeight;             // 90
    std::int32_t                       numActiveChildren;             // 94
    std::int16_t                       beginIntervalIndex;            // 98
    std::int16_t                       endIntervalIndex;              // 9A
    hkBool                             initSync;                      // 9C
    hkBool                             doSubtractiveBlend;            // 9D
};
static_assert(sizeof(hkbBlenderGenerator) == 0xA0, "hkbBlenderGenerator size");
