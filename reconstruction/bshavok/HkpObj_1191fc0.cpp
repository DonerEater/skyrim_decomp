// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x1191fc0 HkpObj_1191fc0::UnlinkNode
// Adapted bodies: none
#include "HkpObj_1191fc0.h"

// Removes a node from its equal-size ring or bitwise tree bin and updates parent links.
void HkpObj_1191fc0::UnlinkNode(TreeNode_1191fc0* a_node)
{
    TreeNode_1191fc0* parent = a_node->parent;
    TreeNode_1191fc0* replacement = a_node->next;
    if (replacement != a_node) {
        TreeNode_1191fc0* prev = a_node->prev;
        prev->next = replacement;
        replacement->prev = prev;
    } else {
        TreeNode_1191fc0** slot = &a_node->right;
        replacement = *slot;
        if (replacement == nullptr) {
            slot = &a_node->left;
            replacement = *slot;
        }
        if (replacement != nullptr) {
            for (;;) {
                TreeNode_1191fc0** nextSlot = &replacement->right;
                TreeNode_1191fc0*  child = *nextSlot;
                if (child == nullptr) {
                    nextSlot = &replacement->left;
                    child = *nextSlot;
                    if (child == nullptr) {
                        break;
                    }
                }
                slot = nextSlot;
                replacement = child;
            }
            *slot = nullptr;
        }
    }

    if (parent != nullptr) {
        if (a_node == roots[a_node->index]) {
            roots[a_node->index] = replacement;
            if (replacement == nullptr) {
                bitmap &= ~(std::uint64_t{ 1 } << a_node->index);
                return;
            }
        } else {
            TreeNode_1191fc0* TreeNode_1191fc0::* childMember =
                parent->left != a_node ? &TreeNode_1191fc0::right : &TreeNode_1191fc0::left;
            parent->*childMember = replacement;
            if (replacement == nullptr) {
                return;
            }
        }
        replacement->parent = parent;
        TreeNode_1191fc0* left = a_node->left;
        if (left != nullptr) {
            replacement->left = left;
            left->parent = replacement;
        }
        TreeNode_1191fc0* right = a_node->right;
        if (right != nullptr) {
            replacement->right = right;
            right->parent = replacement;
        }
    }
}
