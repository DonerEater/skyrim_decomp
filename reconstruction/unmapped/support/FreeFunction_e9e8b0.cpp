// Source exposure: mixed (this project's unit for 0xe9e7e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xe9e8b0 Functione9e8b0
// CI hash: 0xe9e8b0 ?Functione9e8b0@@YAXPEAUSubMgr_e9e8b0@@PEAX@Z
#include "FreeFunction_e9e8b0.h"

// guess: moves each tree that has the value to the front of the ring, and tells the manager about it first.
void Functione9e8b0(SubMgr_e9e8b0* a_subMgr, void* a_key)
{
    ListNode_e9e8b0* const start = &a_subMgr->trees;
    ListNode_e9e8b0*       tree = a_subMgr->trees.next;
    while (tree != start) {
        ListNode_e9e8b0* const next = tree->next;
        if (TreeNode_e9e8b0::Find(tree->root, a_key)) {
            OnMatch_e9e8b0(a_subMgr, tree);
            tree->Unlink();
            tree->InsertAfter(start);
        }
        tree = next;
    }
}
