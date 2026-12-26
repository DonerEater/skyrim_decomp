// Source exposure: mixed (community declarations, sibling game-code names, 2013 map and CrashLogger PDB names through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; dynamic array and allocator functor from bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x535660 AddChildNode_535660
// Adapted bodies: none.
#include "FreeFunction_535660.h"

// Appends or inserts a_child into a_parent->children unless it matches a_parent, then links neighbors if requested.
void AddChildNode_535660(
    TreeNode_535660* a_parent,
    TreeNode_535660* a_child,
    std::int32_t a_index,
    bool a_linkSiblings)
{
    if (a_parent->formType == a_child->formType) {
        const std::uint32_t parentID = a_parent->formID;
        if (parentID == a_child->formID) {
            return;
        }
    }

    if (a_index == -1) {
        a_parent->children.Add(a_child);
    } else {
        a_parent->children.InsertAt(static_cast<std::uint32_t>(a_index), a_child);
    }

    if (a_linkSiblings) {
        if (a_index <= -1) {
            a_index = static_cast<std::int32_t>(a_parent->children.Find(a_child));
        }
        TreeNode_535660* prev = nullptr;
        if (a_index != 0) {
            prev = a_parent->children[static_cast<std::uint32_t>(a_index - 1)];
        }
        a_child->prevSibling = prev;
        if (a_index < static_cast<std::int32_t>(a_parent->children.QSize()) - 1) {
            a_parent->children[static_cast<std::uint32_t>(a_index + 1)]->prevSibling = a_child;
        }
        a_child->parent = a_parent;
    }
}
