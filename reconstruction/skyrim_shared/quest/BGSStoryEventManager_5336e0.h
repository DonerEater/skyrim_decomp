// Source exposure: mixed (the pinned image listing; community headers and CrashLogger names; sibling sources and Fallout 4 PDB hints through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryEventManager: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// registeredEvents, registeredEventIDs, events, eventArrayLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSStoryEventManager::Function5336e0, RegisteredStoryEvent5336e0, StoryEventIdTable5336e0, capacity, freeCount, freeIndex, sentinel, entries, unk*: GUESS(low) STANDIN
// BGSStoryEvent: declared in BGSStoryEvent_532790.h
// SpinLock6437f0: declared in skyrim_shared/world/SpinLock6437f0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray.h"
#include "../world/SpinLock6437f0.h"
#include "BGSStoryEvent_532790.h"

struct RegisteredStoryEvent5336e0;

// The hash table from the id of an event type to its place in the list.
struct StoryEventIdTable5336e0
{
    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t freeIndex;  // 14
    const void*   sentinel;   // 18
    std::uint64_t unk20;      // 20
    void*         entries;    // 28
};
static_assert(sizeof(StoryEventIdTable5336e0) == 0x30, "StoryEventIdTable5336e0 size");

// Keeps the reported story events until the story teller takes them.
class BGSStoryEventManager
{
public:
    // Hands all waiting events to the story teller and empties the list.
    void Function5336e0();  // compared: 0x5336e0

    BSTArray<RegisteredStoryEvent5336e0> registeredEvents;    // 00
    StoryEventIdTable5336e0              registeredEventIDs;  // 18
    BSTArray<BGSStoryEvent>              events;              // 48
    SpinLock6437f0                       eventArrayLock;      // 60
};
static_assert(offsetof(BGSStoryEventManager, events) == 0x48, "BGSStoryEventManager::events offset");
static_assert(offsetof(BGSStoryEventManager, eventArrayLock) == 0x60, "BGSStoryEventManager::eventArrayLock offset");
