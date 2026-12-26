// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the compared functions are the compiler's std::allocate_shared; the way a reply becomes a callback follows MakeSocketJob147f580 of unmapped/support/SocketJob147f2e0_147f580.h and .cpp of pull request 4634 at 25741b858b (same contributor, CC0-1.0); members, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructor of SocketCallback145fec0, from the callback in MakeSocketJob147f580 of that pull request 4634 at 25741b858b (same contributor, CC0-1.0)
// SocketPart145fec0, SocketPart14600a0, SocketInterface145fec0, Socket1481210, Socket14795f0, SocketCallback145fec0, SocketReply145fec0, SocketReply14600a0: GUESS(low) STANDIN; the classes are not identified
// TextCallback145fec0, TextFunction145fec0: GUESS(low); short names for types of Callback.h
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low); virtual slots whose names are unknown
// Reply, Destroy, socket, object, release, job, a_job, a_tasks, a_queue, a_callback, a_callable, a_reply, a_params: GUESS(low)
// VirtualTail146b750, VirtualTail146b6f0, Obj1481d80, Obj1479b50, TableStoreLeaf1462110: GUESS(low); merged views, named in comments only
// ContainerAllocator_126cb90, bnet::Callback, bnet::InlineReplyText, bnet_std::void_t, InstanceCounted, Counted3351410, Counted3356640, TaskOwner1382d60, WebSocketJob1463b30: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "../../std/ContainerAllocator_126cb90.h"
#include "Callback.h"
#include "Counted3351410.h"
#include "Counted3356640.h"
#include "InlineReplyText_145df90.h"
#include "InstanceCounted.h"
#include "WebSocketJob1463b30.h"

// The callback of the sockets. Its reply is a text with room for 512 characters.
using TextCallback145fec0 = bnet::Callback<bnet_std::void_t, bnet::InlineReplyText<0x200>>;
static_assert(offsetof(TextCallback145fec0, params) == 0x78, "TextCallback145fec0::params offset");
static_assert(sizeof(TextCallback145fec0) == 0x2C0, "TextCallback145fec0 size");

// The function object that the callback keeps.
using TextFunction145fec0 = TextCallback145fec0::Base::Function;

// What the callback of SocketPart145fec0 calls. The table of its wrapper is 0x1b1dc28.
struct SocketReply145fec0
{
    void operator()(TextCallback145fec0::Params a_params);  // declared only

    // Destroys the wrapper of a reply in the storage of its function object. The merged VirtualTail146b750 has this function with a
    // parameter of its own class; the callback asks for this one.
    static void Destroy(TextFunction145fec0::ICopyableCallable* a_callable);  // callee at 0x146b750, declared only

    WebSocketJob1463b30* job;  // 00
};
static_assert(sizeof(SocketReply145fec0) == 0x08, "SocketReply145fec0 size");

// What the callback of SocketPart14600a0 calls. The table of its wrapper is 0x1b1dc68.
struct SocketReply14600a0
{
    void operator()(TextCallback145fec0::Params a_params);  // declared only

    // Destroys the wrapper of a reply in the storage of its function object. The merged VirtualTail146b6f0 has this function with a
    // parameter of its own class; the callback asks for this one.
    static void Destroy(TextFunction145fec0::ICopyableCallable* a_callable);  // callee at 0x146b6f0, declared only

    WebSocketJob1463b30* job;  // 00
};
static_assert(sizeof(SocketReply14600a0) == 0x08, "SocketReply14600a0 size");

// The callback that sockets and their jobs are made with; a reply of any kind turns into one. The merged bnet::Callback asks for the
// function that destroys the reply, which the code that hands the reply over does not pass. The image shows one
// function table for the callbacks, 0x1b1ca78, so this may not be a class of its own there.
class SocketCallback145fec0 : public TextCallback145fec0
{
public:
    // Adds the function that destroys the reply.
    template <class Reply>
    SocketCallback145fec0(Reply a_reply) : TextCallback145fec0(std::move(a_reply), &Reply::Destroy)
    {
    }
};
static_assert(sizeof(SocketCallback145fec0) == 0x2C0, "SocketCallback145fec0 size");

