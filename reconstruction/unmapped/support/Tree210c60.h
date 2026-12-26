// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Tree210c60, Node210c60, NodeAllocator210c60, Key210c60, LeafEntry210c60: STANDIN GUESS(low); no source names these types
// LeafEntry, kMaxKeys, keys, children, count, allocator, root, elementCount, depth, unk10, unk3E8, first, second: GUESS(low)
// AllocateNode, GrowRoot, a_node, a_link, a_key, a_right, a_left, SetSingleKey, left, leftLink: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

// The key by which an entry is found, two numbers in front of every leaf entry.
struct Key210c60
{
    std::uint32_t first;   // 00
    std::uint32_t second;  // 04
};

// An inner node of the tree: sorted keys and one child more than keys.
struct Node210c60
{
    static constexpr std::uint32_t kMaxKeys = 62;

    // Leaves one key in the node, with a child on either side of it.
    void SetSingleKey(const Key210c60& a_key, Node210c60* a_left, Node210c60* a_right)
    {
        keys[0] = a_key;
        children[0] = a_left;
        children[1] = a_right;
        count = 1;
    }

    Key210c60     keys[kMaxKeys];          // 000
    Node210c60*   children[kMaxKeys + 1];  // 1F0
    std::uint32_t unk3E8[5];               // 3E8
    std::uint32_t count;                   // 3FC
};
static_assert(offsetof(Node210c60, children) == 0x1F0, "Node210c60::children offset");
static_assert(offsetof(Node210c60, count) == 0x3FC, "Node210c60::count offset");
static_assert(sizeof(Node210c60) == 0x400, "Node210c60 size");

// Hands out blocks of the size of one node.
class NodeAllocator210c60
{
public:
    // Writes the new block to a_node and to a_link; tells whether there was memory.
    bool AllocateNode(Node210c60** a_node, Node210c60** a_link);  // callee at 0xed76d0
};

// A balanced tree with all entries in its leaves.
template <class LeafEntry>
class Tree210c60
{
public:
    void GrowRoot(const Key210c60& a_key, Node210c60* a_right);

    NodeAllocator210c60* allocator;     // 00
    Node210c60*          root;          // 08
    std::uint64_t        unk10;         // 10
    std::uint32_t        elementCount;  // 18
    std::uint32_t        depth;         // 1C
};

// Adds a level after the root was split. The old root moves into a new node, and the root keeps the one key that
// separates it from a_right.
template <class LeafEntry>
void Tree210c60<LeafEntry>::GrowRoot(const Key210c60& a_key, Node210c60* a_right)
{
    Node210c60* leftLink = nullptr;
    Node210c60* left = nullptr;
    if (allocator->AllocateNode(&left, &leftLink)) {
        memcpy_s(left, sizeof(Node210c60), root, sizeof(Node210c60));
        root->SetSingleKey(a_key, leftLink, a_right);
        ++depth;
    }
}

// A leaf entry with a counted string after its key, 0x10 bytes at the caller 0x20f870.
struct LeafEntry210c60;
