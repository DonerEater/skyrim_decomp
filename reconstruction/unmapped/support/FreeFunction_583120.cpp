// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x583120 Function583120
#include "FreeFunction_583120.h"

// Passes the message to its registered handler, or reports that it has none; true when its kind was not accepted or is forced.
bool Function583120(std::shared_ptr<Message_583120> a_message)
{
    bool rejected = !IsAccepted_591b80(a_message->kind);
    if (a_message->kind == kForcedKind_583120) {
        rejected = true;
    }
    const std::uint32_t id = a_message->handler;
    Handler_583120* const handler = FindHandler_583120(id);
    if (handler) {
        handler->Handle_5838b0(a_message->name ? a_message->name : g_empty_1b58020, a_message->body);
    } else {
        Report_587640(0x32, a_message->body, id, true);
    }
    return rejected;
}
