// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbBehaviorGraph: EXE_RTTI
// variableMode, uniqueIdPool, idToStateMachineTemplateMap, mirroredExternalIdMap, pseudoRandomGenerator, rootGenerator, data, rootGeneratorClone, activeNodes, activeNodeTemplateToIndexMap, activeNodesChildrenIndices, globalTransitionData, eventIdMap, attributeIdMap, variableIdMap, characterPropertyIdMap, variableValueSet, nodeTemplateToCloneMap, nodeCloneToTemplateMap, stateListenerTemplateToCloneMap, nodePartitionInfo, numIntermediateOutputs, jobs, allPartitionMemory: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// numStaticNodes, nextUniqueId, isActive, isLinked, updateActiveNodes, stateOrTransitionChanged: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// RandomGenerator, a_seed, a_flag, kSeed, unk00, unk04, a_size: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// A row of numbers that look random, always the same for the same seed.
struct RandomGenerator
{
    RandomGenerator(std::int32_t a_seed) :
        unk00(a_seed),
        unk04(a_seed)
    {}

    static void* operator new(std::size_t a_size) { return hkMemoryRouter::AllocateBlock(a_size); }

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
};

// The root of a behavior; it runs the state machine below it.
class hkbBehaviorGraph : public hkbGenerator
{
public:
    enum
    {
        kSeed = 1321
    };

    hkbBehaviorGraph(hkFinishLoadedObjectFlag a_flag);
    ~hkbBehaviorGraph() override;

    std::int8_t         variableMode;                     // 48
    hkArray<void*>      uniqueIdPool;                     // 50
    void*               idToStateMachineTemplateMap;      // 60
    hkArray<void*>      mirroredExternalIdMap;            // 68
    RandomGenerator*    pseudoRandomGenerator;            // 78
    hkbGenerator*       rootGenerator;                    // 80
    hkReferencedObject* data;                             // 88
    hkbGenerator*       rootGeneratorClone;               // 90
    void*               activeNodes;                      // 98
    void*               activeNodeTemplateToIndexMap;     // A0
    void*               activeNodesChildrenIndices;       // A8
    void*               globalTransitionData;             // B0
    void*               eventIdMap;                       // B8
    void*               attributeIdMap;                   // C0
    void*               variableIdMap;                    // C8
    void*               characterPropertyIdMap;           // D0
    void*               variableValueSet;                 // D8
    void*               nodeTemplateToCloneMap;           // E0
    void*               nodeCloneToTemplateMap;           // E8
    void*               stateListenerTemplateToCloneMap;  // F0
    void*               nodePartitionInfo;                // F8
    std::int32_t        numIntermediateOutputs;           // 100
    hkArray<void*>      jobs;                             // 108
    hkArray<void*>      allPartitionMemory;               // 118
    std::int16_t        numStaticNodes;                   // 128
    std::int16_t        nextUniqueId;                     // 12A
    hkBool              isActive;                         // 12C
    hkBool              isLinked;                         // 12D
    hkBool              updateActiveNodes;                // 12E
    hkBool              stateOrTransitionChanged;         // 12F
};
static_assert(sizeof(hkbBehaviorGraph) == 0x130, "hkbBehaviorGraph size");
