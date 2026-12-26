// Source exposure: mixed (the pinned image listing, its run-time type information and its reflection data; community declarations; CrashLogger PDB names, also through hkbModifierGenerator_b03a80.h; through hkBool.h, momusdigital sibling declarations).
// Code origin: original reconstruction from the pinned image listing; the node base comes from the merged hkbModifierGenerator_b03a80.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xacb240 hkbBehaviorGraph_acb240::hkbBehaviorGraph_acb240 (empty)
// CI hash: 0xacb240 ??0hkbBehaviorGraph_acb240@@QEAA@XZ
// 0xacb3d0 hkbBehaviorGraph_acb240::hkbBehaviorGraph_acb240 (generator and data)
// CI hash: 0xacb3d0 ??0hkbBehaviorGraph_acb240@@QEAA@PEAVhkReferencedObject@@0@Z
// 0xacf070 hkbBehaviorGraph_acb240::hkbBehaviorGraph_acb240 (generator, data and an unread flag)
// CI hash: 0xacf070 ??0hkbBehaviorGraph_acb240@@QEAA@PEAVhkReferencedObject@@0_N@Z
// Adapted bodies: none
#include "hkbBehaviorGraph_acb240.h"

// Builds an inactive graph with no generator and no data, and gives it a random generator with the default seed.
hkbBehaviorGraph_acb240::hkbBehaviorGraph_acb240()
    : variableMode(VariableMode::kDiscardWhenActive)
    , idToStateMachineTemplateMap(nullptr)
    , pseudoRandomGenerator(nullptr)
    , rootGenerator(nullptr)
    , data(nullptr)
    , rootGeneratorClone(nullptr)
    , activeNodes(nullptr)
    , activeNodeTemplateToIndexMap(nullptr)
    , activeNodesChildrenIndices(nullptr)
    , globalTransitionData(nullptr)
    , eventIdMap(nullptr)
    , attributeIdMap(nullptr)
    , variableIdMap(nullptr)
    , characterPropertyIdMap(nullptr)
    , variableValueSet(nullptr)
    , nodeTemplateToCloneMap(nullptr)
    , nodeCloneToTemplateMap(nullptr)
    , stateListenerTemplateToCloneMap(nullptr)
    , nodePartitionInfo(nullptr)
    , numIntermediateOutputs(0)
    , numStaticNodes(-1)
    , nextUniqueId(-1)
    , isActive(false)
    , isLinked(false)
    , updateActiveNodes(false)
    , stateOrTransitionChanged(false)
{
    pseudoRandomGenerator = new RandomGenerator_acb240(RandomGenerator_acb240::kDefaultSeed);
}

// Builds an inactive graph that takes a reference on its root generator and on its data; either may be null.
hkbBehaviorGraph_acb240::hkbBehaviorGraph_acb240(hkReferencedObject* a_rootGenerator, hkReferencedObject* a_data)
    : variableMode(VariableMode::kDiscardWhenActive)
    , idToStateMachineTemplateMap(nullptr)
    , pseudoRandomGenerator(nullptr)
    , rootGenerator(a_rootGenerator)
    , data(a_data)
    , rootGeneratorClone(nullptr)
    , activeNodes(nullptr)
    , activeNodeTemplateToIndexMap(nullptr)
    , activeNodesChildrenIndices(nullptr)
    , globalTransitionData(nullptr)
    , eventIdMap(nullptr)
    , attributeIdMap(nullptr)
    , variableIdMap(nullptr)
    , characterPropertyIdMap(nullptr)
    , variableValueSet(nullptr)
    , nodeTemplateToCloneMap(nullptr)
    , nodeCloneToTemplateMap(nullptr)
    , stateListenerTemplateToCloneMap(nullptr)
    , nodePartitionInfo(nullptr)
    , numIntermediateOutputs(0)
    , numStaticNodes(-1)
    , nextUniqueId(-1)
    , isActive(false)
    , isLinked(false)
    , updateActiveNodes(false)
    , stateOrTransitionChanged(false)
{
    pseudoRandomGenerator = new RandomGenerator_acb240(RandomGenerator_acb240::kDefaultSeed);
}

// The same with one more argument, which the constructor does not read; both calls found in the image pass true.
hkbBehaviorGraph_acb240::hkbBehaviorGraph_acb240(hkReferencedObject* a_rootGenerator, hkReferencedObject* a_data, bool)
    : variableMode(VariableMode::kDiscardWhenActive)
    , idToStateMachineTemplateMap(nullptr)
    , pseudoRandomGenerator(nullptr)
    , rootGenerator(a_rootGenerator)
    , data(a_data)
    , rootGeneratorClone(nullptr)
    , activeNodes(nullptr)
    , activeNodeTemplateToIndexMap(nullptr)
    , activeNodesChildrenIndices(nullptr)
    , globalTransitionData(nullptr)
    , eventIdMap(nullptr)
    , attributeIdMap(nullptr)
    , variableIdMap(nullptr)
    , characterPropertyIdMap(nullptr)
    , variableValueSet(nullptr)
    , nodeTemplateToCloneMap(nullptr)
    , nodeCloneToTemplateMap(nullptr)
    , stateListenerTemplateToCloneMap(nullptr)
    , nodePartitionInfo(nullptr)
    , numIntermediateOutputs(0)
    , numStaticNodes(-1)
    , nextUniqueId(-1)
    , isActive(false)
    , isLinked(false)
    , updateActiveNodes(false)
    , stateOrTransitionChanged(false)
{
    pseudoRandomGenerator = new RandomGenerator_acb240(RandomGenerator_acb240::kDefaultSeed);
}
