// Source exposure: mixed (the pinned image listing; sibling symbol map; types from a sibling decompilation, whose function cited in Pathing.h counts as read; community declarations, CrashLogger PDB names, run-time type information and sibling names, here and through the included headers).
// Code origin: original reconstruction from the pinned image listing, with the members of the search classes named after the cited sibling; names as labelled below and in the included headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Adapted bodies: none in this file; the included headers name their own
// TeleportDoorSearch, AStarSearch, ParentSpaceNode: EXE_RTTI; the bases and the slots are those of the type information. The offsets of the members are those that the constructor at 0x4e4720 and BuildNodePath set
// AStarNodeHeap, AStarQueue, AStarNode: SYMBOLS(tesv-2013-map); laid out as in the solved units AStarNodeHeap_4e57f0.h and AStarQueue_4e6670.h
// firstPage, lastLink, lastPage, freePages, writePos, readPos, count, kBucketCount, maxFitness, buckets: GUESS(low); as in those units
// nodeHeap, nodeMap, searchQueue, bestNodeSoFar, lastSearchedNode, startNode, connectedNodes, isRunningInTasklet: GUESS(low); after the names of the sibling's search, which has a timer more, in the spelling of this file
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14111afa0.cpp:294 (the members of AStarSearch)
// GetNodeConnections, TeleportDoorSearch::StartNode, StartLocation, GoalNode, Restrictions, fMaxDist, pLockData, DoorLockDisposition: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_c_f5_mbstarray.cpp:253 (these names of the members of TeleportDoorSearch)
// BuildNodePath, a_restriction, a_maxDistance, a_lockData, a_lockDisposition: GUESS(low); after the sibling's TeleportDoorSearch::BuildNodePath, which stores the same members
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140770000_c_o2.cpp:603 (that function and its parameters)
// IsGoalNode: CRASHLOGGER_PDB(59818@2026.10.24); as in the solved unit unmapped/support/TeleportDoorSearch_4e51f0.h
// TeleportPath, TeleportLink, isWorldspace, worldspace, interiorCell, spaces, teleportRefs, start, end, ref, teleportLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// TeleportPath::Clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); by way of the solved unit skyrim_shared/actors/PlayerCharacter_74cd90.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ea0000_7_o2.cpp:121 (the name TeleportPath::Clear, by way of that unit; the file itself was not used)
// TeleportPath::ComputeLength: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_0_f2_mbstarrayheap-nipoint3math-nipoint3ops.cpp:131 (the name TeleportPath::ComputeLength)
// Key4e5b10, Value4e5b10: GUESS(low); declared only; the key and value of the node table are not identified, the names are those of bsscript/Key4e5b10.h, which empties it
// AStarNodePage, kReservedItems, a_node, a_nodes, a_from, a_to, a_path, search, unk14, unk1C0: GUESS(low)
#pragma once

#include "Pathing.h"
#include "bscore/AutoMemContext.h"
#include "bscore/BSTHashMap_1200650.h"

struct Key4e5b10;
struct Value4e5b10;

// A cell or world space on the way.
struct ParentSpaceNode
{
    bool           isWorldspace;  // 00
    TESWorldSpace* worldspace;    // 08
    TESObjectCELL* interiorCell;  // 10
};
static_assert(sizeof(ParentSpaceNode) == 0x18, "ParentSpaceNode size");

// A door that leads from one of them to the next.
struct TeleportLink
{
    TESObjectREFR* ref;               // 00
    NiPoint3       teleportLocation;  // 08
    std::uint32_t  unk14;             // 14
};
static_assert(sizeof(TeleportLink) == 0x18, "TeleportLink size");

// A way through teleport doors.
class TeleportPath
{
public:
    TeleportPath();   // callee at 0x4e6a50
    ~TeleportPath();  // callee at 0x4e6b80

    // Gives the length of the way.
    float ComputeLength();  // callee at 0x4e6cb0

    // Empties both arrays.
    void Clear();  // callee at 0x4e6c70

    BSTArray<ParentSpaceNode> spaces;        // 00
    BSTArray<TeleportLink>    teleportRefs;  // 18
    NiPoint3                  start;         // 30
    NiPoint3                  end;           // 3C
};
static_assert(offsetof(TeleportPath, teleportRefs) == 0x18, "TeleportPath::teleportRefs offset");
static_assert(sizeof(TeleportPath) == 0x48, "TeleportPath size");

