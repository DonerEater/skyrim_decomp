// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// heap, unk20, unk28: CRASHLOGGER_PDB(59818@2026.10.24); member names of GASStringManager at the same offsets
// GASStringManager_d092a0: STANDIN GUESS(low); partial view of GASStringManager, only what the code uses is declared
// GASStringManager_d092a0::AllocateNodePage, NodeHeap_d092a0, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, AllocAligned: GUESS(low)
// StringNode_d092a0, StringNodePage_d092a0, kNodesPerPage, data, nextFree, unk10, owner, next, nodes, size, align, info, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The heap the string manager takes its node pages from; only the aligned allocation slot is named.
class NodeHeap_d092a0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void* AllocAligned(std::size_t size, std::size_t align, const void* info);  // 09
};

// One string node; while it is free it is chained through nextFree.
struct StringNode_d092a0
{
    const char* data;               // 00
    StringNode_d092a0* nextFree;    // 08
    std::uint8_t unk10[0x10];       // 10
};
static_assert(sizeof(StringNode_d092a0) == 0x20, "StringNode_d092a0 size");

class GASStringManager_d092a0;

// A page of string nodes, chained to the other pages of the same manager.
struct StringNodePage_d092a0
{
    static constexpr unsigned kNodesPerPage = 63;

    GASStringManager_d092a0* owner;               // 00
    StringNodePage_d092a0* next;                  // 08
    StringNode_d092a0 nodes[kNodesPerPage];       // 10
};
static_assert(sizeof(StringNodePage_d092a0) == 0x7F0, "StringNodePage_d092a0 size");

class GASStringManager_d092a0
{
public:
    virtual ~GASStringManager_d092a0();  // 00

    // Takes a new page from the heap and puts all of its nodes on the free list.
    void AllocateNodePage();  // compared: 0xd092a0

    std::uint8_t unk08[0x10];        // 08
    NodeHeap_d092a0* heap;           // 18
    StringNode_d092a0* unk20;        // 20, free nodes
    StringNodePage_d092a0* unk28;    // 28, node pages
};
