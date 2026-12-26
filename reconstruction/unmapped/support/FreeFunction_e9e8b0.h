// Source exposure: mixed (this project's unit for 0xe9e7e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// TreeNode_e9e8b0, ListNode_e9e8b0, SubMgr_e9e8b0: GUESS(low) STANDIN
// unk08, unk00, a_node, a_key, OnMatch_e9e8b0, a_subMgr, Functione9e8b0, found, root, next, unk10, Find, a_value, value, left, right, Unlink, previous, InsertAfter, a_place, trees, start, tree: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a node of a binary tree.
struct TreeNode_e9e8b0
{
    // guess: finds the node with a value, starting at a_node; null when there is none.
    static TreeNode_e9e8b0* Find(TreeNode_e9e8b0* a_node, void* a_value)
    {
        if (!a_node) {
            return nullptr;
        }
        if (a_node->value == a_value) {
            return a_node;
        }
        TreeNode_e9e8b0* found = Find(a_node->left, a_value);
        if (!found) {
            found = Find(a_node->right, a_value);
        }
        return found;
    }

    void*            value;  // 00
    std::uint64_t    unk08;  // 08
    std::uint64_t    unk10;  // 10
    TreeNode_e9e8b0* left;   // 18
    TreeNode_e9e8b0* right;  // 20
};

// guess: a link of a ring of trees.
struct ListNode_e9e8b0
{
    // guess: takes the link out of its ring.
    void Unlink()
    {
        previous->next = next;
        next->previous = previous;
    }

    // guess: puts the link behind another one.
    void InsertAfter(ListNode_e9e8b0* a_place)
    {
        next = a_place->next;
        previous = a_place;
        a_place->next->previous = this;
        a_place->next = this;
    }

    ListNode_e9e8b0* previous;  // 00
    ListNode_e9e8b0* next;      // 08
    TreeNode_e9e8b0* root;      // 10
};

struct SubMgr_e9e8b0
{
    std::uint64_t   unk00[9];  // 00
    ListNode_e9e8b0 trees;     // 48; the start of the ring
};

void OnMatch_e9e8b0(SubMgr_e9e8b0* a_subMgr, ListNode_e9e8b0* a_node);  // callee at 0xea2440

void Functione9e8b0(SubMgr_e9e8b0* a_subMgr, void* a_key);
