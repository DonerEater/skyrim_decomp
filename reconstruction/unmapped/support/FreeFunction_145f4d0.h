// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Service145f4d0, Settings145f4d0, Callback145f4d0, Bytes145f4d0, data, size, Peer145f4d0, Unk_00, unk08, unk20, target, lock, Handle145f4d0, Block145f4d0, first, last, limit, length, room, Task145f4d0, shared_ptr, a_service, a_bytes, a_flag, a_settings, a_callback, unk008, unk010, peer, service, unk050, callback, handle, message, Function145f4d0: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "Allocator3356368.h"

struct Service145f4d0;
struct Settings145f4d0;
struct Callback145f4d0;

// A run of bytes that is kept elsewhere.
struct Bytes145f4d0
{
    const std::uint8_t* data;  // 00
    std::size_t         size;  // 08
};

// The side of a task that others can refer to.
class Peer145f4d0
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t unk08;   // 08
    void*         target;  // 10
    void*         lock;    // 18, shared with everyone who refers to the task
    std::uint64_t unk20;   // 20
};
static_assert(sizeof(Peer145f4d0) == 0x28, "Peer145f4d0 size");

// The handle through which the task refers to an operation. The merged bnet::AsyncOperationProxy (PeerLink1284e80.h) has the same layout.
class Handle145f4d0
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t unk08;   // 08
    void*         target;  // 10
    void*         lock;    // 18
    std::uint64_t unk20;   // 20
};
static_assert(sizeof(Handle145f4d0) == 0x28, "Handle145f4d0 size");

// Bytes with room for a thousand in the object; more of them live in a block.
struct Block145f4d0
{
    std::uint8_t* first;        // 00
    std::uint8_t* last;         // 08
    std::uint8_t* limit;        // 10
    std::size_t   length;       // 18
    std::uint8_t  room[0x3E8];  // 20
};

// Sends the bytes to the service as one message.
class Task145f4d0
{
public:
    // callee at 0x1461210
    Task145f4d0(std::shared_ptr<Service145f4d0> a_service, Bytes145f4d0 a_bytes, bool a_flag, Settings145f4d0& a_settings, Callback145f4d0& a_callback);

    virtual void Unk_00();  // 00

    std::uint64_t                 unk008;    // 008
    std::uint16_t                 unk010;    // 010
    Peer145f4d0                   peer;      // 018
    std::shared_ptr<Service145f4d0> service;  // 040
    void*                         unk050;    // 050, what the settings begin with
    void*                         callback[2];  // 058, filled by the callback given
    Handle145f4d0                 handle;    // 068
    Block145f4d0                  message;   // 090
};
static_assert(offsetof(Task145f4d0, service) == 0x40, "Task145f4d0::service offset");
static_assert(offsetof(Task145f4d0, message) == 0x90, "Task145f4d0::message offset");
static_assert(sizeof(Task145f4d0) == 0x498, "Task145f4d0 size");

// compared: 0x145f4d0
Task145f4d0* Function145f4d0(const std::shared_ptr<Service145f4d0>& a_service, const Bytes145f4d0& a_bytes, const bool& a_flag,
    Settings145f4d0& a_settings, Callback145f4d0& a_callback);
