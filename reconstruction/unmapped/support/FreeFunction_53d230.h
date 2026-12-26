// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, community declarations, names from the image's run-time type information through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSStoryEvent: declared and labelled in the included header
// IAllocatorFunctor, array_reserve, BSTArrayHeapAllocator: declared in unmapped/represented/BSTArrayReserve.h
// Function53d230, StoryEventArray53d230, StoryEventCount53d230, AppendIndex, size: GUESS(low)
#pragma once

#include "../../skyrim_shared/quest/BGSStoryEvent_532790.h"
#include "../represented/BSTArrayReserve.h"

#include <cstddef>
#include <cstdint>

// The element count, as the merged bscore/BSTArrayAppendBase.h declares it for its own functor class.
struct StoryEventCount53d230
{
    // Makes room for one more element and returns its index, or -1 when there is no memory.
    std::uint32_t AppendIndex(const array_reserve::IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elementSize);  // callee at 0xce0a20

    std::uint32_t size;  // 00
};

// The queue of story events.
struct StoryEventArray53d230 : array_reserve::BSTArrayHeapAllocator, StoryEventCount53d230
{
};
static_assert(sizeof(StoryEventArray53d230) == 0x18, "StoryEventArray53d230 size");

std::uint32_t Function53d230(StoryEventArray53d230* a_events, const BGSStoryEvent& a_event);  // compared: 0x53d230
