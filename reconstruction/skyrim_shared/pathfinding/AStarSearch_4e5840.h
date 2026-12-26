// Source exposure: mixed (the pinned image listing; its run-time type information; through the merged header of 0x4eea10, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the parts follow NavMeshSearchLOS_4eea10.h.
// SPDX-License-Identifier: CC0-1.0
// AStarSearch, ParentSpaceNode, TeleportLink, BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle, BSPathSmootherPOVNode, BSPathSmootherPOVLink: EXE_RTTI
// SearchSmallArrayBase, SearchScratch: declared and labelled in the included header
// SearchStateQueue, SearchClosedTable, SearchInlineArrayAllocator, SearchInlineArray, State, Link, InlineCount: GUESS(low) STANDIN
// openList, selfLink, nodeCount, openCount, closedCount, sentinel, endOfChain, nodes, capacityAndLocal, heap, local, scratch, visitedNodes: GUESS(low); as in the included header
// table, unk00, unk04, unk08, unk10, unk18, unk20, unk28, unk30, unk70, unk118, unk120, unk128, unk158: GUESS(low); named by offset, purposes unknown
#pragma once

#include "../../unmapped/support/NavMeshSearchLOS_4eea10.h"

struct ParentSpaceNode;
struct TeleportLink;
struct BSFastNavmeshTriLocation;
struct BSFastNavmeshEdgeHandle;
struct BSPathSmootherPOVNode;
struct BSPathSmootherPOVLink;

// The states still to be visited: a tree that starts out empty, linked to itself.
template <class State, class Link, int InlineCount>
class SearchStateQueue
{
public:
    SearchStateQueue() :
        unk00(nullptr),
        selfLink(this),
        unk10(nullptr),
        unk18(nullptr),
        unk20(nullptr),
        unk28(nullptr),
        unk30(0)
    {}
    ~SearchStateQueue();  // callees at 0x4e59e0, 0x4e92b0, 0x4ebca0, 0x123dd40

    void*         unk00;     // 00
    void*         selfLink;  // 08
    void*         unk10;     // 10
    void*         unk18;     // 18
    void*         unk20;     // 20
    void*         unk28;     // 28
    std::uint32_t unk30;     // 30
};

// The states already seen: a hash table that starts out empty.
template <class State, class Link, int InlineCount>
class SearchClosedTable
{
public:
    SearchClosedTable() :
        nodeCount(0),
        openCount(0),
        closedCount(0),
        sentinel(&endOfChain),
        nodes(nullptr)
    {}
    ~SearchClosedTable();  // callees at 0x4e5b10, 0x4e93e0, 0x4ebdd0, 0x123de70

    static std::uint32_t endOfChain;  // data at 0x20b32c0, 0x20b32c4, 0x20b32e4, 0x20d4ba0; one for each kind of table

    std::uint32_t  unk00;        // 00
    std::uint32_t  unk04;        // 04
    std::uint32_t  unk08;        // 08
    std::uint32_t  nodeCount;    // 0C
    std::uint32_t  openCount;    // 10
    std::uint32_t  closedCount;  // 14
    std::uint32_t* sentinel;     // 18
    std::uint64_t  unk20;        // 20
    void*          nodes;        // 28
};

// Room for InlineCount elements, or a heap block once they no longer fit.
template <class T, int InlineCount>
class SearchInlineArrayAllocator
{
public:
    SearchInlineArrayAllocator() :
        capacityAndLocal(0x80000000)
    {}

    std::uint32_t capacityAndLocal;  // 00; the top bit is set while the elements are stored inline
    std::uint32_t unk04;  // 04
    union
    {
        void* heap;
        T     local[InlineCount];
    };  // 08
};

// A small array that starts out empty and inline.
template <class T, int InlineCount>
class SearchInlineArray : public SearchInlineArrayAllocator<T, InlineCount>, public SearchSmallArrayBase
{
public:
    SearchInlineArray() {}
    ~SearchInlineArray();
};

// An A* search over states joined by links. The number is the inline room of its last array.
template <class State, class Link, int InlineCount>
class AStarSearch
{
public:
    AStarSearch();
    virtual ~AStarSearch();  // 00

    SearchStateQueue<State, Link, InlineCount>  openList;      // 008
    SearchClosedTable<State, Link, InlineCount> table;         // 040
    float                                       unk70;         // 070
    SearchScratch                               scratch;       // 078
    std::uint64_t                               unk118;        // 118
    std::uint64_t                               unk120;        // 120
    std::uint64_t                               unk128;        // 128
    SearchInlineArray<void*, InlineCount>       visitedNodes;  // 130
    bool                                        unk158;        // behind the array: 148, 158 or 1A0
};
