// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function59bb40, Function59d030, Function59d5e0, Event_59bb40, EventKind_59bb40, kind, kSubmit, kProgress, kFinish, a_event, a_finished, result: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

// The three kinds of event that are handled here.
enum class EventKind_59bb40 : std::uint32_t
{
    kSubmit = 0x12D,
    kProgress = 0x12E,
    kFinish = 0x12F
};

struct Event_59bb40
{
    EventKind_59bb40 kind;  // 00
};

bool Function59d030(std::shared_ptr<Event_59bb40> a_event, bool a_finished);  // external: 0x59d030
bool Function59d5e0(std::shared_ptr<Event_59bb40> a_event);                   // external: 0x59d5e0

bool Function59bb40(std::shared_ptr<Event_59bb40> a_event);  // compared: 0x59bb40
