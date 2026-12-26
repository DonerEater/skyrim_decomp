// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through hkbStateMachine_bdfd80.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbdfd80 GetMachineAndIDFromTransitionInfo
// CI hash: 0xbdfd80 ?GetMachineAndIDFromTransitionInfo@@YA_NAEAVhkbStateMachine@@AEBVhkbBehaviorGraph@@AEBUTransitionInfo@1@AEAU?$BSTTuple@PEAVhkbStateMachine@@PEAVhkbBehaviorGraph@@@@AEAH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_8_o2.cpp:341 GetMachineAndIDFromTransitionInfo (CC0-1.0)
// Adapted bodies: GetMachineAndIDFromTransitionInfo
// toStateId, stateIndex, data, node, machines, index, entry, nested, machine: GUESS(low)
#include "hkbStateMachine_bdfd80.h"

// Finds the state machine and the state a transition leads to. That is a nested machine for some transitions out of the graph.
bool GetMachineAndIDFromTransitionInfo(hkbStateMachine& a_stateMachine, const hkbBehaviorGraph& a_graph, const hkbStateMachine::TransitionInfo& a_transition,
    BSTTuple<hkbStateMachine*, hkbBehaviorGraph*>& a_machine, std::int32_t& a_stateId)
{
    a_machine.first = &a_stateMachine;
    a_machine.second = nullptr;

    const std::int32_t toStateId = a_transition.m_toStateId;
    a_stateId = toStateId;

    if (a_transition.m_flags & hkbStateMachine::TransitionInfo::kFlagIsGlobalWildcard) {
        const std::int32_t stateIndex = a_stateMachine.getStateIndex(toStateId);
        if (a_graph.getGlobalTransitionData()) {
            const hkbBehaviorGraph::GlobalTransitionData* const data = a_graph.getGlobalTransitionData();

            // A clone is looked up through the node it was made from.
            const hkbNode* node = a_machine.first;
            if (node->m_cloneState == hkbNode::kClone) {
                node = a_graph.getNodeTemplate(node);
            }
            const hkbBehaviorGraph::GlobalTransitionData::StateMachineData* const machines = data->m_stateMachineData.m_data;
            // BUG: a node that is not in the map gives index -1, which is not tested.
            const std::int32_t index = static_cast<std::int32_t>(data->m_nodeToMachineIndex.getWithDefault(reinterpret_cast<std::uint64_t>(node), static_cast<std::uint64_t>(-1)));
            const hkbBehaviorGraph::GlobalTransitionData::StateMachineData& entry = machines[index];
            if (entry.m_stateToMachineIndex) {
                const std::int32_t nested = (*entry.m_stateToMachineIndex)[stateIndex];
                if (nested != -1) {
                    hkbStateMachine* const machine = machines[nested].m_stateMachine;
                    a_machine.second = machines[nested].m_behaviorGraph;
                    if (machine) {
                        a_machine.first = machine;
                        a_stateId = a_transition.m_toNestedStateId;
                    }
                }
            }
        }
    }
    // NOTE: original tests the machine, which is always set here.
    return a_machine.first != nullptr;
}
