// Source exposure: mixed (the pinned image listing; community headers and CrashLogger names; sibling sources and Fallout 4 PDB hints through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5336e0 BGSStoryEventManager::Function5336e0
// CI hash: 0x5336e0 ?Function5336e0@BGSStoryEventManager@@QEAAXXZ
// Adapted bodies: none.
#include "BGSStoryEventManager_5336e0.h"

#include "../../bscore/AutoMemContext.h"
#include "BGSStoryTeller_53baf0.h"

// Hands all waiting events to the story teller and empties the list, under the lock of the list.
void BGSStoryEventManager::Function5336e0()
{
    AutoMemContext context(kStoryMemoryContext);
    if (events.size != 0) {
        eventArrayLock.Lock();
        for (std::uint32_t i = 0; i < events.size; ++i) {
            const BGSStoryEvent& event = static_cast<const BGSStoryEvent*>(events.data)[i];
            g_storyTeller->EnqueueStoryEvent(&event);
        }
        events.Clear();
        eventArrayLock.Unlock();
    }
}
