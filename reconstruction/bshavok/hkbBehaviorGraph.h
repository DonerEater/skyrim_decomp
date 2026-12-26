// Source exposure: mixed (community headers, also through bshavok/hkbNode.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original; the pinned image listing and community declarations only.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph, sub_1409F1790, uniqueIDPool, nodeTemplateToCloneMap, nextUniqueID: CRASHLOGGER_PDB(59818@2026.10.24)
// data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArray, hkRefPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// variableIDMap, variableValueSet, hkbSymbolIdMap: CRASHLOGGER_PDB(59818@2026.10.24); the PDB leaves the type of variableIDMap open, hkbSymbolIdMap is the class it gives the function called on it (0xaf0420)
// CreateVariableValues, unknown48, unknown90, unknownD0: GUESS(low)
// Functionace3b0, Functionacead0, a_node, unknown60, unknownE8, unknown12C: GUESS(low); CrashLogger files both functions under this class
// Mapb2ebd0: from bshavok/hkVtableClassRegistry_b2ebd0.h, labelled there
// CreateVariableValues: CrashLogger puts 0xacd680 under hkbVariableValueSet, as Create, after the object it makes; the members it uses are the graph's
// hkbNode, hkbGenerator: from bshavok/hkbNode.h and bshavok/hkbGenerator.h, labelled there
// hkbBehaviorGraphData, hkbVariableValueSet: from bshavok/hkbBehaviorGraphData_adce60.h and bshavok/hkbVariableValueSet_adfe00.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include "hkArray.h"
#include "hkbBehaviorGraphData_adce60.h"
#include "hkbGenerator.h"
#include "hkRefPtr.h"

class hkbSymbolIdMap;
class Mapb2ebd0;

class hkbBehaviorGraph : public hkbGenerator
{
public:
    std::int32_t sub_1409F1790() const;

    // Makes the graph's own copy of the initial variable values, once.
    void CreateVariableValues();  // compared: 0xacd680
    // guess: returns the clone that stands for a_node in this graph. Returns a_node itself when it is a clone already, when
    // the graph has no map, or when the map has no entry for it.
    hkbNode* Functionace3b0(hkbNode* a_node) const;  // compared: 0xace3b0, in unmapped/support/hkbBehaviorGraph_ace3b0.cpp
    // Takes the last id out of uniqueIDPool and returns it. When the pool is empty, returns nextUniqueID and counts it up.
    std::int16_t Functionacead0();  // compared: 0xacead0, in unmapped/support/hkbBehaviorGraph_acead0.cpp

    std::uint8_t unknown48[0x8];            // 48
    hkArray<std::int16_t> uniqueIDPool;     // 50
    std::uint8_t unknown60[0x28];           // 60
    hkRefPtr<hkbBehaviorGraphData> data;    // 88
    std::uint8_t unknown90[0x38];           // 90
    hkbSymbolIdMap* variableIDMap;          // C8
    std::uint8_t unknownD0[0x8];            // D0
    hkbVariableValueSet* variableValueSet;  // D8
    Mapb2ebd0* nodeTemplateToCloneMap;      // E0
    std::uint8_t unknownE8[0x42];           // E8
    std::int16_t nextUniqueID;              // 12A
    std::uint8_t unknown12C[0x4];           // 12C
};
static_assert(sizeof(hkbBehaviorGraph) == 0x130, "hkbBehaviorGraph size");
static_assert(offsetof(hkbBehaviorGraph, uniqueIDPool) == 0x50, "hkbBehaviorGraph::uniqueIDPool offset");
static_assert(offsetof(hkbBehaviorGraph, data) == 0x88, "hkbBehaviorGraph::data offset");
static_assert(offsetof(hkbBehaviorGraph, nodeTemplateToCloneMap) == 0xE0, "hkbBehaviorGraph::nodeTemplateToCloneMap offset");
static_assert(offsetof(hkbBehaviorGraph, nextUniqueID) == 0x12A, "hkbBehaviorGraph::nextUniqueID offset");
