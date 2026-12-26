// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: written from the pinned image listing; the member list of the graph and hkMemoryRouter are taken from hkbBehaviorGraph_acb240 (reconstruction/bshavok/hkbBehaviorGraph_acb240.h) and the empty table follows StateIndexMap_af1980 (reconstruction/bshavok/hkbStateMachine_af1980.h), both in open pull request 4577 at 5a0fb00bf7 (contrib/batch-69, same contributor, MIT); the class allocator follows the merged hkbNode.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph_accb40: EXE_RTTI STANDIN; a view of hkbBehaviorGraph with all its members; the merged views (hkbBehaviorGraph.h, hkbBehaviorGraph_acd750.h, BSiStateTaggingGenerator_bb5830.h) keep most members as unknown bytes or leave them out
// Functionaccb40: GUESS(low); a placeholder, CrashLogger gives only an old-build address for it
// variableMode, uniqueIdPool, idToStateMachineTemplateMap, mirroredExternalIdMap, pseudoRandomGenerator, rootGenerator, data, rootGeneratorClone, activeNodes, activeNodeTemplateToIndexMap, activeNodesChildrenIndices, globalTransitionData, eventIdMap, attributeIdMap, variableIdMap, characterPropertyIdMap, variableValueSet, nodeTemplateToCloneMap, nodeCloneToTemplateMap, stateListenerTemplateToCloneMap, nodePartitionInfo, numIntermediateOutputs, jobs, allPartitionMemory, numStaticNodes, nextUniqueId, isActive, isLinked, updateActiveNodes, stateOrTransitionChanged: OBSERVED; names and offsets from the image's reflection data. guess: the element types of the arrays
// Functionacd790, Functionacd7e0, Functionacd830, Functionacd880, Functionace880, a_object: GUESS(low); the merged Owneracd790.h, Owneracd7e0.h, Owneracd830.h, Owneracd880.h and Ownerace880.h declare them on owners that they do not know
// hkbNode_accb40: EXE_RTTI STANDIN; hkbNode with a name that can be assigned; the name in hkbModifierGenerator_b03a80.h has a constructor only
// userData, name, id, cloneState: CRASHLOGGER_PDB(59818@2026.10.24)
// hkbContext_accb40, hkbCharacter_accb40: GUESS(low) STANDIN; views of hkbContext and hkbCharacter; the merged ones keep the event queues as unknown bytes or leave them out
// character, behavior, nodeToIndexMap, eventQueue, sharedEventQueue, generatorOutputListener, eventTriggeredTransition, behaviorGraph: OBSERVED; names and offsets from the image's reflection data
// hkbEventQueue_accb40, hkbNodeInfo_accb40: GUESS(low) STANDIN; the hkbNodeInfo of the merged BSiStateTaggingGenerator_bb5830.h keeps the members used here as unknown bytes
// PointerMap_accb40, hkMemoryRouter, allocator58, g_hkMemoryRouterTlsSlot, TlsGetValue, a_index: GUESS(low) STANDIN; the router is declared again because the hkMemoryAllocator of the merged hkbNode.h clashes with the one under hkArrayUtil.h
// AllocateFromHeap, a_numBytes, router, object, clone, a_rootGenerator, a_data: GUESS(low)
// unk00, unk18, unk20, unk60, unk70, unk74, unk78, unk7C, unk80, unk84, unk85, unk86, unk87, unk88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkbModifierGenerator_b03a80.h"
#include "unmapped/support/Objaa6680.h"
#include "unmapped/support/StringPtraa7820.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class hkbBehaviorGraph_accb40;

// A partial view: only the heap allocator is reached here.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x58];  // 00
    hkMemoryAllocator* allocator58;  // 58
};
static_assert(offsetof(hkMemoryRouter, allocator58) == 0x58, "hkMemoryRouter::allocator58 offset");

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // 0x325a844

// Takes a block from the heap of the calling thread's memory router; the result may be null.
inline void* AllocateFromHeap(std::size_t a_numBytes)
{
    auto* router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    return router->allocator58->BlockAlloc(static_cast<int>(a_numBytes));
}

// A table that a graph makes on the heap.
class PointerMap_accb40 : public Objaa6680
{
public:
    // An empty table without storage.
    PointerMap_accb40()
    {
        entries = nullptr;
        count = 0;
        mask = -1;
    }

