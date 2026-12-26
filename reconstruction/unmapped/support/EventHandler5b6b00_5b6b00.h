// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// EventHandler5b6b00, Handle, Handle5b5a10, Handle5b5ff0, Event5b6b00, a_context, a_event, kFirstType, kSecondType, type: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <memory>

struct Event5b6b00
{
    enum : std::uint32_t
    {
        kFirstType = 10,
        kSecondType = 11,
    };

    std::uint32_t type;  // 0
};

class EventHandler5b6b00
{
public:
    // Gives an event of one of two types to its handler.
    static void Handle(std::shared_ptr<Event5b6b00> a_event, void* a_context);  // compared: 0x5b6b00

    static void Handle5b5a10(std::shared_ptr<Event5b6b00> a_event, void* a_context);  // callee at 0x5b5a10, declared only
    static void Handle5b5ff0(std::shared_ptr<Event5b6b00> a_event, void* a_context);  // callee at 0x5b5ff0, declared only
};
