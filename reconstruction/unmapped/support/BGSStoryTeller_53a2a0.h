// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image; locations in the Fallout siblings reported by the origin check, not opened).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// BGSStoryTeller::sub_1404D7880: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryTeller, BGSStoryEventManager, AutoMemContext, AutoMemContext::~AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// StoryEventPayload, StoryEventEntry, StoryEventQueue, gStoryMemContext_tls_0x768, LookupEvent, Push, prevContext, unk00, eventId, flag20, primaryQueue, secondaryQueue: GUESS(low)
// BGSStoryEventManager::GetSingleton: GUESS(low)
// context, payload: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// The thread's current memory tag (the meaning is a guess), here called the context. Another unit declares the same slot
// under a name of its own.
extern __declspec(thread) std::uint32_t gStoryMemContext_tls_0x768;

struct AutoMemContext
{
    // Remembers the current memory context and switches to the given one.
    explicit AutoMemContext(std::uint32_t context)
        : prevContext(gStoryMemContext_tls_0x768)
    {
        gStoryMemContext_tls_0x768 = context;
    }

    // Restores the remembered context.
    ~AutoMemContext()
    {
        gStoryMemContext_tls_0x768 = prevContext;
    }

    std::uint32_t prevContext;
};

struct StoryEventPayload
{
    std::uint32_t unk00;
    std::uint32_t eventId;
};
static_assert(offsetof(StoryEventPayload, eventId) == 0x04, "StoryEventPayload::eventId offset");

struct StoryEventEntry
{
    std::uint8_t unk00[0x20];
    bool flag20;
};
static_assert(offsetof(StoryEventEntry, flag20) == 0x20, "StoryEventEntry::flag20 offset");

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();
    StoryEventEntry* LookupEvent(std::uint32_t eventId);
};

struct StoryEventQueue
{
    void Push(const StoryEventPayload* payload);

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(StoryEventQueue) == 0x18, "StoryEventQueue size");

class BGSStoryTeller
{
public:
    void sub_1404D7880(const StoryEventPayload* payload);  // compared: 0x53a2a0

    std::uint8_t unk00[0x10];
    StoryEventQueue primaryQueue;
    StoryEventQueue secondaryQueue;
};
static_assert(offsetof(BGSStoryTeller, primaryQueue) == 0x10, "BGSStoryTeller::primaryQueue offset");
static_assert(offsetof(BGSStoryTeller, secondaryQueue) == 0x28, "BGSStoryTeller::secondaryQueue offset");
