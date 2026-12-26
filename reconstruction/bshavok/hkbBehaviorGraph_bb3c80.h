// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts through hkbGenerator_bb1150.h; sibling decompilation code through hkaSkeleton_bf2d40.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorGraph: EXE_RTTI
// a_timestep, VariableMode, a_class, a_collector, a_context, kDiscardWhenActive, kMaintainValuesWhenInactive, GetClassType, CalcContentStatistics, Activate, Update, Unk_06, Deactivate, Unk_0C, Unk_16, Generate, Unk_18, UpdateSync, variableMode, uniqueIDPool, idToStateMachineTemplateMap, mirroredExternalIDMap, pseudoRandomGenerator, rootGenerator, data, rootGeneratorClone, activeNodes, activeNodeTemplateToIndexMap, activeNodesChildrenIndices, globalTransitionData, eventIDMap, attributeIDMap, variableIDMap, characterPropertyIDMap, variableValueSet, nodeTemplateToCloneMap, nodeCloneToTemplateMap, stateListenerTemplateToCloneMap, nodePartitionInfo, numIntermediateOutputs, jobs, allPartitionMemory, numStaticNodes, nextUniqueID, isActive, isLinked, updateActiveNodes, stateOrTransitionChanged: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_activeChildrenOutput, a_children, a_flags, a_output, GetChildren, a_infoOut: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbGenerator_bb1150.h"

// The behavior of a character: a tree of nodes under one generator.
class hkbBehaviorGraph : public hkbGenerator
{
public:
    enum class VariableMode : std::uint8_t
    {
        kDiscardWhenActive = 0,
        kMaintainValuesWhenInactive = 1
    };

    ~hkbBehaviorGraph() override;  // 00

    const hkClass* GetClassType() const override;                                                                                                                 // 01
    void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;                                                        // 02
    void Activate(const hkbContext& a_context) override;                                                                                                          // 04
    void Update(const hkbContext& a_context, float a_timestep) override;                                                                                          // 05
    void Unk_06() override;                                                                                                                                       // 06
    void Deactivate(const hkbContext& a_context) override;                                                                                                        // 07
    void GetChildren(std::uint32_t a_flags, ChildrenInfo& a_children) override;                                                                                   // 09
    void Unk_0C() override;                                                                                                                                       // 0C
    void Unk_16() override;                                                                                                                                       // 16
    void Generate(const hkbContext& a_context, const hkbGeneratorOutput** a_activeChildrenOutput, hkbGeneratorOutput& a_output, float a_timestep) override;  // 17
    bool Unk_18() override;                                                                                                                                       // 18
    void UpdateSync(const hkbContext& a_context, hkbNodeInfo& a_infoOut) const override;                                                                          // 19

    VariableMode          variableMode;                     // 48
    hkArray<void*>        uniqueIDPool;                     // 50
    void*                 idToStateMachineTemplateMap;      // 60
    hkArray<void*>        mirroredExternalIDMap;            // 68
    void*                 pseudoRandomGenerator;            // 78
    hkbGenerator*         rootGenerator;                    // 80
    hkbBehaviorGraphData* data;                             // 88
    void*                 rootGeneratorClone;               // 90
    void*                 activeNodes;                      // 98
    void*                 activeNodeTemplateToIndexMap;     // A0
    void*                 activeNodesChildrenIndices;       // A8
    void*                 globalTransitionData;             // B0
    void*                 eventIDMap;                       // B8
    void*                 attributeIDMap;                   // C0
    void*                 variableIDMap;                    // C8
    void*                 characterPropertyIDMap;           // D0
    void*                 variableValueSet;                 // D8
    void*                 nodeTemplateToCloneMap;           // E0
    void*                 nodeCloneToTemplateMap;           // E8
    void*                 stateListenerTemplateToCloneMap;  // F0
    void*                 nodePartitionInfo;                // F8
    std::int32_t          numIntermediateOutputs;           // 100
    hkArray<void*>        jobs;                             // 108
    hkArray<void*>        allPartitionMemory;               // 118
    std::int16_t          numStaticNodes;                   // 128
    std::int16_t          nextUniqueID;                     // 12A
    bool                  isActive;                         // 12C
    bool                  isLinked;                         // 12D
    bool                  updateActiveNodes;                // 12E
    bool                  stateOrTransitionChanged;         // 12F
};
static_assert(sizeof(hkbBehaviorGraph) == 0x130, "hkbBehaviorGraph size");
