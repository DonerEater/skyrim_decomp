// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the way a reply becomes a callback follows SocketPart145fec0 of unmapped/support/SocketPart145fec0.h of the open pull request 4713 at 492003c5b8 (same contributor, CC0-1.0); the lock guard is adapted from the merged Owner130ae00_130ae00 (unmapped/support); members, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SectionLock146dc10, from SharedLock130ae00 (reconstruction/unmapped/support/Owner130ae00_130ae00.h)
// WebSocketJob146dc10, SectionLock146dc10, FrameBytes146dc10, FrameReply146dc10, FrameCallback146dc10, FrameFunction146dc10: GUESS(low) STANDIN; the classes are not identified
// Function146dc10, Function146d930, SendControlFrame, Destroy, FrameKind146dc10, kPong: GUESS(low); that the function answers a ping is a guess from the kind of frame, 10, which the WebSocket protocol uses for that
// section, held, bytes, length, connection, a_section, a_params, a_callable, a_payload, a_kind, a_queue, a_callback, guard: GUESS(low)
// VirtualTail146b6b0, WebSocketJob1463b30, Terminate: GUESS(low); merged views, named in comments only
// AsyncOperationProxy, bnet::Callback, bnet::EmptyReply1302780, bnet::InlineReplyText, JobBase1460280, SocketListener14630c0, CriticalSection, EnterShared12ed490, LeaveShared12ed4a0: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/AsyncOperationProxy_1290ca0.h"
#include "Callback.h"
#include "InlineReplyText_145df90.h"
#include "Owner130ae00_130ae00.h"
#include "WebSocketJob1463b30.h"

// Holds a lock, when there is one, for the length of a scope.
class SectionLock146dc10
{
public:
    // Takes the lock.
    explicit SectionLock146dc10(CriticalSection* a_section) :
        held(a_section)
    {
        if (held) {
            EnterShared12ed490(held);
        }
    }

    // Releases the lock again.
    ~SectionLock146dc10()
    {
        if (held) {
            LeaveShared12ed4a0(held);
        }
    }

    CriticalSection* held;  // 00
};
static_assert(sizeof(SectionLock146dc10) == 0x08, "SectionLock146dc10 size");

// Bytes that belong to someone else, and how many there are.
struct FrameBytes146dc10
{
    const char* bytes;   // 00
    std::size_t length;  // 08
};
static_assert(sizeof(FrameBytes146dc10) == 0x10, "FrameBytes146dc10 size");

// The callback of a frame that is sent. Its reply has no contents. The table is 0x1ae7b00.
using FrameCallback146dc10 = bnet::Callback<bnet::EmptyReply1302780, bnet::InlineReplyText<0x200>>;
static_assert(offsetof(FrameCallback146dc10, params) == 0x78, "FrameCallback146dc10::params offset");
static_assert(sizeof(FrameCallback146dc10) == 0x2C0, "FrameCallback146dc10 size");

// The function object that the callback keeps.
using FrameFunction146dc10 = FrameCallback146dc10::Base::Function;

// What the callback of the frame calls. The table of its wrapper is 0x1b1d960.
struct FrameReply146dc10
{
    void operator()(FrameCallback146dc10::Params a_params);  // declared only

    // Destroys the wrapper of a reply in the storage of its function object. The merged VirtualTail146b6b0 has this function with a
    // parameter of its own class; the callback asks for this one.
    static void Destroy(FrameFunction146dc10::ICopyableCallable* a_callable);  // callee at 0x146b6b0, declared only

    std::uint64_t connection;  // 00, the number of the job's listener
};
static_assert(sizeof(FrameReply146dc10) == 0x08, "FrameReply146dc10 size");

// The kinds of frame.
enum class FrameKind146dc10 : std::uint8_t
{
    kPong = 10,
};

// The job of a connection. The merged WebSocketJob1463b30 has its bases and slots, but neither its own members, which start with the
// lock, nor these two functions.
class WebSocketJob146dc10 : public JobBase1460280, public SocketListener14630c0
{
public:
    // Sends the bytes in a frame of the pong kind, under the lock, with a callback that keeps the number of the listener.
    AsyncOperationProxy Function146dc10(FrameBytes146dc10 a_payload);  // compared: 0x146dc10

    // guess: sends one frame and hands the callback to a_queue afterwards.
    AsyncOperationProxy Function146d930(const FrameBytes146dc10& a_payload, FrameKind146dc10 a_kind, void* const& a_queue,
                                        const FrameCallback146dc10& a_callback);  // callee at 0x146d930, declared only

    // Sends a frame that belongs to the connection itself, whose callback goes to no queue. guess: that this is a step of its own;
    // Terminate, at 0x146ced0, and slot 03, at 0x14661a0, contain the same step with the kinds 8 and 9.
    AsyncOperationProxy SendControlFrame(FrameBytes146dc10 a_payload, FrameKind146dc10 a_kind, const FrameCallback146dc10& a_callback)
    {
        return Function146d930(a_payload, a_kind, nullptr, a_callback);
    }

    CriticalSection section;  // 1A0
};
static_assert(offsetof(WebSocketJob146dc10, section) == 0x1A0, "WebSocketJob146dc10::section offset");
