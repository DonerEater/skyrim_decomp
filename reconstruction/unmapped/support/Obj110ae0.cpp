// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x110ae0 Obj110ae0::LowerBound110ae0
// CI hash: 0x110ae0 ?LowerBound110ae0@Obj110ae0@@QEAA?AUPosition110ae0@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
// Adapted bodies: none
#include "Obj110ae0.h"

// Returns the first node of the global tree whose key is not less than the wanted string, or the head node when there is none.
Position110ae0 Obj110ae0::LowerBound110ae0(const std::string& wanted)
{
    TreeNode_110680* result = g_tree_369ad10.head;
    TreeNode_110680* node = result->parent;
    while (!node->isNil) {
        if (node->value.first.compare(wanted) < 0) {
            node = node->right;
        } else {
            result = node;
            node = node->left;
        }
    }
    return Position110ae0{result};
}
