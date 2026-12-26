// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkbBehaviorGraph_acc340, Context_acc340, Character_acc340, EventQueue_acc340, Node_acc340, ActiveNodeEntry_acc340, ActiveNodeList_acc340, RemoveActiveNode_acc340, RemoveReference_acc340, ClearActiveNodes_acc340, Deactivate, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, unk00, unk08, unk18, unk20, eventQueue, character, activeBehavior, unk10, cloneState, nodeKind, unk58, node, behavior, unk68, isActive, unk89, entries, count, unk48, unk49, activeNodes, unkA0, unkB8, unkC0, unkD8, unkE0, unkE8, graphActive: GUESS(low)
#pragma once

#include <cstdint>

struct Context_acc340;
struct HkbBehaviorGraph_acc340;

struct EventQueue_acc340
{
    std::uint8_t unk00[0x18];  // 00
    void*        unk18;        // 18
    std::uint8_t unk20;        // 20
};

struct Character_acc340
{
    std::uint8_t       unk00[0x80];  // 00
    EventQueue_acc340* eventQueue;   // 80
};

struct Context_acc340
{
    Character_acc340*        character;       // 00
    HkbBehaviorGraph_acc340* activeBehavior;  // 08
    std::uint64_t            unk10;           // 10
    EventQueue_acc340*       eventQueue;      // 18
};

class Node_acc340
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Deactivate(Context_acc340* a_context);

    std::uint8_t  unk08[0x38];  // 08
    std::uint16_t cloneState;   // 40
    std::uint8_t  nodeKind;     // 42
};

struct ActiveNodeEntry_acc340
{
    std::uint8_t             unk00[0x58];  // 00
    Node_acc340*             node;         // 58
    HkbBehaviorGraph_acc340* behavior;     // 60
    std::uint8_t             unk68[0x20];  // 68
    std::uint8_t             isActive;     // 88
    std::uint8_t             unk89[0x07];  // 89
};

struct ActiveNodeList_acc340
{
    ActiveNodeEntry_acc340* entries;  // 00
    std::int32_t            count;    // 08
};

struct HkbBehaviorGraph_acc340
{
    void Deactivate(Context_acc340* a_context);

    std::uint8_t           unk00[0x48];  // 00
    std::uint8_t           unk48;        // 48
    std::uint8_t           unk49[0x4F];  // 49
    ActiveNodeList_acc340* activeNodes;  // 98
    std::uint8_t           unkA0[0x18];  // A0
    void*                  unkB8;        // B8
    std::uint8_t           unkC0[0x18];  // C0
    void*                  unkD8;        // D8
    void*                  unkE0;        // E0
    std::uint8_t           unkE8[0x44];  // E8
    std::uint8_t           graphActive;  // 12C
};

void RemoveActiveNode_acc340(HkbBehaviorGraph_acc340* a_graph, std::uint16_t a_cloneState);
void RemoveReference_acc340(void* a_object);
void ClearActiveNodes_acc340(HkbBehaviorGraph_acc340* a_graph);
