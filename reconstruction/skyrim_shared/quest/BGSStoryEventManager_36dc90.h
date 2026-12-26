// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; declarations of unmapped/leaves/Unk5331e0_5331e0.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSStoryEventManager, BSTSingletonImplicit: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSStoryEventManager::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// registeredEvents, registeredEventIDs, events, eventArrayLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StoryEventArray: GUESS(low); derives from Unk5331e0 (unmapped/leaves/Unk5331e0_5331e0.h), which gives access to the elements by number
// singleton, StoryEventIdTable, StoryEventLock, capacity, size, sentinel, entries, owningThread, lockCount, unk*: GUESS(low)
#pragma once

#include <cstdint>

#include "../../unmapped/leaves/Unk5331e0_5331e0.h"

template <class T>
struct BSTSingletonImplicit
{
};

// Growable array header: storage pointer, capacity and element count.
struct StoryEventArray : Unk5331e0
{
    // 00: values, held by the base
    // 08
    std::uint32_t capacity;
    // 0C
    std::uint32_t unk0C;
    // 10
    std::uint32_t size;
    // 14
    std::uint32_t unk14;
};
static_assert(0x18 == sizeof(StoryEventArray), "array header size");

// Hash table of event identifiers, laid out like the community scatter table.
struct StoryEventIdTable
{
    // 00
    std::uint64_t unk00;
    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t capacity;
    // 10
    std::uint32_t unk10;
    // 14
    std::uint32_t unk14;
    // 18
    void* sentinel;
    // 20
    std::uint64_t unk20;
    // 28
    void* entries;
};
static_assert(0x30 == sizeof(StoryEventIdTable), "scatter table size");

// Recursive lock: owning thread and nesting count.
struct StoryEventLock
{
    // 00
    std::uint32_t owningThread;
    // 04
    std::uint32_t lockCount;
};

class BGSStoryEventManager : public BSTSingletonImplicit<BGSStoryEventManager>
{
public:
    BGSStoryEventManager();
    ~BGSStoryEventManager();

    // The manager is built the first time any thread asks for it.
    static BGSStoryEventManager* GetSingleton();

    // 00
    StoryEventArray registeredEvents;
    // 18
    StoryEventIdTable registeredEventIDs;
    // 48
    StoryEventArray events;
    // 60
    StoryEventLock eventArrayLock;
};
static_assert(0x68 == sizeof(BGSStoryEventManager), "size of the story event manager in the CrashLogger layout");
