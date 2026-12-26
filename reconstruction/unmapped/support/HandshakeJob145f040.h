// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the job, its base, its callback and the function follow ConnectJob145f2b0 of unmapped/support/ConnectJob145f2b0.h and .cpp and SocketPart145fec0.h of the open pull request 4713 at 492003c5b8 (same contributor, CC0-1.0); members, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: MakeHandshakeJob145f040 and the constructors of JobBase145f040, HandshakeJob145f040 and HandshakeCallback145f040, from ConnectJob145f2b0 and SocketPart145fec0 of that pull request 4713 at 492003c5b8 (same contributor, CC0-1.0)
// HandshakeJob145f040, JobBase145f040, RequestText145f040, KeyText145f040, TextView145f040, PlainView145f040, SocketInterface145f040, HandshakeReply145f040, HandshakeCallback145f040, MakeHandshakeJob145f040: GUESS(low) STANDIN; the classes are not identified
// TextCallback145f040, TextFunction145f040: GUESS(low); short names for types of Callback.h
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06: GUESS(low); virtual slots whose names are unknown
// unk08, flag10, flag11, request, socket, queue, callback, operation, isSent, heap, length, characters, text, job, Reply, Destroy: GUESS(low)
// a_unk, a_socket, a_key, a_first, a_second, a_third, a_queue, a_callback, a_reply, a_params, a_callable, a_other: GUESS(low)
// VirtualTail146b6e0, PrimaryBase130a390, WebSocketJob1463b30: GUESS(low); merged views, named in comments only
// AsyncOperationProxy, Obj13dfe50, bnet::Callback, bnet::InlineReplyText, bnet::UniquePtr, bnet_std::void_t: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

#include "../../bsmain/AsyncOperationProxy_1290ca0.h"
#include "Callback.h"
#include "InlineReplyText_145df90.h"
#include "Obj13dfe50.h"
#include "UniquePtr.h"

// The callback of the job. Its reply is a text with room for 512 characters.
using TextCallback145f040 = bnet::Callback<bnet_std::void_t, bnet::InlineReplyText<0x200>>;
static_assert(offsetof(TextCallback145f040, params) == 0x78, "TextCallback145f040::params offset");
static_assert(sizeof(TextCallback145f040) == 0x2C0, "TextCallback145f040 size");

// The function object that the callback keeps.
using TextFunction145f040 = TextCallback145f040::Base::Function;

// The first base of the job. Table: 0x1afd3e0. The merged views of the class, PrimaryBase130a390 among them, have no constructor
// that sets the members, which is part of the function compared here.
class JobBase145f040
{
public:
    // Starts as a job that has neither ended nor been cancelled. guess: that this is what the members stand for.
    JobBase145f040() :
        unk08(0),
        flag10(false),
        flag11(false)
    {
    }

    virtual ~JobBase145f040();                 // 00, callee at 0x1382630, declared only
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
static_assert(offsetof(JobBase145f040, flag10) == 0x10, "JobBase145f040::flag10 offset");
static_assert(offsetof(JobBase145f040, flag11) == 0x11, "JobBase145f040::flag11 offset");
static_assert(sizeof(JobBase145f040) == 0x18, "JobBase145f040 size");

// Characters that belong to someone else, and how many there are.
struct TextView145f040
{
    // Copies the pointer and the length.
    TextView145f040(const TextView145f040& a_other) :
        text(a_other.text),
        length(a_other.length)
    {
    }

    const char* text;    // 00
    std::size_t length;  // 08
};
static_assert(sizeof(TextView145f040) == 0x10, "TextView145f040 size");

// The same without a copy constructor of its own. guess: that the third text of a request is of another class than the first two.
struct PlainView145f040
{
    const char* text;    // 00
    std::size_t length;  // 08
};
static_assert(sizeof(PlainView145f040) == 0x10, "PlainView145f040 size");

// The text that receives the key of a request; not declared further.
struct KeyText145f040;

// The text of a request, with room for 0x830 characters in place.
class RequestText145f040
{
public:
    // guess: writes the request from the three texts and puts a new random key into a_key.
    RequestText145f040(TextView145f040 a_first, TextView145f040 a_second, PlainView145f040 a_third,
                       KeyText145f040& a_key);  // callee at 0x14693d0, declared only

