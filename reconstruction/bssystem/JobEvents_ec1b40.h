// Source exposure: mixed (the pinned image listing; community declarations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JobEvents_ec1b40, JobEventTable_ec1b40, events, count, sets, unk00, CreateEvents: GUESS(low) STANDIN
// Adapted bodies: none
#pragma once

#include "../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall CreateEventA(void* a_attributes, int a_manualReset, int a_initialState, const char* a_name);

// A group of events of the operating system.
class JobEvents_ec1b40
{
public:
    // Makes the events; each stays set until it is reset by hand.
    explicit JobEvents_ec1b40(std::uint32_t a_count) :
        events(nullptr),
        count(a_count)
    {
        if (a_count != 0) {
            const std::size_t size = a_count * sizeof(void*);
            events = static_cast<void**>(MemoryManager::Instance().Allocate(size, 0, false));
        } else {
            events = nullptr;  // NOTE: a quirk of the original, the pointer is null already
        }
        for (std::uint32_t i = 0; i < count; ++i) {
            void*& event = events[i];
            event = CreateEventA(nullptr, 1, 0, nullptr);
        }
    }

    // Storage of a failed construction goes back through the global sized delete.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void**        events;  // 00
    std::uint32_t count;   // 08
};
static_assert(sizeof(JobEvents_ec1b40) == 0x10, "JobEvents_ec1b40 size");

// The groups of events of the job lists.
class JobEventTable_ec1b40
{
public:
    void CreateEvents(std::uint32_t a_index, std::uint32_t a_count);  // compared: 0xec1b40

    std::uint64_t      unk00;  // 00
    JobEvents_ec1b40** sets;   // 08
};
