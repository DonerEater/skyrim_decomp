// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: original reconstruction from the pinned image listing; the node base comes from the merged hkbModifierGenerator_b03a80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph_acb240: EXE_RTTI STANDIN; a view of hkbBehaviorGraph with all its members and its constructors, which the merged hkbBehaviorGraph.h and hkbBehaviorGraph_acd750.h do not have
// variableMode, uniqueIdPool, idToStateMachineTemplateMap, mirroredExternalIdMap, pseudoRandomGenerator, rootGenerator, data, rootGeneratorClone, activeNodes, activeNodeTemplateToIndexMap, activeNodesChildrenIndices, globalTransitionData, eventIdMap, attributeIdMap, variableIdMap, characterPropertyIdMap, variableValueSet, nodeTemplateToCloneMap, nodeCloneToTemplateMap, stateListenerTemplateToCloneMap, nodePartitionInfo, numIntermediateOutputs, jobs, allPartitionMemory, numStaticNodes, nextUniqueId, isActive, isLinked, updateActiveNodes, stateOrTransitionChanged: OBSERVED; names and offsets from the image's reflection data. guess: the element types of the four arrays
// hkbBehaviorGraph::VariableMode, kDiscardWhenActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RandomGenerator_acb240: GUESS(low) STANDIN; the object behind pseudoRandomGenerator, which the image gives no class name for
// kDefaultSeed, startSeed, currentSeed, a_seed: GUESS(low)
// hkMemoryRouter, allocator58, g_hkMemoryRouterTlsSlot, TlsGetValue: GUESS(low) STANDIN; declared again because the merged views, such as the one in hkReferencedObjectInlineView.h, bring an hkMemoryAllocator that clashes with the one under hkArrayUtil.h
// RouterHeap_acb240, Allocate, a_numBytes, router, a_rootGenerator, a_data, a_index, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbModifierGenerator_b03a80.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// A partial view: only the heap allocator is reached here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58
};
static_assert(offsetof(hkMemoryRouter, allocator58) == 0x58, "hkMemoryRouter::allocator58 offset");

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // 0x325a844

// The heap of the calling thread's memory router, for objects that keep no size of their own.
class RouterHeap_acb240
{
public:
    // Takes a block from the heap; the result may be null.
    static void* Allocate(std::size_t a_numBytes)
    {
        auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
        return router->allocator58->BlockAlloc(static_cast<int>(a_numBytes));
    }
};

// Two numbers that start with the same value. guess: the seed of a random number generator and its running state.
class RandomGenerator_acb240
{
public:
    static constexpr std::uint32_t kDefaultSeed = 1321;

    // Starts the sequence at the seed.
    explicit RandomGenerator_acb240(std::uint32_t a_seed)
        : startSeed(a_seed)
        , currentSeed(a_seed)
    {
    }

    // Takes the storage from the calling thread's heap.
    static void* operator new(std::size_t a_numBytes) { return RouterHeap_acb240::Allocate(a_numBytes); }

    std::uint32_t startSeed;    // 00
    std::uint32_t currentSeed;  // 04
};
static_assert(sizeof(RandomGenerator_acb240) == 0x8, "RandomGenerator_acb240 size");

// The root node of a behaviour: the generator it runs, its data, and the tables it builds while it is active.
class hkbBehaviorGraph_acb240 : public hkbNode_b03a80
{
public:
    enum class VariableMode : std::int32_t
    {
        kDiscardWhenActive = 0
    };

    hkbBehaviorGraph_acb240();                                                                       // compared: 0xacb240
    hkbBehaviorGraph_acb240(hkReferencedObject* a_rootGenerator, hkReferencedObject* a_data);        // compared: 0xacb3d0
    hkbBehaviorGraph_acb240(hkReferencedObject* a_rootGenerator, hkReferencedObject* a_data, bool);  // compared: 0xacf070

    hkEnum_b03a80<VariableMode, std::uint8_t> variableMode;                     // 048
    EmptyArray_b03a80<std::int16_t>           uniqueIdPool;                     // 050
    void*                                     idToStateMachineTemplateMap;      // 060
    EmptyArray_b03a80<void*>                  mirroredExternalIdMap;            // 068
    RandomGenerator_acb240*                   pseudoRandomGenerator;            // 078
    hkRefPtr_b03a80<hkReferencedObject>       rootGenerator;                    // 080
    hkRefPtr_b03a80<hkReferencedObject>       data;                             // 088
    void*                                     rootGeneratorClone;               // 090
    void*                                     activeNodes;                      // 098
    void*                                     activeNodeTemplateToIndexMap;     // 0A0
    void*                                     activeNodesChildrenIndices;       // 0A8
    void*                                     globalTransitionData;             // 0B0
    void*                                     eventIdMap;                       // 0B8
    void*                                     attributeIdMap;                   // 0C0
    void*                                     variableIdMap;                    // 0C8
    void*                                     characterPropertyIdMap;           // 0D0
    void*                                     variableValueSet;                 // 0D8
    void*                                     nodeTemplateToCloneMap;           // 0E0
    void*                                     nodeCloneToTemplateMap;           // 0E8
    void*                                     stateListenerTemplateToCloneMap;  // 0F0
    void*                                     nodePartitionInfo;                // 0F8
    std::int32_t                              numIntermediateOutputs;           // 100
    EmptyArray_b03a80<void*>                  jobs;                             // 108
    EmptyArray_b03a80<void*>                  allPartitionMemory;               // 118
    std::int16_t                              numStaticNodes;                   // 128
    std::int16_t                              nextUniqueId;                     // 12A
    bool                                      isActive;                         // 12C
    bool                                      isLinked;                         // 12D
    bool                                      updateActiveNodes;                // 12E
    bool                                      stateOrTransitionChanged;         // 12F
};
static_assert(offsetof(hkbBehaviorGraph_acb240, uniqueIdPool) == 0x50, "uniqueIdPool offset");
static_assert(offsetof(hkbBehaviorGraph_acb240, pseudoRandomGenerator) == 0x78, "pseudoRandomGenerator offset");
static_assert(offsetof(hkbBehaviorGraph_acb240, rootGenerator) == 0x80, "rootGenerator offset");
static_assert(offsetof(hkbBehaviorGraph_acb240, data) == 0x88, "data offset");
static_assert(offsetof(hkbBehaviorGraph_acb240, numIntermediateOutputs) == 0x100, "numIntermediateOutputs offset");
static_assert(offsetof(hkbBehaviorGraph_acb240, jobs) == 0x108, "jobs offset");
static_assert(offsetof(hkbBehaviorGraph_acb240, numStaticNodes) == 0x128, "numStaticNodes offset");
static_assert(offsetof(hkbBehaviorGraph_acb240, isActive) == 0x12C, "isActive offset");
static_assert(sizeof(hkbBehaviorGraph_acb240) == 0x130, "hkbBehaviorGraph_acb240 size");
