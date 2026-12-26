// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the matched twin 0x4e5530 (reconstruction/skyrim_shared/pathfinding/PathSearch_4e5530.cpp), same code with its own constants.
// SPDX-License-Identifier: CC0-1.0
// BSWin32TaskletManager_11c8e70, GetSingleton: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// IsMainThread, Slot00, Slot01, Slot02: GUESS(low)
// PathSearch_11c8e70, Run, Step, BuildPath, FindNeighbors, IsGoal, bestNode, goalNode, neighbors, runsOnMainThread, a_points, a_links, a_acceptPartial: GUESS(low) STANDIN; a path search
// highestCost, a_node, a_neighbors, a_last, a_milliseconds, a_threadID: GUESS(low)
// buckets, TakeFirst, SearchNode_11c8e70, cost, estimate, place, parent, slot, next: GUESS(low)
// NodeArray_11c8e70, capacity, inlineNodes, heapNodes, size: GUESS(low); an array with room for a few elements inside itself
// Place_11c8e70: GUESS(low) STANDIN; where a node of the search is, only its size is known
// unk00, unk08, unk10, unk008, unk010, unk074, unk128: GUESS(low); named by offset, purposes unknown
// GetCurrentThreadId, Sleep: OBSERVED; kernel32 imports called by the target
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// Knows the threads of the game. No data members: partial view of BSWin32TaskletManager_11c8e70.
class BSWin32TaskletManager_11c8e70
{
public:
    static BSWin32TaskletManager_11c8e70* GetSingleton();  // callee at 0xEC3870

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual bool IsMainThread(std::uint32_t a_threadID);  // 03
};

// Where a node of the search is; this function does not read it.
struct Place_11c8e70
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// A node in one bucket of the open list.
struct SearchNode_11c8e70
{
    float                cost;      // 00
    float                estimate;  // 04
    Place_11c8e70        place;     // 08
    SearchNode_11c8e70*  parent;    // 20; the node it was reached from
    SearchNode_11c8e70** slot;      // 28; the pointer that points at this node
    SearchNode_11c8e70*  next;      // 30; the next node of the bucket
};

// The nodes next to the current one. The first 22 of them need no heap block
// (guess: the count is inferred only from where the member behind the array sits).
struct NodeArray_11c8e70
{
    std::int32_t capacity;  // 00; negative while the elements are inside
    union
    {
        SearchNode_11c8e70*  inlineNodes[22];
        SearchNode_11c8e70** heapNodes;
    };                   // 08
    std::uint32_t size;  // B8
};

// Partial view of a path search: the buckets of open nodes, the current and the best node, the neighbors and the thread flag.
class PathSearch_11c8e70
{
public:
    using Node = SearchNode_11c8e70;

    virtual ~PathSearch_11c8e70();
    virtual void FindNeighbors(Node* a_node, NodeArray_11c8e70& a_neighbors);  // 01
    virtual bool IsGoal(Node* a_node);                                         // 02

    // Takes the first node out of the first bucket that has one. The buckets go from the cheapest nodes to the dearest.
    Node* TakeFirst()
    {
        Node* first = nullptr;
        for (std::uint32_t i = 0; i < 20; ++i) {
            Node*& bucket = buckets[i];
            if (bucket) {
                first = bucket;
                if (first->next) {
                    first->next->slot = &bucket;
                    bucket = bucket->next;
                } else {
                    bucket = nullptr;
                }
                first->slot = nullptr;
                first->next = nullptr;
                break;
            }
        }
        return first;
    }

    // Visits nodes until the search ends; returns whether it reached the goal.
    bool Run(void* a_points, void* a_links, bool a_acceptPartial);  // compared: 0x11c8e70
    bool Step();                                               // callee at 0x11C9C90
    void BuildPath(Node* a_last, void* a_points, void* a_links);  // callee at 0x11C8C10

    std::uint64_t     unk008;            // 008
    std::uint64_t     unk010[12];        // 010
    float             highestCost;       // 070
    std::uint32_t     unk074;            // 074
    Node*             buckets[20];       // 078
    Node*             bestNode;          // 118
    Node*             goalNode;          // 120
    void*             unk128;            // 128
    NodeArray_11c8e70 neighbors;         // 130
    bool              runsOnMainThread;  // 1F0
};
static_assert(offsetof(PathSearch_11c8e70, runsOnMainThread) == 0x1F0, "flag offset");
