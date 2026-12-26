// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts through hkBool.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBlenderGeneratorInternalState, hkbBlenderGenerator: EXE_RTTI
// hkbGenerator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// isActive, syncNextFrame, childrenInternalStates, sortedChildren, endIntervalWeight, numActiveChildren, beginIntervalIndex, endIntervalIndex, initSync, doSubtractiveBlend, referencePoseWeightThreshold, blendParameter, minCyclicBlendParameter, maxCyclicBlendParameter, indexOfSyncMasterChild, flags, subtractLastChild, children: OBSERVED; the member names in the image's reflection data
// setInternalState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ChildInternalState, isValid, a_errorString, getInternalState, a_state: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkbNode_b06940.h"

// A node of a behavior graph that puts out a pose.
class hkbGenerator : public hkbNode
{
};

// What a blender generator has to keep when its state is saved.
class hkbBlenderGeneratorInternalState : public hkReferencedObject
{
public:
    // What the generator keeps about one child.
    struct ChildInternalState
    {
        hkBool isActive;       // 0
        hkBool syncNextFrame;  // 1
    };

    hkArray<ChildInternalState> childrenInternalStates;  // 10
    hkArray<std::int16_t>       sortedChildren;          // 20
    float                 endIntervalWeight;    // 30
    std::int32_t          numActiveChildren;    // 34
    std::int16_t          beginIntervalIndex;   // 38
    std::int16_t          endIntervalIndex;     // 3A
    hkBool                initSync;             // 3C
    hkBool                doSubtractiveBlend;   // 3D
};
static_assert(sizeof(hkbBlenderGeneratorInternalState) == 0x40, "hkbBlenderGeneratorInternalState size");

// Blends the poses of its children. Two virtual functions of the class; declared plainly because the view has no virtual functions besides the destructor.
class hkbBlenderGenerator : public hkbGenerator
{
public:
    bool isValid(hkStringPtr& a_errorString) const;  // callee at 0xb01cd0

    void getInternalState(hkReferencedObject& a_state) const;  // compared: 0xb02f20
    void setInternalState(const hkReferencedObject& a_state);  // compared: 0xb030b0

    float                 referencePoseWeightThreshold;  // 48
    float                 blendParameter;                // 4C
    float                 minCyclicBlendParameter;       // 50
    float                 maxCyclicBlendParameter;       // 54
    std::int16_t          indexOfSyncMasterChild;        // 58
    std::int16_t          flags;                         // 5A
    hkBool                subtractLastChild;             // 5C
    hkArray<void*>        children;                      // 60
    hkArray<hkbBlenderGeneratorInternalState::ChildInternalState> childrenInternalStates;  // 70
    hkArray<std::int16_t> sortedChildren;                // 80
    float                 endIntervalWeight;             // 90
    std::int32_t          numActiveChildren;             // 94
    std::int16_t          beginIntervalIndex;            // 98
    std::int16_t          endIntervalIndex;              // 9A
    hkBool                initSync;                      // 9C
    hkBool                doSubtractiveBlend;            // 9D
};
static_assert(sizeof(hkbBlenderGenerator) == 0xA0, "hkbBlenderGenerator size");
