// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1154 (similar body: hkArray::operator[], CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141730a00.cpp:58 (similar body: hkArray::operator[], CC0-1.0; found by the origin check after drafting, not opened while drafting, nothing adapted)
// GlobalTransitionData: EXE_RTTI
// hkArray, hkbNode, CloneState, hkbBehaviorGraph, hkbStateMachine: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kClone: CRASHLOGGER_PDB(59818@2026.10.24)
// getWithDefault, BSTTuple, first, second, TransitionInfo, TransitionFlags, getStateIndex, StateMachineData, getGlobalTransitionData, getNodeTemplate, GetMachineAndIDFromTransitionInfo, m_data, m_size, m_capacityAndFlags, m_elem, m_numElements, m_hashMod, m_id, m_cloneState, m_toStateId, m_fromNestedStateId, m_toNestedStateId, m_priority, m_flags, m_stateMachine, m_behaviorGraph, m_stateToMachineIndex, m_stateMachineData, m_nodeToMachineIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk10, a_index, hkMapUint64, a_key, a_default, unk08, kFlagIsGlobalWildcard, unk00, a_stateId, unk28, unk20, a_node, a_stateMachine, a_graph, a_transition, a_machine: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
class hkArray
{
public:
    T&       operator[](int a_index) { return m_data[a_index]; }
    const T& operator[](int a_index) const { return m_data[a_index]; }

    T*           m_data;              // 00
    std::int32_t m_size;              // 08
    std::int32_t m_capacityAndFlags;  // 0C
};

// Numbers by number.
class hkMapUint64
{
public:
    std::uint64_t getWithDefault(std::uint64_t a_key, std::uint64_t a_default) const;  // callee at 0xaa6960

private:
    void*        m_elem;         // 00
    std::int32_t m_numElements;  // 08
    std::int32_t m_hashMod;      // 0C
};

template <class T1, class T2>
struct BSTTuple
{
    T1 first;   // 00
    T2 second;  // 08
};

// A node of a behavior graph.
class hkbNode
{
public:
    enum CloneState : std::int8_t
    {
        kClone = 2,
    };

    virtual ~hkbNode();  // 00

    std::uint8_t  unk08[0x38];   // 08
    std::uint16_t m_id;          // 40
    CloneState    m_cloneState;  // 42
};

class hkbBehaviorGraph;

class hkbStateMachine : public hkbNode
{
public:
    struct TransitionInfo
    {
        enum TransitionFlags : std::uint16_t
        {
            kFlagIsGlobalWildcard = 0x2000,
        };

        std::uint8_t  unk00[0x34];               // 00
        std::int32_t  m_toStateId;               // 34
        std::int32_t  m_fromNestedStateId;       // 38
        std::int32_t  m_toNestedStateId;         // 3C
        std::int16_t  m_priority;                // 40
        std::uint16_t m_flags;                   // 42
    };

    std::int32_t getStateIndex(std::int32_t a_stateId) const;  // callee at 0xaf4a30, compared as findStateIndex
};

class hkbBehaviorGraph : public hkbNode
{
public:
    // What the graph knows about its state machines, for transitions that lead from one into another.
    class GlobalTransitionData
    {
    public:
        struct StateMachineData
        {
            hkbStateMachine*       m_stateMachine;         // 00
            hkbBehaviorGraph*      m_behaviorGraph;        // 08
            std::uint64_t          unk10[2];               // 10
            hkArray<std::int32_t>* m_stateToMachineIndex;  // 20
            std::uint64_t          unk28;                  // 28
        };

        std::uint8_t              unk00[0x10];           // 00
        hkArray<StateMachineData> m_stateMachineData;    // 10
        std::uint8_t              unk20[0x10];           // 20
        hkMapUint64               m_nodeToMachineIndex;  // 30
    };

    const GlobalTransitionData* getGlobalTransitionData() const;           // callee at 0xace8d0
    const hkbNode*              getNodeTemplate(const hkbNode* a_node) const;  // callee at 0xace660; GetNodeClone in the merged hkbNode_ae7260.h
};

bool GetMachineAndIDFromTransitionInfo(hkbStateMachine& a_stateMachine, const hkbBehaviorGraph& a_graph, const hkbStateMachine::TransitionInfo& a_transition,
    BSTTuple<hkbStateMachine*, hkbBehaviorGraph*>& a_machine, std::int32_t& a_stateId);  // compared: 0xbdfd80
