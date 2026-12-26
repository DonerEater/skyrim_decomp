// Source exposure: mixed (the pinned image listing with the text literal of a callee; CrashLogger PDB names and community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WebSocketOwner139aa40, Send139aa40, Send139ac00, Request139aa40, Connection1420400, Send1420400, Send14206f0, RefuseDisconnected1397980, NoteActivity139adf0, Completion1397980, Unk1397980, guard, lock, connection, isConnected, unk00, unk38, unk08, a_kind, a_code, a_unk, a_unk1, a_unk2, a_completion: GUESS(low) STANDIN; the refusal reports a lost web socket connection
// Lock13052c0, SharedLockGuard13052c0: declared in FreeFunction_13052c0.h, labelled there
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "FreeFunction_13052c0.h"

// What the caller gets to follow the request with. The default constructor makes one that follows nothing.
class Request139aa40
{
public:
    Request139aa40();  // callee at 0x12ed570
    ~Request139aa40();

private:
    void*         unk00;     // 00
    std::uint64_t unk08[4];  // 08
};
static_assert(sizeof(Request139aa40) == 0x28, "Request139aa40 size");

struct Unk1397980;
struct Completion1397980;

// Open connection that does the sending.
class Connection1420400
{
public:
    Request139aa40 Send1420400(std::uint16_t a_kind, std::uint16_t a_code, Unk1397980* a_unk, Completion1397980* a_completion);                // callee at 0x1420400
    Request139aa40 Send14206f0(std::uint16_t a_kind, std::uint16_t a_code, void* a_unk1, Unk1397980* a_unk2, Completion1397980* a_completion);  // callee at 0x14206f0
};

// Owner of a web socket connection.
class WebSocketOwner139aa40
{
public:
    Request139aa40 Send139aa40(std::uint16_t a_kind, std::uint16_t a_code, Unk1397980* a_unk, Completion1397980* a_completion);
    Request139aa40 Send139ac00(std::uint16_t a_kind, std::uint16_t a_code, void* a_unk1, Unk1397980* a_unk2, Completion1397980* a_completion);

private:
    void RefuseDisconnected1397980(Unk1397980* a_unk, Completion1397980* a_completion);  // callee at 0x1397980
    void NoteActivity139adf0();                                                       // callee at 0x139adf0

    std::uint64_t      unk00[6];     // 00
    Connection1420400* connection;   // 30
    void*              unk38;        // 38
    Lock13052c0        lock;         // 40, guards connection
    std::atomic<bool>  isConnected;  // 48
};
