// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the function follows MakeSocketJob147f580 of unmapped/support/SocketJob147f2e0_147f580.cpp and the first base follows JobBase147f2e0 of unmapped/support/SocketJob147f2e0.h, both of pull request 4634 at 25741b858b (same contributor, CC0-1.0); members, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the function and the constructor of JobBase145f2b0, from MakeSocketJob147f580 and JobBase147f2e0 of that pull request 4634 at 25741b858b (same contributor, CC0-1.0)
// ConnectJob145f2b0, JobBase145f2b0, HostText145f2b0, a_text, unk000, ConnectReply145f2b0, MakeConnectJob145f2b0: GUESS(low) STANDIN; the classes are not identified
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06: GUESS(low); virtual slots whose names are unknown
// unk08, flag10, flag11, socket, host, port, queue, callback, connection, job, Destroy: GUESS(low)
// a_unk, a_socket, a_host, a_port, a_queue, a_callback, a_reply, a_params, a_callable: GUESS(low)
// VirtualTail146b6d0, PrimaryBase130a390, Job1446a40: GUESS(low); merged views, named in comments only
// AsyncOperationProxy, SocketInterface145fec0, SocketCallback145fec0, TextCallback145fec0, TextFunction145fec0, InlineText_12dc0e0, bnet::UniquePtr, WebSocketJob1463b30: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bsmain/AsyncOperationProxy_1290ca0.h"
#include "InlineText_12dc0e0_14605e0.h"
#include "SocketPart145fec0.h"
#include "UniquePtr.h"

// The first base of the job. Table: 0x1afd3e0. The merged views of the class, PrimaryBase130a390 and Job1446a40 among them,
// have no constructor that sets the members, which is part of the function compared here.
class JobBase145f2b0
{
public:
    // Starts as a job that has neither ended nor been cancelled. guess: that this is what the members stand for.
    JobBase145f2b0() :
        unk08(0),
        flag10(false),
        flag11(false)
    {
    }

    virtual ~JobBase145f2b0();                 // 00, callee at 0x1382630, declared only
    virtual std::int32_t Slot01();             // 01
    virtual void Slot02();                     // 02
    virtual void Slot03();                     // 03
    virtual void Slot04();                     // 04
    virtual void Slot05(std::uint64_t a_unk);  // 05
    virtual bool Slot06() = 0;                 // 06

    std::atomic<std::uint64_t> unk08;   // 08
    std::atomic<bool>          flag10;  // 10
    std::atomic<bool>          flag11;  // 11
};
static_assert(offsetof(JobBase145f2b0, flag10) == 0x10, "JobBase145f2b0::flag10 offset");
static_assert(offsetof(JobBase145f2b0, flag11) == 0x11, "JobBase145f2b0::flag11 offset");
static_assert(sizeof(JobBase145f2b0) == 0x18, "JobBase145f2b0 size");

// Wide text with room for 128 characters in place. The merged InlineText_12dc0e0 has the constructor with its body; this is the text as
// its users see it, with the constructor and the destructor declared only.
class HostText145f2b0
{
public:
    // Copies a_text.
    HostText145f2b0(const wchar_t* a_text);  // callee at 0x14605e0
    ~HostText145f2b0();                      // callee at 0x12f9ac0

    std::uint64_t unk000[0x120 / 8];  // 000
};
static_assert(sizeof(HostText145f2b0) == sizeof(InlineText_12dc0e0<0x80>), "HostText145f2b0 size");

// A job that connects a socket to a host. guess: slot 02 asks the socket for the connection. Table: 0x1b1cb10.
class ConnectJob145f2b0 : public JobBase145f2b0
{
public:
    // Shares the socket and copies the host and the callback. The connection is not started here. The queue comes by reference and is
    // read after the host is copied.
    ConnectJob145f2b0(std::shared_ptr<SocketInterface145fec0> a_socket, const wchar_t* a_host, std::uint16_t a_port,
                      void* const& a_queue, const SocketCallback145fec0& a_callback) :
        socket(a_socket),
        host(a_host),
        port(a_port),
        queue(a_queue),
        callback(a_callback.Clone())
    {
    }

    ~ConnectJob145f2b0() override;  // 00, 0x1463680, declared only
    void Slot02() override;         // 02, 0x1466c40
    void Slot04() override;         // 04, 0x1465e00
    bool Slot06() override;         // 06, 0x1465ef0

    std::shared_ptr<SocketInterface145fec0> socket;      // 018
    HostText145f2b0                         host;        // 028
    std::uint16_t                           port;        // 148
    void*                                   queue;       // 150, guess: the queue the callback goes to
    bnet::UniquePtr<TextCallback145fec0>    callback;    // 158
    AsyncOperationProxy                     connection;  // 168, its constructor is the callee at 0x12ed570
};
static_assert(offsetof(ConnectJob145f2b0, socket) == 0x18, "ConnectJob145f2b0::socket offset");
static_assert(offsetof(ConnectJob145f2b0, host) == 0x28, "ConnectJob145f2b0::host offset");
static_assert(offsetof(ConnectJob145f2b0, port) == 0x148, "ConnectJob145f2b0::port offset");
static_assert(offsetof(ConnectJob145f2b0, queue) == 0x150, "ConnectJob145f2b0::queue offset");
static_assert(offsetof(ConnectJob145f2b0, callback) == 0x158, "ConnectJob145f2b0::callback offset");
static_assert(offsetof(ConnectJob145f2b0, connection) == 0x168, "ConnectJob145f2b0::connection offset");
static_assert(sizeof(ConnectJob145f2b0) == 0x190, "ConnectJob145f2b0 size");

// What the callback of the job calls. The table of its wrapper is 0x1b1dae8.
struct ConnectReply145f2b0
{
    void operator()(TextCallback145fec0::Params a_params);  // declared only

    // Destroys the wrapper of a reply in the storage of its function object. The merged VirtualTail146b6d0 has this function with a
    // parameter of its own class; the callback asks for this one.
    static void Destroy(TextFunction145fec0::ICopyableCallable* a_callable);  // callee at 0x146b6d0, declared only

    WebSocketJob1463b30* job;  // 00
};
static_assert(sizeof(ConnectReply145f2b0) == 0x08, "ConnectReply145f2b0 size");

// Makes a new job with memory from the global hook. a_reply becomes its callback.
ConnectJob145f2b0* MakeConnectJob145f2b0(const std::shared_ptr<SocketInterface145fec0>& a_socket, const wchar_t* const& a_host,
                                         const std::uint16_t& a_port, void* const& a_queue, const ConnectReply145f2b0& a_reply);  // compared: 0x145f2b0
