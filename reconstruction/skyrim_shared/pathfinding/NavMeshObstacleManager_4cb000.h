// Source exposure: mixed (community headers; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from f4blk_140750000_9_f4.cpp:344, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_9_f4.cpp:344
// NavMeshObstacleManager: EXE_RTTI
// NavMeshObstacleManager::ProcessRemovedReferences, NavMeshObstacleManager::ReallyRemoveObstaclesForReference, FormIDMap, QueuedRefsToAddA, QueuedRefsToRemoveA, ObstaclesUpdateA, TESObjectREFR, BSNavmeshObstacleData, BSNavmeshReferenceObstacleArray, ObstacleA, RemoveFirstEqualFast, aiFormID (a_formID here), array (a_array here), iterator::apItem (a_item here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// it, formID, obstacles, unk*: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../bscore/BSTScatterTableKernel_640b30.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "../../gamebryo/nimain/NiObject_eeae90.h"

class TESObjectREFR;

class BSNavmeshObstacleData : public NiRefObject
{
};

// The obstacles that belong to one reference.
class BSNavmeshReferenceObstacleArray : public NiRefObject
{
public:
    std::uint64_t                              unk10;      // 10
    BSTArray<NiPointer<BSNavmeshObstacleData>> ObstacleA;  // 18
};
static_assert(offsetof(BSNavmeshReferenceObstacleArray, ObstacleA) == 0x18, "BSNavmeshReferenceObstacleArray::ObstacleA offset");

// guess: takes the first equal element out of an array without keeping the order.
bool RemoveFirstEqualFast(BSTArray<NiPointer<BSNavmeshObstacleData>>& a_array, const NiPointer<BSNavmeshObstacleData>& a_item);  // callee at 0x4d20b0

// Partial view: the base classes are part of unk000.
class NavMeshObstacleManager
{
public:
    void ProcessRemovedReferences();                                 // compared: 0x4cb000
    void ReallyRemoveObstaclesForReference(std::uint32_t a_formID);  // callee at 0x4ceea0

    std::uint8_t                                                          unk000[0x10];         // 000
    BSTHashMap<std::uint32_t, NiPointer<BSNavmeshReferenceObstacleArray>> FormIDMap;            // 010
    BSTArray<TESObjectREFR*>                                              QueuedRefsToAddA;     // 040
    BSTArray<std::uint32_t>                                               QueuedRefsToRemoveA;  // 058
    BSTArray<NiPointer<BSNavmeshObstacleData>>                            ObstaclesUpdateA;     // 070
};
static_assert(offsetof(NavMeshObstacleManager, FormIDMap) == 0x10, "NavMeshObstacleManager::FormIDMap offset");
static_assert(offsetof(NavMeshObstacleManager, QueuedRefsToRemoveA) == 0x58, "NavMeshObstacleManager::QueuedRefsToRemoveA offset");
static_assert(offsetof(NavMeshObstacleManager, ObstaclesUpdateA) == 0x70, "NavMeshObstacleManager::ObstaclesUpdateA offset");
