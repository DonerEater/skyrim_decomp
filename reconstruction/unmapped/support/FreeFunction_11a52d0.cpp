// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit 0x11b1340 and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11a52d0 Function11a52d0
// Adapted bodies: Function11a52d0 follows Function11b1340 in unmapped/support/FreeFunction_11b1340.cpp (CC0-1.0).
#include "FreeFunction_11a52d0.h"

// Takes a node out of the tree and puts a leaf from below it in its place.
void Function11a52d0(TreeRoot_11a52d0* a_tree, TreeNode_11a52d0* a_node)
{
    TreeNode_11a52d0** slot = &a_node->right10;
    TreeNode_11a52d0* replacement = *slot;
    if (replacement == nullptr) {
        slot = &a_node->left08;
        replacement = *slot;
    }

    if (replacement != nullptr) {
        for (;;) {
            TreeNode_11a52d0** nextSlot = &replacement->right10;
            TreeNode_11a52d0* next = *nextSlot;
            if (next == nullptr) {
                nextSlot = &replacement->left08;
                next = *nextSlot;
                if (next == nullptr) {
                    break;
                }
            }
            slot = nextSlot;
            replacement = next;
        }
        *slot = nullptr;
    }

    TreeNode_11a52d0* const parent = a_node->parent00;
    if (parent != nullptr) {
        if (a_node == a_tree->root00) {
            a_tree->root00 = replacement;
        } else {
            TreeNode_11a52d0** const parentSlot = (parent->left08 == a_node) ? &parent->left08 : &parent->right10;
            *parentSlot = replacement;
        }

        if (replacement != nullptr) {
            replacement->parent00 = parent;
            TreeNode_11a52d0* const left = a_node->left08;
            if (left != nullptr) {
                replacement->left08 = left;
                left->parent00 = replacement;
            }
            TreeNode_11a52d0* const right = a_node->right10;
            if (right != nullptr) {
                replacement->right10 = right;
                right->parent00 = replacement;
            }
        }
    }

    a_node->right10 = nullptr;
    a_node->left08 = nullptr;
    a_node->parent00 = nullptr;
}
