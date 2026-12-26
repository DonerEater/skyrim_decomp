// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; 2013 linker map names and community headers through the included header).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140786850.cpp:97
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140786850.cpp:69 (the copy constructor of BSFastNavmeshTriLocation::Tri)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_c_o2.cpp:500
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_1_o2.cpp:111
// AStarSearch: EXE_RTTI STANDIN; partial view, only the destructor slot and the compared function
// BSFastNavmeshTriLocation, BSNavmeshInfo: EXE_RTTI STANDIN; the image names them as arguments of the search
// Triangle, pNavmeshInfo, usTriangle, Location, AStarNode, fCost, fHeuristic, NodeData, ParentLink, iKey, pParentAStarNode, ppPrevNode, pNextNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSFastNavmeshTriLocation::Tri, Reverse, swap, AllocateSufficient, GetPathToNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SwapItems, a_left, a_right, a_temporary, a_itemSize: GUESS(low); named as in the merged bscore/FreeFunction_41def0.h
// a_array, a_count, a_other, a_finalNode, a_path, a_links, T, Allocator, Link, N, kUsualSteps: GUESS(low)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: declared in the merged header; NiPoint3: from bsscript/Actor_6c5220.h; labelled there
// Adapted bodies: GetPathToNode, AllocateSufficient and Reverse from the cited sibling sources (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bsscript/Actor_6c5220.h"

class BSNavmeshInfo;

// Exchanges two items through a buffer of their size.
void SwapItems(void* a_left, void* a_right, void* a_temporary, std::uint32_t a_itemSize);  // callee at 0xce0f40

// A point on one triangle of a navmesh.
struct BSFastNavmeshTriLocation
{
    struct Tri
    {
        // Copies one place on the mesh, as the cited declaration has it.
        Tri(const Tri& a_other) :
            pNavmeshInfo(a_other.pNavmeshInfo),
            usTriangle(a_other.usTriangle)
        {
        }

        const BSNavmeshInfo* pNavmeshInfo;  // 00
        std::uint16_t        usTriangle;    // 08
    };

    Tri      Triangle;  // 00
    NiPoint3 Location;  // 10
};
static_assert(sizeof(BSFastNavmeshTriLocation) == 0x20, "BSFastNavmeshTriLocation size");

// One node of a search.
template <class T, class Link>
class AStarNode
{
public:
    float            fCost;             // 00
    float            fHeuristic;        // 04
    T                NodeData;          // 08
    Link             ParentLink;        // 28
    std::uint64_t    iKey;              // 30
    const AStarNode* pParentAStarNode;  // 38
    AStarNode**      ppPrevNode;        // 40
    AStarNode*       pNextNode;         // 48
};
static_assert(sizeof(AStarNode<BSFastNavmeshTriLocation, void*>) == 0x50, "AStarNode size");

// Makes room for a number of further elements.
template <class T, class Allocator>
inline void AllocateSufficient(BSTArray<T, Allocator>& a_array, std::uint32_t a_count)
{
    const std::uint32_t size = a_array.QSize();
    const std::uint32_t allocSize = a_array.QAllocSize();
    if (size + a_count > allocSize) {
        a_array.SetAllocSize(BSTArrayAllocatorFunctor<Allocator>(&a_array), allocSize, size + a_count, sizeof(T));
    }
}

// Exchanges two locations as whole blocks.
inline void swap(BSFastNavmeshTriLocation& a_left, BSFastNavmeshTriLocation& a_right)
{
    std::uint64_t temporary[sizeof(BSFastNavmeshTriLocation) / sizeof(std::uint64_t)];
    SwapItems(&a_left, &a_right, temporary, sizeof(BSFastNavmeshTriLocation));
}

// Turns the order of the elements around.
template <class T, class Allocator>
inline void Reverse(BSTArray<T, Allocator>& a_array)
{
    using std::swap;

    if (a_array.QSize() > 1) {
        for (std::uint32_t first = 0, last = a_array.QSize() - 1; first < last; ++first, --last) {
            swap(a_array[first], a_array[last]);
        }
    }
}

// An A* search over a graph of nodes joined by links.
template <class T, class Link, int N>
class AStarSearch
{
public:
    using Node = AStarNode<T, Link>;

    virtual ~AStarSearch();  // 00

    // The most steps most paths are expected to have.
    static constexpr std::uint32_t kUsualSteps = 32;

    // Lists the nodes and links that lead from the start of the search to a node.
    template <class Allocator>
    void GetPathToNode(const Node* a_finalNode, BSTArray<T, Allocator>& a_path, BSTArray<Link, Allocator>& a_links);  // compared: 0x4eb4a0
};

// Walks from the node back to the start, then turns both lists around.
template <class T, class Link, int N>
template <class Allocator>
void AStarSearch<T, Link, N>::GetPathToNode(const Node* a_finalNode, BSTArray<T, Allocator>& a_path, BSTArray<Link, Allocator>& a_links)
{
    if (!a_finalNode) {
        return;
    }

    a_path.Clear();
    a_links.Clear();
    AllocateSufficient(a_path, kUsualSteps);
    AllocateSufficient(a_links, kUsualSteps);
    while (a_finalNode->pParentAStarNode) {
        a_path.Add(a_finalNode->NodeData);
        a_links.Add(a_finalNode->ParentLink);
        a_finalNode = a_finalNode->pParentAStarNode;
    }
    a_path.Add(a_finalNode->NodeData);
    Reverse(a_path);
    Reverse(a_links);
}
