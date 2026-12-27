// 0x535ce0 BGSStoryManagerEventNode::InitItemImpl
// CI hash: 0x535ce0 ?InitItemImpl@BGSStoryManagerEventNode@@UEAAXXZ
// Source exposure: mixed (community headers; the executable's run-time type information; the pinned image listing; the public Fallout 3 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled in the header.
// BGSStoryManagerEventNode::InitItemImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "BGSStoryManagerEventNode_535ce0.h"

// Finds the event that the node waits for and registers the node with it.
void BGSStoryManagerEventNode::InitItemImpl()
{
    if (TestBit(formFlags, 3)) {
        return;
    }
    BGSStoryManagerNodeBase::InitItemImpl();
    const std::uint32_t id = eventID;
    const std::int32_t index = BGSStoryEventManager::GetSingleton()->FindStoryEventIndex(id);
    if (index != -1) {
        event = BGSStoryEventManager::GetSingleton()->GetStoryEventAt(index);
        RegisterStoryEventNode(g_storyEventNodeRegistry, event, this);
    } else {
        event = nullptr;
    }
    SetFormFlag(true);
}
