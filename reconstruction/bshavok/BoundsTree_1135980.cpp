// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1135980 BoundsTree_1135980::UpdateNode
// Adapted bodies: UpdateNode, from BoundsTree16::UpdateNode (bshavok/BoundsTree16_1135bb0.cpp).
#include "BoundsTree_1135980.h"

// Returns the smaller of two limits.
inline std::uint16_t Smaller_1135980(std::uint16_t a_left, std::uint16_t a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// Returns the larger of two limits.
inline std::uint16_t Larger_1135980(std::uint16_t a_left, std::uint16_t a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// Links the children to their parent, sets where to go on after each node, and refits the box from below.
void BoundsTree_1135980::UpdateNode(TreeNode_1135980* a_node, std::uint16_t a_index, std::uint16_t a_skip)
{
    a_node->skip = a_skip;
    if ((a_node->parentAndLeaf & TreeNode_1135980::kLeaf) == 0) {
        TreeNode_1135980* left = nodes.Get(a_node->left);
        TreeNode_1135980* right = nodes.Get(a_node->right);
        left->parentAndLeaf &= TreeNode_1135980::kLeaf;
        left->parentAndLeaf |= a_index;
        right->parentAndLeaf &= TreeNode_1135980::kLeaf;
        right->parentAndLeaf |= a_index;
        UpdateNode(left, a_node->left, a_node->right);
        UpdateNode(right, a_node->right, a_skip);
        for (std::int32_t i = 0; i < 3; i++) {
            a_node->minimum[i] = Smaller_1135980(left->minimum[i], right->minimum[i]);
            a_node->maximum[i] = Larger_1135980(left->maximum[i], right->maximum[i]);
        }
    }
}