template <class State, class Link>
class AStarNode;

template <class State, class Link, int NodeCount>
struct AStarNodePage;

// Hands out the nodes of a search from pages of NodeCount nodes.
template <class State, class Link, int NodeCount>
class AStarNodeHeap
{
public:
    using Page = AStarNodePage<State, Link, NodeCount>;

    Page*                   firstPage;  // 00
    Page**                  lastLink;   // 08
    Page*                   lastPage;   // 10
    Page*                   freePages;  // 18
    AStarNode<State, Link>* writePos;   // 20
    AStarNode<State, Link>* readPos;    // 28
    std::uint32_t           count;      // 30
};

// The nodes still to be visited, sorted into buckets by fitness.
template <class State, class Link>
class AStarQueue
{
public:
    static constexpr std::uint32_t kBucketCount = 20;

    float                   maxFitness;             // 00
    AStarNode<State, Link>* buckets[kBucketCount];  // 08
};

// An A* search over states joined by links. LinkCount is the inline room for the nodes next to the current one.
template <class State, class Link, int LinkCount>
class AStarSearch
{
public:
    using Node = AStarNode<State, Link>;

    virtual ~AStarSearch();                                                                             // 00; callee at 0x4e5920 for the search below
    virtual bool GetNodeConnections(const Node* a_node, BSTSmallArray<Node*, LinkCount>& a_nodes) = 0;  // 01
    virtual bool IsGoalNode(const Node* a_node) const = 0;                                              // 02

    AStarNodeHeap<State, Link, 512> nodeHeap;            // 008
    BSTHashMap<Key4e5b10, Value4e5b10> nodeMap;          // 040; the nodes by their key
    AStarQueue<State, Link>         searchQueue;         // 070
    Node*                           bestNodeSoFar;       // 118
    Node*                           lastSearchedNode;    // 120
    Node*                           startNode;           // 128
    BSTSmallArray<Node*, LinkCount> connectedNodes;      // 130
    bool                            isRunningInTasklet;  // 148
};
static_assert(sizeof(AStarSearch<ParentSpaceNode, TeleportLink, 1>) == 0x150, "AStarSearch size");

// Searches a way from door to door.
class TeleportDoorSearch : public AStarSearch<ParentSpaceNode, TeleportLink, 1>
{
public:
    TeleportDoorSearch();                                                                    // callee at 0x4e4720
    ~TeleportDoorSearch() override;                                                          // 00; callee at 0x4e4820
    bool GetNodeConnections(const Node* a_node, BSTSmallArray<Node*, 1>& a_nodes) override;  // 01
    bool IsGoalNode(const Node* a_node) const override;                                      // 02

    // Searches the way and stores it.
    bool BuildNodePath(const BSPathingLocation& a_from, const BSPathingLocation& a_to, TeleportPath& a_path,
        BSPathing::TELEPORT_DOOR_PATH_RESTRICTION a_restriction, float a_maxDistance, BSPathingLockData* a_lockData,
        BSPathing::DOOR_LOCK_DISPOSITION a_lockDisposition);  // callee at 0x4e48b0

    ParentSpaceNode                           StartNode;            // 150
    BSPathingLocation                         StartLocation;        // 168
    ParentSpaceNode                           GoalNode;             // 198
    BSPathing::TELEPORT_DOOR_PATH_RESTRICTION Restrictions;         // 1B0
    float                                     fMaxDist;             // 1B4
    BSPathingLockData*                        pLockData;            // 1B8
    BSTArray<void*>                           unk1C0;               // 1C0; the element type is not known
    BSPathing::DOOR_LOCK_DISPOSITION          DoorLockDisposition;  // 1D8
};
static_assert(offsetof(TeleportDoorSearch, StartLocation) == 0x168, "TeleportDoorSearch::StartLocation offset");
static_assert(offsetof(TeleportDoorSearch, unk1C0) == 0x1C0, "TeleportDoorSearch::unk1C0 offset");
static_assert(sizeof(TeleportDoorSearch) == 0x1E0, "TeleportDoorSearch size");
