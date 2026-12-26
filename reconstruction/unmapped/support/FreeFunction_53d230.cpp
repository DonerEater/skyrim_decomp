// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations, names from the image's run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x53d230 Function53d230
// Adapted bodies: none
#include "FreeFunction_53d230.h"

// Adds a copy of the event and returns its index, or -1 when there is no memory.
std::uint32_t Function53d230(StoryEventArray53d230* a_events, const BGSStoryEvent& a_event)
{
    const std::uint32_t index = a_events->AppendIndex(
        array_reserve::BSTArrayAllocatorFunctor<array_reserve::BSTArrayHeapAllocator>(*a_events), a_events->capacity, sizeof(BGSStoryEvent));
    if (index != static_cast<std::uint32_t>(-1)) {
        new (&static_cast<BGSStoryEvent*>(a_events->buffer)[index]) BGSStoryEvent(a_event);
    }
    return index;
}
