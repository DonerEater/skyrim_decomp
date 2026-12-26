// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers through the included headers; CrashLogger names).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14249e3b0.cpp:1
// BSPathingSolution, FindClosestPointOnVirtualPath, GetVirtualNodeCount: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSPathingSolution::Clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_c_f4.cpp:168 BSPathingSolution::Clear
// Adapted bodies: VirtualNodeArray::Clear, PathingNodeArray::Clear and the two DestroyItems follow the array members that body calls, momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// BSVirtualPathingNode, firstLoadedVirtualNodeIndex, lastLoadedVirtualNodeIndex, currentPathingNodes, bIncompletePath, bRequestGoalUnused: CRASHLOGGER_PDB(59818@2026.10.24)
// BSIntrusiveRefCounted, BSTArrayHeapAllocator, BSTSmartPointer, BSPathing, g_pathing31eccb8: from the included headers, labelled there
// NiPoint3, BSPathingLocation, BSPathingCell, MovementMessage, BSNavmeshMath: declared in BSPathingNode.h
// VirtualNodeArray, PathingNodeArray, GetData, Free, DestroyItems, a_start, a_count, a_index, data, unk14, Get, GetPoint, IsInCellOf, DistanceSquared, capacity, unk04, heap, local, size, virtualNodes, kNoNode, g_zeroPoint20ced88: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPathing_11c0530.h"
#include "BSPathingNode.h"

extern const NiPoint3 g_zeroPoint20ced88;  // data at 0x20ced88

// One step of the path between the places where an actor changes its cell.
struct BSVirtualPathingNode
{
    ~BSVirtualPathingNode();  // callee at 0x1203690

    BSPathingLocation location;                     // 00
    BSTSmartPointer<MovementMessage> actionAtNode;  // 30
};
static_assert(sizeof(BSVirtualPathingNode) == 0x38, "BSVirtualPathingNode size");

// A list that keeps up to two nodes in itself.
class VirtualNodeArray
{
public:
    ~VirtualNodeArray();  // callee at 0x11dc770

    const BSVirtualPathingNode* GetData() const { return capacity < 0 ? reinterpret_cast<const BSVirtualPathingNode*>(local) : heap; }
    BSVirtualPathingNode* GetData() { return capacity < 0 ? reinterpret_cast<BSVirtualPathingNode*>(local) : heap; }
    const BSVirtualPathingNode& Get(std::uint32_t a_index) const { return GetData()[a_index]; }

    // Drops the nodes and gives the storage back.
    void Clear()
    {
        if (GetData()) {
            DestroyItems(0, size);
            Free();
            size = 0;
        }
    }

    void Free();  // callee at 0xce2900

    // Ends the life of a run of nodes.
    void DestroyItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        BSVirtualPathingNode* const items = GetData() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            items[i].~BSVirtualPathingNode();
        }
    }

    std::int32_t capacity;  // 00; negative while the nodes are stored inline
    std::uint32_t unk04;    // 04
    union
    {
        BSVirtualPathingNode* heap;
        std::uint8_t local[2 * sizeof(BSVirtualPathingNode)];
    };                   // 08
    std::uint32_t size;  // 78
};
static_assert(offsetof(VirtualNodeArray, size) == 0x78, "size offset");

// The nodes inside the loaded area.
class PathingNodeArray : public BSTArrayHeapAllocator
{
public:
    ~PathingNodeArray();  // callee at 0x11dc6f0

    // Drops the nodes and gives the storage back.
    void Clear()
    {
        if (data) {
            DestroyItems(0, size);
            Free();
            size = 0;
        }
    }

    // Ends the life of a run of nodes.
    void DestroyItems(std::uint32_t a_start, std::uint32_t a_count)
    {
        BSPathingNode* const items = static_cast<BSPathingNode*>(data) + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            items[i].~BSPathingNode();
        }
    }

    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};
static_assert(sizeof(PathingNodeArray) == 0x18, "PathingNodeArray size");

// A path that was found.
class BSPathingSolution : public BSIntrusiveRefCounted
{
public:
    ~BSPathingSolution();  // compared: 0x11d7300

    void Clear();  // compared: 0x11d7930
    bool FindClosestPointOnVirtualPath(const BSPathingLocation& a_location, BSPathingLocation& a_closest, float& a_position) const;

private:
    // Marks the end of a search among the nodes.
    static constexpr std::uint32_t kNoNode = 0xFFFFFFFF;

    std::uint32_t GetVirtualNodeCount() const { return virtualNodes.size; }
    const NiPoint3& GetPoint(std::uint32_t a_index) const { return virtualNodes.Get(a_index).location.location; }

    bool IsInCellOf(std::uint32_t a_index, const BSPathingLocation& a_location) const
    {
        return virtualNodes.Get(a_index).location.GetPathingCell().ptr->IsSameCell(a_location.GetPathingCell());
    }

public:
    VirtualNodeArray virtualNodes;              // 08
    std::uint32_t firstLoadedVirtualNodeIndex;  // 88
    std::uint32_t lastLoadedVirtualNodeIndex;   // 8C
    PathingNodeArray currentPathingNodes;       // 90
    bool bIncompletePath;                       // A8
    bool bRequestGoalUnused;                    // A9
};
static_assert(offsetof(BSPathingSolution, currentPathingNodes) == 0x90, "currentPathingNodes offset");
static_assert(sizeof(BSPathingSolution) == 0xB0, "BSPathingSolution size");

inline float DistanceSquared(const NiPoint3& a_from, const NiPoint3& a_to)
{
    const NiPoint3 delta = a_from - a_to;
    return delta.Dot(delta);
}