    // Takes the storage from the calling thread's heap.
    static void* operator new(std::size_t a_numBytes) { return AllocateFromHeap(a_numBytes); }
};
static_assert(sizeof(PointerMap_accb40) == 0x10, "PointerMap_accb40 size");

// What a graph keeps for one active node. This view and the next three are shared with hkbGenerator_aef940.h and hkbStateMachine_af4600.h.
struct hkbNodeInfo_accb40
{
    std::uint64_t unk00[14];  // 00
    std::int32_t  unk70;      // 70, the number of children
    std::int32_t  unk74;      // 74, where the children start in the list of child indices
    std::int32_t  unk78;      // 78
    std::int32_t  unk7C;      // 7C, an index of another node, presumably a parent
    std::int32_t  unk80;      // 80
    bool          unk84;      // 84, handed down from a node to its children
    bool          unk85;      // 85
    bool          unk86;      // 86
    bool          unk87;      // 87
    std::uint64_t unk88;      // 88
};
static_assert(offsetof(hkbNodeInfo_accb40, unk70) == 0x70, "hkbNodeInfo_accb40::unk70 offset");
static_assert(offsetof(hkbNodeInfo_accb40, unk84) == 0x84, "hkbNodeInfo_accb40::unk84 offset");
static_assert(sizeof(hkbNodeInfo_accb40) == 0x90, "hkbNodeInfo_accb40 size");

// The events of a character or a context; only the two members that are kept aside during a walk are named.
struct hkbEventQueue_accb40
{
    std::uint64_t unk00[3];  // 00
    void*         unk18;     // 18
    hkBool        unk20;     // 20
};
static_assert(offsetof(hkbEventQueue_accb40, unk18) == 0x18, "hkbEventQueue_accb40::unk18 offset");
static_assert(offsetof(hkbEventQueue_accb40, unk20) == 0x20, "hkbEventQueue_accb40::unk20 offset");

// An animated character; only its graph and its events are declared.
struct hkbCharacter_accb40
{
    std::uint64_t            unk00[11];      // 00
    hkbBehaviorGraph_accb40* behaviorGraph;  // 58
    std::uint64_t            unk60[4];       // 60
    hkbEventQueue_accb40*    eventQueue;     // 80
};
static_assert(offsetof(hkbCharacter_accb40, behaviorGraph) == 0x58, "hkbCharacter_accb40::behaviorGraph offset");
static_assert(offsetof(hkbCharacter_accb40, eventQueue) == 0x80, "hkbCharacter_accb40::eventQueue offset");

// What the nodes of a graph are given when they run, up to the last member used.
struct hkbContext_accb40
{
    hkbCharacter_accb40*     character;                 // 00
    hkbBehaviorGraph_accb40* behavior;                  // 08
    Objaa6680*               nodeToIndexMap;            // 10
    hkbEventQueue_accb40*    eventQueue;                // 18, may be missing
    void*                    sharedEventQueue;          // 20
    void*                    generatorOutputListener;   // 28
    bool                     eventTriggeredTransition;  // 30
};
static_assert(offsetof(hkbContext_accb40, eventQueue) == 0x18, "hkbContext_accb40::eventQueue offset");
static_assert(offsetof(hkbContext_accb40, eventTriggeredTransition) == 0x30, "eventTriggeredTransition offset");

// A behaviour node whose name can be assigned.
class hkbNode_accb40 : public hkbBindable_b03a80
{
public:
    std::uint64_t   userData;    // 30
    StringPtraa7820 name;        // 38
    std::int16_t    id;          // 40
    std::uint8_t    cloneState;  // 42
};
static_assert(offsetof(hkbNode_accb40, name) == 0x38, "hkbNode_accb40::name offset");
static_assert(sizeof(hkbNode_accb40) == 0x48, "hkbNode_accb40 size");

// The root node of a behaviour: the generator it runs, its data, and the tables it builds while it is active.
class hkbBehaviorGraph_accb40 : public hkbNode_accb40
{
public:
    // Callee at 0xacf070: builds a graph on a root generator and its data; the flag is not named because the constructor does not read it.
    hkbBehaviorGraph_accb40(hkReferencedObject* a_rootGenerator, hkReferencedObject* a_data, bool);

