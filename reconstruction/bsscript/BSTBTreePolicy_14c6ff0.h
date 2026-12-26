// Source exposure: mixed (2013 map symbol names through the matched twin; the pinned image listing).
// Code origin: another instance of the tree of the matched 0x61ae10 (reconstruction/unmapped/support/BSTBTreePolicy_61ae10.h) whose entries have a destructor; the entry comes from the pinned image listing.
// Adapted bodies: BSTBTreePolicy::~BSTBTreePolicy, BSTBTreePolicy::ClearNode, from the header named above; the entries are destroyed here.
// SPDX-License-Identifier: CC0-1.0
// BSTBTreePolicy, Node, NoOpFunctor, BSTObjectArenaScrapAlloc: SYMBOLS(tesv-2013-map); that these functions are the ones at these addresses is a guess
// ScriptTreeEntry, ScriptTreeKey, key, Allocator, Entry, kMaxEntries, entries, children, entryCount, heap, count, nodeCapacity, root, freeNodes, ClearNode, Deallocate, unk00, a_block, a_slot, a_functor, a_free: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap;

// Takes the nodes of one container from a scrap heap.
struct BSTObjectArenaScrapAlloc
{
    ~BSTObjectArenaScrapAlloc();             // callee at 0xce3f60
    void Deallocate(void* a_block) const;  // callee at 0xce3f90

    ScrapHeap* heap;  // 00
};

// A B-tree whose nodes are blocks of NodeBytes bytes.
template <class Entry, class Allocator, std::uint32_t NodeBytes>
class BSTBTreePolicy : public Allocator
{
public:
    struct Node
    {
        // An even number of entries, with a child on both sides of each.
        static constexpr std::size_t kMaxEntries =
            (NodeBytes - sizeof(Node*) - sizeof(std::uint32_t)) / (sizeof(Entry) + sizeof(Node*)) / 2 * 2;

        Entry         entries[kMaxEntries];       // 00
        Node*         children[kMaxEntries + 1];  // 30
        std::uint32_t entryCount;                 // 68
    };

    // Is told about each removed entry and does nothing with it.
    struct NoOpFunctor
    {
    };

    // Destroys the entries and gives every node back to the allocator.
    ~BSTBTreePolicy()
    {
        NoOpFunctor functor;
        ClearNode(&root, functor, true);
        Node* next = freeNodes;
        while (next != nullptr) {
            Node* node = next;
            next = node->children[0];
            Allocator::Deallocate(node);
        }
        count = 0;
    }

    std::uint32_t count;         // 08
    std::uint32_t nodeCapacity;  // 0C; entries that fit in the nodes taken from the allocator
    Node*         root;          // 10
    Node*         freeNodes;     // 18; linked through the first child

private:
    // Clears the nodes below a node and its entries, then frees the node or keeps it for reuse, and clears the slot that pointed to it.
    template <class Functor>
    void ClearNode(Node** a_slot, Functor& a_functor, bool a_free)
    {
        Node* node = *a_slot;
        if (node != nullptr) {
            std::uint32_t left = node->entryCount;
            if (left != 0) {
                Entry* entry = node->entries;
                Node** child = node->children;
                do {
                    ClearNode(child, a_functor, a_free);
                    entry->~Entry();
                    ++entry;
                    ++child;
                    --left;
                } while (left != 0);
                ClearNode(child, a_functor, a_free);
            }
            if (a_free) {
                Allocator::Deallocate(node);
                nodeCapacity -= static_cast<std::uint32_t>(Node::kMaxEntries);
            } else {
                node->children[0] = freeNodes;
                node->entryCount = 0;
                freeNodes = node;
            }
        }
        *a_slot = nullptr;
    }
};

// The part of an entry that has to be destroyed; what it holds is not known.
struct ScriptTreeKey
{
    ~ScriptTreeKey();  // callee at 0x383b70

    std::uint64_t unk00;  // 00
};

// One entry of this tree.
struct ScriptTreeEntry
{
    ScriptTreeKey key;  // 00
};

using ScriptTree = BSTBTreePolicy<ScriptTreeEntry, BSTObjectArenaScrapAlloc, 128>;
static_assert(ScriptTree::Node::kMaxEntries == 6, "entries of one node");
static_assert(offsetof(ScriptTree::Node, children) == 0x30, "children offset");
static_assert(offsetof(ScriptTree::Node, entryCount) == 0x68, "entryCount offset");
static_assert(sizeof(ScriptTree) == 0x20, "ScriptTree size");
