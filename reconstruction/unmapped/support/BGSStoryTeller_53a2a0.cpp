// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; BGSStoryTeller_53a2a0.h, labelled there).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// CI hash: 0x53a2a0 ?sub_1404D7880@BGSStoryTeller@@QEAAXPEBUStoryEventPayload@@@Z
// 0x53a2a0 BGSStoryTeller::sub_1404D7880
// Adapted bodies: none
// payload, memContext, entry: GUESS(low)
#include "BGSStoryTeller_53a2a0.h"

// Switches the thread memory context, resolves the story event entry, and queues the payload into the matching queue.
void BGSStoryTeller::sub_1404D7880(const StoryEventPayload* payload)
{
    AutoMemContext memContext(0x6Fu);
    std::uint32_t eventId = payload->eventId;
    StoryEventEntry* entry = BGSStoryEventManager::GetSingleton()->LookupEvent(eventId);
    if (entry && entry->flag20) {
        primaryQueue.Push(payload);
    } else {
        secondaryQueue.Push(payload);
    }
}
