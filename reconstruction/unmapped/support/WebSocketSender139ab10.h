// Source exposure: mixed (this project's unit for 0x139ac00; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Value139ab10, Connection139ab10, WebSocketSender139ab10: GUESS(low) STANDIN
// unk00, text, length, Send1420530, a_kind, a_code, a_value, a_unk, a_completion, Send1420850, a_unk1, a_unk2, Send139ab10, Send139acf0, RefuseDisconnected1397980, NoteActivity139adf0, connection, unk38, lock, isConnected, guard: GUESS(low)
// Request139aa40, Unk1397980, Completion1397980, SharedLockGuard13052c0, Lock13052c0: from the included headers, labelled there
#pragma once

#include "unmapped/support/WebSocketOwner139aa40.h"

#include <atomic>
#include <cstddef>
#include <cstdint>

// The text of a message and its length, as the caller at 0x1389f30 passes them.
struct Value139ab10
{
    Value139ab10(const char* a_text, std::size_t a_length) : text(a_text), length(a_length) {}

    const char* text;    // 00
    std::size_t length;  // 08
};

class Connection139ab10
{
public:
    Request139aa40 Send1420530(std::uint16_t a_kind, std::uint16_t a_code, Value139ab10 a_value, Unk1397980* a_unk, Completion1397980* a_completion);                 // callee at 0x1420530
    Request139aa40 Send1420850(std::uint16_t a_kind, std::uint16_t a_code, void* a_unk1, Value139ab10 a_value, Unk1397980* a_unk2, Completion1397980* a_completion);  // callee at 0x1420850
};

// The same object as WebSocketOwner139aa40 of the included header, with two more ways to send.
class WebSocketSender139ab10
{
public:
    Request139aa40 Send139ab10(std::uint16_t a_kind, std::uint16_t a_code, Value139ab10 a_value, Unk1397980* a_unk, Completion1397980* a_completion);                 // compared: 0x139ab10
    Request139aa40 Send139acf0(std::uint16_t a_kind, std::uint16_t a_code, void* a_unk1, Value139ab10 a_value, Unk1397980* a_unk2, Completion1397980* a_completion);  // compared: 0x139acf0

private:
    void RefuseDisconnected1397980(Unk1397980* a_unk, Completion1397980* a_completion);  // callee at 0x1397980
    void NoteActivity139adf0();                                                       // callee at 0x139adf0

    std::uint64_t        unk00[6];    // 00
    Connection139ab10*   connection;  // 30
    void*                unk38;       // 38
    Lock13052c0          lock;         // 40, guards connection
    std::atomic<bool>    isConnected;  // 48
};
