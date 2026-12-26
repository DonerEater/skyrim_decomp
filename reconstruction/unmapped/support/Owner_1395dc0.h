// Source exposure: mixed (function names from the CrashLogger PDB table through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner_1395dc0, Event_1395dc0, EventCopy_1395dc0: GUESS(low) STANDIN
// EventBody12eea70: from bssystem/EventCall1396470.h, labelled there
// Lock13821d0, LockGuard_12f9b10: from FreeFunction_12fb5d0.h, labelled there
// Function139afd0, Context_139afd0: from FreeFunction_139afd0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bssystem/EventCall1396470.h"
#include "FreeFunction_12fb5d0.h"
#include "FreeFunction_139afd0.h"

struct Event_1395dc0
{
    std::uint64_t    unk00;  // 000
    std::uint64_t    unk08;  // 008
    std::uint64_t    unk10;  // 010
    EventBody12eea70 body;   // 018
};

struct EventCopy_1395dc0
{
    explicit EventCopy_1395dc0(Event_1395dc0&& a_event) :
        unk00(a_event.unk00),
        unk10(a_event.unk10),
        body(static_cast<EventBody12eea70&&>(a_event.body))
    {
    }

    std::uint64_t    unk00;  // 000
    std::uint64_t    unk08;  // 008
    std::uint64_t    unk10;  // 010
    EventBody12eea70 body;   // 018
};

struct Owner_1395dc0
{
    std::uint64_t                  unk00;   // 00
    std::weak_ptr<Context_139afd0> target;  // 08

    // Locks the weak target and stops it unless the event carries the ignore code.
    void HandleEvent(Event_1395dc0&& a_event);  // compared: 0x1395dc0
};
static_assert(offsetof(Owner_1395dc0, target) == 0x08, "Owner_1395dc0::target offset");