// What both kinds of socket offer. Table: 0x1b1c828, where all slots are pure. The signatures of slots 01 to 09 are not known.
// The merged TableStoreLeaf1462110 is a view of it with the destructor only.
class SocketInterface145fec0
{
public:
    virtual ~SocketInterface145fec0() = 0;  // 00, callee at 0x1462110, declared only
    virtual void Slot01() = 0;              // 01
    virtual void Slot02() = 0;              // 02
    virtual void Slot03() = 0;              // 03
    virtual void Slot04() = 0;              // 04
    virtual void Slot05() = 0;              // 05
    virtual void Slot06() = 0;              // 06
    virtual void Slot07() = 0;              // 07
    virtual void Slot08() = 0;              // 08
    virtual void Slot09() = 0;              // 09
};
static_assert(sizeof(SocketInterface145fec0) == 0x08, "SocketInterface145fec0 size");

// A socket that is built on a Socket14795f0. guess: the encrypted kind. The merged Obj1481d80 has its destructor only.
class Socket1481210
{
public:
    // guess: a_tasks runs the work of the socket, and a_callback goes to a_queue when the socket is ready.
    Socket1481210(TaskOwner1382d60& a_tasks, void* const& a_queue, const TextCallback145fec0& a_callback);  // callee at 0x1481210, declared only
    ~Socket1481210();  // callee at 0x1481d80, declared only

    void* object;            // 00
    void (*release)(void*);  // 08
};
static_assert(sizeof(Socket1481210) == 0x10, "Socket1481210 size");

// Offers a Socket1481210 through the interface. Tables: 0x1b1c920 and 0x1b1c970.
class SocketPart145fec0 : public SocketInterface145fec0, public InstanceCounted<Counted3356640>
{
public:
    // Makes the socket for a_job.
    SocketPart145fec0(WebSocketJob1463b30& a_job, void* const& a_queue, const SocketCallback145fec0& a_callback) :
        socket(a_job, a_queue, a_callback)
    {
    }

    ~SocketPart145fec0() override;  // 00, declared only
    void Slot01() override;         // 01
    void Slot02() override;         // 02
    void Slot03() override;         // 03
    void Slot04() override;         // 04
    void Slot05() override;         // 05
    void Slot06() override;         // 06
    void Slot07() override;         // 07
    void Slot08() override;         // 08
    void Slot09() override;         // 09

    Socket1481210 socket;  // 10
};
static_assert(offsetof(SocketPart145fec0, socket) == 0x10, "SocketPart145fec0::socket offset");
static_assert(sizeof(SocketPart145fec0) == 0x20, "SocketPart145fec0 size");

// A plain socket. The merged Obj1479b50 has its destructor only.
class Socket14795f0
{
public:
    // guess: a_tasks runs the work of the socket, and a_callback goes to a_queue when the socket is ready.
    Socket14795f0(TaskOwner1382d60& a_tasks, void* const& a_queue, const TextCallback145fec0& a_callback);  // callee at 0x14795f0, declared only
    ~Socket14795f0();  // callee at 0x1479b50, declared only

    void* object;            // 00
    void (*release)(void*);  // 08
};
static_assert(sizeof(Socket14795f0) == 0x10, "Socket14795f0 size");

// Offers a Socket14795f0 through the interface. Tables: 0x1b1c880 and 0x1b1c8d0.
class SocketPart14600a0 : public SocketInterface145fec0, public InstanceCounted<Counted3351410>
{
public:
    // Makes the socket for a_job.
    SocketPart14600a0(WebSocketJob1463b30& a_job, void* const& a_queue, const SocketCallback145fec0& a_callback) :
        socket(a_job, a_queue, a_callback)
    {
    }

    ~SocketPart14600a0() override;  // 00, declared only
    void Slot01() override;         // 01
    void Slot02() override;         // 02
    void Slot03() override;         // 03
    void Slot04() override;         // 04
    void Slot05() override;         // 05
    void Slot06() override;         // 06
    void Slot07() override;         // 07
    void Slot08() override;         // 08
    void Slot09() override;         // 09

    Socket14795f0 socket;  // 10
};
static_assert(offsetof(SocketPart14600a0, socket) == 0x10, "SocketPart14600a0::socket offset");
static_assert(sizeof(SocketPart14600a0) == 0x20, "SocketPart14600a0 size");
