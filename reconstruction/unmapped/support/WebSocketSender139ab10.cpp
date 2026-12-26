// Source exposure: mixed (this project's unit for 0x139ac00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x139ab10 WebSocketSender139ab10::Send139ab10
// 0x139acf0 WebSocketSender139ab10::Send139acf0
#include "WebSocketSender139ab10.h"

// Sends a message with a text. Without a connection the completion is told so and the caller gets an empty request.
Request139aa40 WebSocketSender139ab10::Send139ab10(std::uint16_t a_kind, std::uint16_t a_code, Value139ab10 a_value, Unk1397980* a_unk, Completion1397980* a_completion)
{
    SharedLockGuard13052c0 guard(&lock);
    if (!isConnected) {
        RefuseDisconnected1397980(a_unk, a_completion);
        return Request139aa40();
    } else {
        NoteActivity139adf0();
        return connection->Send1420530(a_kind, a_code, a_value, a_unk, a_completion);
    }
}

// The same for a message with one more part.
Request139aa40 WebSocketSender139ab10::Send139acf0(std::uint16_t a_kind, std::uint16_t a_code, void* a_unk1, Value139ab10 a_value, Unk1397980* a_unk2, Completion1397980* a_completion)
{
    SharedLockGuard13052c0 guard(&lock);
    if (!isConnected) {
        RefuseDisconnected1397980(a_unk2, a_completion);
        return Request139aa40();
    } else {
        NoteActivity139adf0();
        return connection->Send1420850(a_kind, a_code, a_unk1, a_value, a_unk2, a_completion);
    }
}