    // Takes the storage from the calling thread's heap and notes its size in the object.
    static void* operator new(std::size_t a_numBytes)
    {
        auto* object = static_cast<hkbBehaviorGraph_accb40*>(AllocateFromHeap(a_numBytes));
        // NOTE: original writes the size without testing the block for null
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_numBytes);
        return object;
    }

    hkbBehaviorGraph_accb40* Functionaccb40(hkReferencedObject* a_rootGenerator);  // compared: 0xaccb40

    // Each replaces one of the counted members, in this order: eventIdMap, attributeIdMap, variableIdMap, characterPropertyIdMap, globalTransitionData.
    void Functionacd790(hkReferencedObject* a_object);  // callee at 0xacd790
    void Functionacd7e0(hkReferencedObject* a_object);  // callee at 0xacd7e0
    void Functionacd830(hkReferencedObject* a_object);  // callee at 0xacd830
    void Functionacd880(hkReferencedObject* a_object);  // callee at 0xacd880
    void Functionace880(hkReferencedObject* a_object);  // callee at 0xace880

    std::uint8_t                 variableMode;                     // 048
    hkArray<std::int16_t>        uniqueIdPool;                     // 050
    void*                        idToStateMachineTemplateMap;      // 060
    hkArray<void*>               mirroredExternalIdMap;            // 068
    void*                        pseudoRandomGenerator;            // 078
    hkReferencedObject*          rootGenerator;                    // 080
    hkReferencedObject*          data;                             // 088
    void*                        rootGeneratorClone;               // 090
    hkArray<hkbNodeInfo_accb40>* activeNodes;                      // 098
    Objaa6680*                   activeNodeTemplateToIndexMap;     // 0A0
    hkArray<std::int32_t>*       activeNodesChildrenIndices;       // 0A8
    hkReferencedObject*          globalTransitionData;             // 0B0
    hkReferencedObject*          eventIdMap;                       // 0B8
    hkReferencedObject*          attributeIdMap;                   // 0C0
    hkReferencedObject*          variableIdMap;                    // 0C8
    hkReferencedObject*          characterPropertyIdMap;           // 0D0
    void*                        variableValueSet;                 // 0D8
    PointerMap_accb40*           nodeTemplateToCloneMap;           // 0E0
    PointerMap_accb40*           nodeCloneToTemplateMap;           // 0E8
    void*                        stateListenerTemplateToCloneMap;  // 0F0
    void*                        nodePartitionInfo;                // 0F8
    std::int32_t                 numIntermediateOutputs;           // 100
    hkArray<void*>               jobs;                             // 108
    hkArray<void*>               allPartitionMemory;               // 118
    std::int16_t                 numStaticNodes;                   // 128
    std::int16_t                 nextUniqueId;                     // 12A
    hkBool                       isActive;                         // 12C
    hkBool                       isLinked;                         // 12D
    hkBool                       updateActiveNodes;                // 12E
    hkBool                       stateOrTransitionChanged;         // 12F
};
static_assert(offsetof(hkbBehaviorGraph_accb40, uniqueIdPool) == 0x50, "uniqueIdPool offset");
static_assert(offsetof(hkbBehaviorGraph_accb40, idToStateMachineTemplateMap) == 0x60, "idToStateMachineTemplateMap offset");
static_assert(offsetof(hkbBehaviorGraph_accb40, rootGenerator) == 0x80, "rootGenerator offset");
static_assert(offsetof(hkbBehaviorGraph_accb40, activeNodes) == 0x98, "activeNodes offset");
static_assert(offsetof(hkbBehaviorGraph_accb40, eventIdMap) == 0xB8, "eventIdMap offset");
static_assert(offsetof(hkbBehaviorGraph_accb40, nodeTemplateToCloneMap) == 0xE0, "nodeTemplateToCloneMap offset");
static_assert(offsetof(hkbBehaviorGraph_accb40, numIntermediateOutputs) == 0x100, "numIntermediateOutputs offset");
static_assert(offsetof(hkbBehaviorGraph_accb40, numStaticNodes) == 0x128, "numStaticNodes offset");
static_assert(offsetof(hkbBehaviorGraph_accb40, updateActiveNodes) == 0x12E, "updateActiveNodes offset");
static_assert(sizeof(hkbBehaviorGraph_accb40) == 0x130, "hkbBehaviorGraph_accb40 size");
