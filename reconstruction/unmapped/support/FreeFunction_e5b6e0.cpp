// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xe5b6e0 Functione5b6e0
// CI hash: 0xe5b6e0 ?Functione5b6e0@@YAXPEAUTreeNode_e5b6e0@@PEAUHashSet_e5b6e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_e5b6e0.h"

// Inserts this node's key into the hash set and recursively collects keys from all child nodes.
void Functione5b6e0(TreeNode_e5b6e0* a_this, HashSet_e5b6e0* a_set)
{
    a_set->Set(a_this->key);
    for (std::size_t i = 0; i < a_this->childCount; ++i) {
        Functione5b6e0(a_this->children[i], a_set);
    }
}
