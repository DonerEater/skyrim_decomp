// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through BSTArray.h and BGSStoryManagerQuestFinder_535290.h, community declarations; through TESForm.h, community declarations and Address Library names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1c71a0 BGSStoryManagerBranchNode::`scalar deleting destructor'
// CI hash: 0x1c71a0 ??_GBGSStoryManagerBranchNode@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BGSStoryManagerBranchNode_1c71a0.h"

// The list of children is emptied before the members go; the children themselves are not deleted.
BGSStoryManagerBranchNode::~BGSStoryManagerBranchNode()
{
    children.Clear();
}
