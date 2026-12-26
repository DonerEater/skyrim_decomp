// Source exposure: mixed (community declarations; sibling game-code through the included array header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the append is the body of BSTArray::Add in the included array header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x645480 BGSSkillPerkTreeNode::AddParent
// CI hash: 0x645480 ?AddParent@BGSSkillPerkTreeNode@@QEAAXPEAV1@@Z
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission)
#include "BGSSkillPerkTreeNode_645480.h"

// Lists a_parent above this node, and this node under it, unless it is listed already.
// BUG: original does not check that the append had room: if neither list can grow, the two functions call each other without end.
void BGSSkillPerkTreeNode::AddParent(BGSSkillPerkTreeNode* a_parent)
{
    if (BSTArrayFindAppend_645480::Find(parents, a_parent) == BSTArrayFindAppend_645480::kNotFound) {
        BSTArrayFindAppend_645480::Append(parents, a_parent);
        a_parent->AddChild(this);
    }
}

// Lists a_child under this node, and this node above it, unless it is listed already.
inline void BGSSkillPerkTreeNode::AddChild(BGSSkillPerkTreeNode* a_child)
{
    if (BSTArrayFindAppend_645480::Find(children, a_child) == BSTArrayFindAppend_645480::kNotFound) {
        BSTArrayFindAppend_645480::Append(children, a_child);
        a_child->AddParent(this);
    }
}
