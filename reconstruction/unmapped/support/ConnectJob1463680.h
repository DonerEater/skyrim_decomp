// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: the job follows ConnectJob145f2b0 of unmapped/support/ConnectJob145f2b0.h of the open pull request 4713 at 492003c5b8 (same contributor, CC0-1.0), with the merged classes whose destructors have bodies; members, table and size are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none; the compared destructor is the compiler's
// ConnectJob1463680, SocketInterface1463680: GUESS(low) STANDIN; the classes are not identified
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, a_unk: GUESS(low); virtual slots whose names are unknown
// socket, host, port, queue, callback, connection: GUESS(low)
// bnet::BaseCallback, bnet::UniquePtr: EXE_RTTI; declared in the included headers; that the members are of these types is a guess
// DeletingLeaf13826f0, PrimaryBase130a390, InlineText_12dc0e0, Operation1463900: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../leaves/DeletingLeaf13826f0.h"
#include "InlineText_12dc0e0_14605e0.h"
#include "Job1463900.h"
#include "UniquePtr.h"

// What the sockets offer to their jobs. Table: 0x1b1c828; only shared here.
class SocketInterface1463680;

// A job that connects a socket to a host. Table: 0x1b1cb10. The job's base is PrimaryBase130a390 of Object130a390.h; it is
// taken from the merged unit of its destructor here, where the destructor has a body.
class ConnectJob1463680 : public DeletingLeaf13826f0
{
public:
    ConnectJob1463680();
    ~ConnectJob1463680() override = default;   // 00, compared with its deallocation: 0x1463680
    virtual std::int32_t Slot01();             // 01, 0x12fc950
    virtual void Slot02();                     // 02, 0x1466c40
    virtual void Slot03();                     // 03, 0x1382d50
    virtual void Slot04();                     // 04, 0x1465e00
    virtual void Slot05(std::uint64_t a_unk);  // 05, 0x12fc360
    virtual bool Slot06();                     // 06, 0x1465ef0

    std::shared_ptr<SocketInterface1463680> socket;      // 018
    InlineText_12dc0e0<0x80>                host{ L"" };  // 028; a default for the empty constructor only
    std::uint16_t                           port;        // 148
    void*                                   queue;       // 150, guess: the queue the callback goes to
    bnet::UniquePtr<bnet::BaseCallback>     callback;    // 158
    Operation1463900                        connection;  // 168
};
static_assert(offsetof(ConnectJob1463680, socket) == 0x18, "ConnectJob1463680::socket offset");
static_assert(offsetof(ConnectJob1463680, host) == 0x28, "ConnectJob1463680::host offset");
static_assert(offsetof(ConnectJob1463680, port) == 0x148, "ConnectJob1463680::port offset");
static_assert(offsetof(ConnectJob1463680, queue) == 0x150, "ConnectJob1463680::queue offset");
static_assert(offsetof(ConnectJob1463680, callback) == 0x158, "ConnectJob1463680::callback offset");
static_assert(offsetof(ConnectJob1463680, connection) == 0x168, "ConnectJob1463680::connection offset");
static_assert(sizeof(ConnectJob1463680) == 0x190, "the size its deleting destructor frees");
