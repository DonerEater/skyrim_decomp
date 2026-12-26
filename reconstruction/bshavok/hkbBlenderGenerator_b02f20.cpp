// Source exposure: mixed (sibling decompilation code; community headers through hkbBlenderGenerator_b02f20.h; CrashLogger PDB names and layouts through hkBool.h; the pinned image listing).
// Code origin: adapted in part from the sibling bodies cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xb02f20 hkbBlenderGenerator::getInternalState
// 0xb030b0 hkbBlenderGenerator::setInternalState
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_9_o2.cpp:765 (the function that copies the state out) (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_a_o2.cpp:44 hkbBlenderGenerator::setInternalState (CC0-1.0)
// Adapted bodies: hkbBlenderGenerator::getInternalState, hkbBlenderGenerator::setInternalState, HavokArrayCopy::Copy (in HavokArrayCopy.h)
// state: GUESS(low)
#include "hkbBlenderGenerator_b02f20.h"

#include "HavokArrayCopy.h"

void hkbBlenderGenerator::getInternalState(hkReferencedObject& a_state) const
{
    hkbBlenderGeneratorInternalState& state = static_cast<hkbBlenderGeneratorInternalState&>(a_state);
    HavokArrayCopy::Copy(state.childrenInternalStates, childrenInternalStates);
    HavokArrayCopy::Copy(state.sortedChildren, sortedChildren);
    state.endIntervalWeight = endIntervalWeight;
    state.numActiveChildren = numActiveChildren;
    state.beginIntervalIndex = beginIntervalIndex;
    state.endIntervalIndex = endIntervalIndex;
    state.initSync = initSync;
    state.doSubtractiveBlend = doSubtractiveBlend;
}

void hkbBlenderGenerator::setInternalState(const hkReferencedObject& a_state)
{
    const hkbBlenderGeneratorInternalState& state = static_cast<const hkbBlenderGeneratorInternalState&>(a_state);
    HavokArrayCopy::Copy(childrenInternalStates, state.childrenInternalStates);
    HavokArrayCopy::Copy(sortedChildren, state.sortedChildren);
    endIntervalWeight = state.endIntervalWeight;
    numActiveChildren = state.numActiveChildren;
    beginIntervalIndex = state.beginIntervalIndex;
    endIntervalIndex = state.endIntervalIndex;
    initSync = state.initSync;
    doSubtractiveBlend = state.doSubtractiveBlend;
}
