// Source exposure: mixed (the pinned image listing; through the included headers: the executable's run-time type information, CrashLogger PDB names and layout, CommonLibSSE-NG declarations; community headers, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkAabbTreeNodePool_1137d80, NewNode, GetNode, Grow, ReserveAtLeast, ConstructNodes, AddFreeNumbers, a_count, a_heldNode, a_heldIndex, From, a_manager, a_nodes, a_list, a_first, a_array, a_index: GUESS(low) STANDIN
// hkAabbTree, Node, NodeManager, m_nodes, m_freeList: CRASHLOGGER_PDB(59818@2026.10.24); from hkAabbTree_11370b0.h
#pragma once

#include <cstdint>
#include <new>

#include "hkAabbTree_11370b0.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// The accepted NodeManager declares neither the lookup nor the growth.
template <class Aabb, class Index>
class hkAabbTreeNodePool_1137d80 : public hkAabbTree<Aabb, Index>::NodeManager
{
public:
    typedef typename hkAabbTree<Aabb, Index>::Node Node;

    // A node as growing builds it: parent number 0 and not a leaf. The accepted Node has no constructor, so the first state of a node is
    // set here.
    struct NewNode : Node
    {
        NewNode() { this->parentAndFlag = 0; }
    };

    // The same node manager with the functions of this class.
    static hkAabbTreeNodePool_1137d80& From(typename hkAabbTree<Aabb, Index>::NodeManager& a_manager)
    {
        return static_cast<hkAabbTreeNodePool_1137d80&>(a_manager);
    }

    // The node with this number. Callees at 0x1135e50 and 0x1135e90, one for each node size; both were compared in
    // skyrim_shared/pathfinding/Unlock1135e50.cpp and Unlock1135e90.cpp, before the type of the elements was known.
    Node* GetNode(std::int32_t a_index);

    // Makes room for a_count nodes, builds the new ones and puts their numbers on the free list. The nodes may move, so a pointer to one of
    // them is set again from its number.
    void Grow(Index a_count, Node** a_heldNode, const Index* a_heldIndex);  // compared: 0x1137d80 and 0x1137e90

private:
    // Grows an array to a_count elements or to twice its room, whichever is more; nothing happens when there is room enough.
    template <class T>
    static void ReserveAtLeast(hkArray<T>& a_array, std::int32_t a_count)
    {
        const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_count) {
            const std::int32_t doubled = 2 * capacity;
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, a_count < doubled ? doubled : a_count, sizeof(T));
        }
    }

    // Builds a_count nodes in raw storage.
    static void ConstructNodes(Node* a_nodes, std::int32_t a_count)
    {
        for (std::int32_t i = 0; i < a_count; ++i) {
            new (&a_nodes[i]) NewNode;
        }
    }

    // Puts the numbers from a_count - 1 down to a_first on the list, so that the lowest one is handed out first.
    static void AddFreeNumbers(hkArray<Index>& a_list, std::int32_t a_first, std::int32_t a_count)
    {
        for (std::int32_t i = a_count - 1; i >= a_first; --i) {
            a_list._data[a_list._size++] = static_cast<Index>(i);
        }
    }
};

template <class Aabb, class Index>
void hkAabbTreeNodePool_1137d80<Aabb, Index>::Grow(Index a_count, Node** a_heldNode, const Index* a_heldIndex)
{
    const std::int32_t count = a_count;
    const std::int32_t oldCount = this->m_nodes._size;

    ReserveAtLeast(this->m_nodes, count);
    ConstructNodes(this->m_nodes._data + this->m_nodes._size, count - this->m_nodes._size);
    this->m_nodes._size = count;

    ReserveAtLeast(this->m_freeList, count);
    AddFreeNumbers(this->m_freeList, oldCount, count);

    if (*a_heldIndex != hkAabbTree<Aabb, Index>::kNoNode) {
        *a_heldNode = &this->m_nodes._data[static_cast<std::int32_t>(*a_heldIndex)];
    }
}