    Obj13dfe50  heap;               // 000
    std::size_t length;             // 018
    char        characters[0x830];  // 020
};
static_assert(offsetof(RequestText145f040, characters) == 0x20, "RequestText145f040::characters offset");
static_assert(sizeof(RequestText145f040) == 0x850, "RequestText145f040 size");

// What the sockets offer to their jobs. Table: 0x1b1c828; only shared here.
class SocketInterface145f040;

// What the callback of the job calls. The table of its wrapper is 0x1b1db28.
struct HandshakeReply145f040
{
    void operator()(TextCallback145f040::Params a_params);  // declared only

    // Destroys the wrapper of a reply in the storage of its function object. The merged VirtualTail146b6e0 has this function with a
    // parameter of its own class; the callback asks for this one.
    static void Destroy(TextFunction145f040::ICopyableCallable* a_callable);  // callee at 0x146b6e0, declared only

    void* job;  // 00, guess: the merged WebSocketJob1463b30 that made the request
};
static_assert(sizeof(HandshakeReply145f040) == 0x08, "HandshakeReply145f040 size");

// The callback that the job is made with; a reply turns into one. The merged bnet::Callback asks for the function that destroys the
// reply, which the code that hands the reply over does not pass. The image shows one function table for these callbacks, 0x1b1ca78, so
// this may not be a class of its own there.
class HandshakeCallback145f040 : public TextCallback145f040
{
public:
    // Adds the function that destroys the reply.
    template <class Reply>
    HandshakeCallback145f040(Reply a_reply) : TextCallback145f040(std::move(a_reply), &Reply::Destroy)
    {
    }
};
static_assert(sizeof(HandshakeCallback145f040) == 0x2C0, "HandshakeCallback145f040 size");

// A job that sends a request over a socket. guess: the one that opens a WebSocket connection. Table: 0x1b1cb48.
class HandshakeJob145f040 : public JobBase145f040
{
public:
    // Writes the request, shares the socket and copies the callback. Nothing is sent here.
    HandshakeJob145f040(std::shared_ptr<SocketInterface145f040> a_socket, KeyText145f040& a_key, TextView145f040 a_first,
                        TextView145f040 a_second, PlainView145f040 a_third, void* const& a_queue,
                        const HandshakeCallback145f040& a_callback) :
        request(a_first, a_second, a_third, a_key),
        socket(a_socket),
        queue(a_queue),
        callback(a_callback.Clone()),
        isSent(false)
    {
    }

    ~HandshakeJob145f040() override;  // 00, 0x1463580, declared only
    void Slot02() override;           // 02, 0x1466940
    bool Slot06() override;           // 06, 0x1465eb0

    RequestText145f040                      request;    // 018
    std::shared_ptr<SocketInterface145f040> socket;     // 868
    void*                                   queue;      // 878, guess: the queue the callback goes to
    bnet::UniquePtr<TextCallback145f040>    callback;   // 880
    AsyncOperationProxy                     operation;  // 890, its constructor is the callee at 0x12ed570
    bool                                    isSent;     // 8B8, guess: set by slot 02 when the socket refuses the request
};
static_assert(offsetof(HandshakeJob145f040, request) == 0x18, "HandshakeJob145f040::request offset");
static_assert(offsetof(HandshakeJob145f040, socket) == 0x868, "HandshakeJob145f040::socket offset");
static_assert(offsetof(HandshakeJob145f040, queue) == 0x878, "HandshakeJob145f040::queue offset");
static_assert(offsetof(HandshakeJob145f040, callback) == 0x880, "HandshakeJob145f040::callback offset");
static_assert(offsetof(HandshakeJob145f040, operation) == 0x890, "HandshakeJob145f040::operation offset");
static_assert(offsetof(HandshakeJob145f040, isSent) == 0x8B8, "HandshakeJob145f040::isSent offset");
static_assert(sizeof(HandshakeJob145f040) == 0x8C0, "HandshakeJob145f040 size");

// Makes a new job with memory from the global hook. a_reply becomes its callback.
HandshakeJob145f040* MakeHandshakeJob145f040(const std::shared_ptr<SocketInterface145f040>& a_socket, KeyText145f040& a_key,
                                             const TextView145f040& a_first, const TextView145f040& a_second,
                                             const PlainView145f040& a_third, void* const& a_queue,
                                             const HandshakeReply145f040& a_reply);  // compared: 0x145f040
