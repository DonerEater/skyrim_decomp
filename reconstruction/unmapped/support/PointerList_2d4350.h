// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the list walk follows the merged unit unmapped/support/FreeFunction_995f30.cpp (CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: PointerList::Clear, from Function995f30 in unmapped/support/FreeFunction_995f30.cpp (CC0-1.0), rewritten as a member of a list class
// PointerList, PointerList::Clear, PointerList::Erase, PointerList::~PointerList, PointerList::head, a_position: GUESS(low) STANDIN; the lists of the three functions are known only by their shape
// PointerList::Node, Node::next, Node::prev, Node::value, PointerList::Iterator, Iterator::Iterator, Iterator::node, a_node, node, next, T, Memory: GUESS(low) STANDIN
// ProcessListMemory, ProcessListMemory::Free, ScrapListMemory, ScrapListMemory::Free: GUESS(low) STANDIN
// ScrapHeap, ScrapHeap::Deallocate, GetThreadScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a member of MemoryManager there, a free function here because the shared MemoryManager.h does not declare it
// a_block: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_manager, a_unk: GUESS(low)
// NiPointer, NiRefObject, HandleReference, MemoryManager: from gamebryo/nimain/NiPointer.h, bscore/HandleReference.h and bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/HandleReference.h"
#include "bscore/MemoryManager.h"

// The scratch heap of one thread. Declared again: the merged bscore/BSScrapMap_1edcb0.h has this member too, but
// together with the hash map templates of its own unit; bscore/ScrapHeap_ce01d0.h, bscore/ScrapHeapAllocator1d04c0.h and bshavok/bhkRigidBody_10568d0.h
// have it as well, each with the other classes of its unit.
class ScrapHeap
{
public:
    void Deallocate(void* a_block);  // callee at 0xcdfc60
};

ScrapHeap* GetThreadScrapHeap(MemoryManager* a_manager, std::uint32_t a_unk);  // callee at 0xcdd7e0

// List memory that comes from the process allocator.
struct ProcessListMemory
{
    // Gives one block back.
    static void Free(void* a_block) { MemoryManager::Instance().Deallocate(a_block, false); }
};

// List memory that comes from the scratch heap of the calling thread.
struct ScrapListMemory
{
    // Gives one block back.
    static void Free(void* a_block) { GetThreadScrapHeap(&MemoryManager::Instance(), 0)->Deallocate(a_block); }
};

// A ring of nodes around an allocated head node that holds no value.
template <class T, class Memory>
class PointerList
{
public:
    struct Node
    {
        Node* next;   // 00
        Node* prev;   // 08
        T     value;  // 10
    };
    static_assert(offsetof(Node, value) == 0x10, "Node::value offset");
    static_assert(sizeof(Node) == 0x18, "Node size");

    class Iterator
    {
    public:
        // Points at one node of the list.
        explicit Iterator(Node* a_node) : node(a_node) {}

        Node* node;  // 00
    };

    ~PointerList();

    void     Clear();
    Iterator Erase(const Iterator& a_position);

private:
    Node* head;  // 00
};

// Releases and frees every node and links the head to itself; does nothing when there is no head.
template <class T, class Memory>
inline void PointerList<T, Memory>::Clear()
{
    if (head) {
        Node* node = head->next;
        while (node != head) {
            Node* const next = node->next;
            node->~Node();
            Memory::Free(node);
            node = next;
        }
        head->prev = head;
        head->next = head;
    }
}

// Empties the list, then frees the head node.
template <class T, class Memory>
inline PointerList<T, Memory>::~PointerList()
{
    Clear();
    if (head) {
        Memory::Free(head);
        head = nullptr;
    }
}

// Unlinks the node, releases and frees it, and returns the position after it.
template <class T, class Memory>
inline typename PointerList<T, Memory>::Iterator PointerList<T, Memory>::Erase(const Iterator& a_position)
{
    Node* const node = a_position.node;
    Node* const next = node->next;
    node->prev->next = next;
    node->next->prev = node->prev;
    node->prev = nullptr;
    node->next = nullptr;
    node->~Node();
    Memory::Free(node);
    return Iterator(next);
}
