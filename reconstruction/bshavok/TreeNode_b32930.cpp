// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb32930 TreeNode::CollectAll
// CI hash: 0xb32930 ?CollectAll@TreeNode@@QEAAXAEAU?$hkArray@PEAVTreeNode@@@@@Z
// Adapted bodies: none
#include "TreeNode_b32930.h"

// Lists this node and everything below it.
void TreeNode::CollectAll(hkArray<TreeNode*>& a_out)
{
    a_out.PushBack(this);
    for (TreeNode* child = GetNextChild(0, nullptr); child; child = GetNextChild(0, child)) {
        child->CollectAll(a_out);
    }
}
