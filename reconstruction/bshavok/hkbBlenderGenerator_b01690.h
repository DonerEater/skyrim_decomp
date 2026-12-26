// Source exposure: mixed (the executable's run-time type information and reflection data; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the release of references and arrays follows hkbVariableValueSet_ad1ae0 (reconstruction/bshavok/hkbVariableValueSet_ad1ae0.cpp) in the open pull request 4148 (commit 45c50e6b17, contrib/batch-57, same contributor, MIT), the owning array follows OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in the open pull request 4108 (commit 37670cbba4, contrib/batch-55, same contributor, MIT) and the merged bshavok/hkHeapArray_b96a60.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBlenderGenerator: EXE_RTTI STANDIN; the destructor stores the table of this class; declared again because the merged hkbBlenderGenerator.h and hkbBlenderGenerator_ae5c60.h name the members only by offset or not at all and leave their destruction out
// hkbBlenderGenerator::~hkbBlenderGenerator: EXE_RTTI; slot 0 of the table calls this function
// referencePoseWeightThreshold, blendParameter, minCyclicBlendParameter, maxCyclicBlendParameter, indexOfSyncMasterChild, flags, subtractLastChild, children, childrenInternalStates, sortedChildren, endIntervalWeight, numActiveChildren, beginIntervalIndex, endIntervalIndex, initSync, doSubtractiveBlend, generator: OBSERVED; names and offsets from the image's reflection data
// hkbBlenderGeneratorChild: STANDIN GUESS(low); only the members up to the generator, which the reflection data puts at 0x30
// hkbBindable_b01690, hkbNode_b01690: EXE_RTTI STANDIN; views of the classes without the suffix, whose merged declaration in hkbNode.h leaves the destructor without a body; hkbStateMachine_af1980.h has other views, with constructors, on a counted base that declares no RemoveReference
// variableBindingSet, cachedBindables, areBindablesCached, userData, name, id, cloneState: CRASHLOGGER_PDB(59818@2026.10.24)
// OwningArray_b01690, OwningArray_b01690::~OwningArray_b01690: STANDIN GUESS(low); stands for the Havok array that frees itself
// CachedBindable, unk00, kMemSizeMask, i: STANDIN GUESS(low); only the size of the element is known
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkaAnimationContainer_bfb190.h"

// A heap array of plain elements that gives its storage back when it is destroyed.
template <class T>
class OwningArray_b01690 : public hkHeapArray<T>
{
public:
    // Empties the array and frees the storage it owns.
    ~OwningArray_b01690() { this->ClearAndDeallocate(); }
};
static_assert(sizeof(OwningArray_b01690<std::uint32_t>) == 0x10, "OwningArray_b01690 size");

// An object whose members can be bound to variables of the behaviour graph.
class hkbBindable_b01690 : public hkReferencedObject
{
public:
    // An element of the list of cached bindables.
    struct CachedBindable
    {
        std::uint64_t unk00[2];  // 00
    };

    OwningRef_bfb190                   variableBindingSet;  // 10
    OwningArray_b01690<CachedBindable> cachedBindables;     // 18
    bool                               areBindablesCached;  // 28
};
static_assert(sizeof(hkbBindable_b01690) == 0x30, "hkbBindable_b01690 size");

// A node of the behaviour graph.
class hkbNode_b01690 : public hkbBindable_b01690
{
public:
    std::uint64_t      userData;    // 30
    hkStringPtr_bfb190 name;        // 38
    std::int16_t       id;          // 40
    std::uint8_t       cloneState;  // 42
};
static_assert(offsetof(hkbNode_b01690, name) == 0x38, "hkbNode_b01690::name offset");
static_assert(sizeof(hkbNode_b01690) == 0x48, "hkbNode_b01690 size");

// One input of a blender.
class hkbBlenderGeneratorChild : public hkbBindable_b01690
{
public:
    hkReferencedObject* generator;  // 30
};
static_assert(offsetof(hkbBlenderGeneratorChild, generator) == 0x30, "hkbBlenderGeneratorChild::generator offset");

// Blends the poses of its children. hkbGenerator, between the two classes in the type information, is left out.
class hkbBlenderGenerator : public hkbNode_b01690
{
public:
    // Releases the children and their generators, then destroys the members.
    ~hkbBlenderGenerator() override;  // compared: 0xb01690

    float                                         referencePoseWeightThreshold;  // 48
    float                                         blendParameter;                // 4C
    float                                         minCyclicBlendParameter;       // 50
    float                                         maxCyclicBlendParameter;       // 54
    std::int16_t                                  indexOfSyncMasterChild;        // 58
    std::int16_t                                  flags;                         // 5A
    bool                                          subtractLastChild;             // 5C
    OwningArray_b01690<hkbBlenderGeneratorChild*> children;                      // 60
    OwningArray_b01690<std::int16_t>              childrenInternalStates;        // 70
    OwningArray_b01690<std::int16_t>              sortedChildren;                // 80
    float                                         endIntervalWeight;             // 90
    std::int32_t                                  numActiveChildren;             // 94
    std::int16_t                                  beginIntervalIndex;            // 98
    std::int16_t                                  endIntervalIndex;              // 9A
    bool                                          initSync;                      // 9C
    bool                                          doSubtractiveBlend;            // 9D
};
static_assert(offsetof(hkbBlenderGenerator, children) == 0x60, "hkbBlenderGenerator::children offset");
static_assert(offsetof(hkbBlenderGenerator, childrenInternalStates) == 0x70, "hkbBlenderGenerator::childrenInternalStates offset");
static_assert(offsetof(hkbBlenderGenerator, sortedChildren) == 0x80, "hkbBlenderGenerator::sortedChildren offset");
static_assert(offsetof(hkbBlenderGenerator, doSubtractiveBlend) == 0x9D, "hkbBlenderGenerator::doSubtractiveBlend offset");
static_assert(sizeof(hkbBlenderGenerator) == 0xA0, "the size the deleting destructor frees");
