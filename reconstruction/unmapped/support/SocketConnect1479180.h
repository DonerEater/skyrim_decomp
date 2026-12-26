// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and its import table; the callback, the reply text and the wide text are the merged classes of Callback.h, InlineReplyText_145df90.h and InlineText_12dc0e0.h in unmapped/support.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// SocketConnect1479180, SocketOperation1479180, SocketNode1479180, ConnectCallback1479180, ConnectFunction1479180, ConnectReply1479180, MakeSocketConnect1479180: GUESS(low) STANDIN; the classes are not identified
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, NodeSlot04, unk08, flag10, flag11, inner, mutex, unk20, GetId: GUESS(low)
// socket, host, port, event, callback, queue, owner, a_params, a_unk, a_socket, a_host, a_port, a_callback, a_queue, a_reply, a_event, a_callable: GUESS(low)
// CloseSocketEvent147a540, DestroyCallable147b740: GUESS(low); named after addresses
// WSACreateEvent: OBSERVED; the name in the import table of the image
// bnet::Callback, bnet::InlineReplyText, bnet::UniquePtr, bnet::impl::AsyncOperation, bnet_std::void_t, InnerNode130a840, RefMutex130a840, InlineText_12dc0e0: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>

#include "Callback.h"
#include "InlineReplyText_145df90.h"
#include "InlineText_12dc0e0.h"
#include "Object130a390.h"
#include "UniquePtr.h"

// Makes an event object of the socket library.
extern "C" __declspec(dllimport) void* WSACreateEvent();

// Closes such an event; does nothing without one.
void CloseSocketEvent147a540(void* a_event);  // callee at 0x147a540, declared only

// The callback of the operation. Its reply is a text with room for 512 characters.
using ConnectCallback1479180 = bnet::Callback<bnet_std::void_t, bnet::InlineReplyText<0x200>>;
static_assert(offsetof(ConnectCallback1479180, params) == 0x78, "ConnectCallback1479180::params offset");
static_assert(sizeof(ConnectCallback1479180) == 0x2C0, "ConnectCallback1479180 size");

// The function object that the callback keeps.
using ConnectFunction1479180 = ConnectCallback1479180::Base::Function;

// Destroys a callable in the storage of its function object. The merged VirtualTail147b740 and CallableBinder_130b8e0 have this
// function with a parameter of their own class or with none; the callback asks for this one.
void DestroyCallable147b740(ConnectFunction1479180::ICopyableCallable* a_callable);  // callee at 0x147b740, declared only

// What the operation calls when it is done. The merged ReplyHandler1478ca0 is the same callable, but its parameters carry a
// text without a default constructor, which a callback that has no reply yet needs.
struct ConnectReply1479180
{
    void operator()(ConnectCallback1479180::Params a_params);  // callee at 0x1478ca0

    void* owner;  // 00
    void* queue;  // 08
};
static_assert(sizeof(ConnectReply1479180) == 0x10, "ConnectReply1479180 size");

// The first base of the operation. Table: 0x1afd3e0. The merged views of the class, PrimaryBase130a390 and Operation147a640
// among them, have no constructor that sets the members, which is part of the function compared here.
class SocketOperation1479180
{
public:
    // Starts as an operation that has neither ended nor been cancelled. guess: that this is what the members stand for.
    SocketOperation1479180() :
        unk08(0),
        flag10(false),
        flag11(false)
    {
    }

    virtual ~SocketOperation1479180();         // 00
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
static_assert(offsetof(SocketOperation1479180, flag10) == 0x10, "SocketOperation1479180::flag10 offset");
static_assert(sizeof(SocketOperation1479180) == 0x18, "SocketOperation1479180 size");

// The second base, a node that a peer may point back to. Table: 0x1ae8920. The merged views Node130a390 and Object130a2b0
// have no constructor, while the image calls one.
class SocketNode1479180 : public bnet::impl::AsyncOperation
{
public:
    SocketNode1479180();            // callee at 0x1390450, declared only
    ~SocketNode1479180() override;  // 03, callee at 0x130a2b0, declared only
    virtual void NodeSlot04();      // 04, 0x130ae00

    // The number that the base's constructor gives each operation.
    std::uint64_t GetId() const { return unk08; }

    InnerNode130a840* inner;  // 10
    RefMutex130a840*  mutex;  // 18
    void*             unk20;  // 20
};
static_assert(offsetof(SocketNode1479180, inner) == 0x10, "SocketNode1479180::inner offset");
static_assert(sizeof(SocketNode1479180) == 0x28, "SocketNode1479180 size");

// An operation on a socket for one host and port. guess: it connects. Tables: 0x1b1f340 and 0x1b1f378. The merged Owner147a640
// is a partial view of it from slot 06, with the callback as its only member.
class SocketConnect1479180 : public SocketOperation1479180, public SocketNode1479180
{
public:
    // Copies the host and the callback, makes the event and gives the copied callback the number of this operation.
    // The queue comes by reference and is read last.
    SocketConnect1479180(std::uint64_t* a_socket, const wchar_t* a_host, std::uint16_t a_port,
                         const ConnectCallback1479180& a_callback, void* const& a_queue) :
        socket(a_socket),
        host(a_host),
        port(a_port),
        event(WSACreateEvent(), &CloseSocketEvent147a540),
        callback(a_callback.Clone()),
        queue(a_queue)
    {
        callback->params.requestId = GetId();
    }

    ~SocketConnect1479180() override;           // 00, 0x1479e40
    void Slot02() override;                     // 02, 0x147b0d0
    void Slot03() override;                     // 03, 0x147a710
    void Slot04() override;                     // 04, 0x147a5f0
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x147aee0
    bool Slot06() override;                     // 06, 0x147a640
    void AsyncSlot00() override;                // 0x147a4c0, for the base at 0x18
    float AsyncSlot01() override;               // 0x147b140, for the base at 0x18

    std::uint64_t*                           socket;    // 040, guess: where the owner keeps its socket handle
    InlineText_12dc0e0<0x40>                 host;      // 048, its append method is the callee at 0x147a210
    std::uint16_t                            port;      // 0E8
    std::unique_ptr<void, void (*)(void*)>   event;     // 0F0
    bnet::UniquePtr<ConnectCallback1479180>  callback;  // 100
    void*                                    queue;     // 110, guess: the queue the callback goes to
};
static_assert(offsetof(SocketConnect1479180, socket) == 0x40, "SocketConnect1479180::socket offset");
static_assert(offsetof(SocketConnect1479180, host) == 0x48, "SocketConnect1479180::host offset");
static_assert(offsetof(SocketConnect1479180, port) == 0xE8, "SocketConnect1479180::port offset");
static_assert(offsetof(SocketConnect1479180, event) == 0xF0, "SocketConnect1479180::event offset");
static_assert(offsetof(SocketConnect1479180, callback) == 0x100, "SocketConnect1479180::callback offset");
static_assert(offsetof(SocketConnect1479180, queue) == 0x110, "SocketConnect1479180::queue offset");
static_assert(sizeof(SocketConnect1479180) == 0x118, "SocketConnect1479180 size");

// Makes a new operation with memory from the global hook. a_reply becomes its callback.
SocketConnect1479180* MakeSocketConnect1479180(std::uint64_t* a_socket, const wchar_t* const& a_host, const std::uint16_t& a_port,
                                               void* const& a_queue, const ConnectReply1479180& a_reply);  // compared: 0x1479180
