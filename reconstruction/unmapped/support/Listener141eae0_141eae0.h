// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the member names of the request follow the merged Callback.h.
// SPDX-License-Identifier: CC0-1.0
// Service_12e8b90, Response141eae0, Text141eae0, Event141eae0, first, last, limit, length, text, unk08, unk10, info, requestId, response, result, service, a_other, Handler141eae0, Handle, a_event, Listener141eae0, Function141eae0, Send, handler, unk00: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

// A text with room for its characters in the object; a longer one lives in a block.
template <std::size_t Room>
struct Text141eae0
{
    char*       first;       // 00
    char*       last;        // 08
    char*       limit;       // 10
    std::size_t length;      // 18
    char        text[Room];  // 20
};

// What the service answered: three numbers and a text.
struct Response141eae0
{
    std::uint64_t     unk00;  // 00
    std::uint64_t     unk08;  // 08
    std::uint16_t     unk10;  // 10
    Text141eae0<0x50> text;   // 18
};
static_assert(sizeof(Response141eae0) == 0x88, "Response141eae0 size");

class Service_12e8b90;

// A finished request as its callback gets it. The merged ReplyParams141ce60 (ReplyParams1390170.h) is the same class with its move
// defined there, but without the destructor that the listener calls.
class Event141eae0
{
public:
    // noexcept: the exception data of the image marks 0x141ce60 as a function that cannot throw.
    Event141eae0(Event141eae0&& a_other) noexcept;  // callee at 0x141ce60
    ~Event141eae0();                                // callee at 0x141d410

    std::uint64_t      requestId;  // 000
    Response141eae0    response;   // 008
    std::uint64_t      result;     // 090
    Text141eae0<0x200> info;       // 098
    Service_12e8b90*   service;    // 2B8
};
static_assert(sizeof(Event141eae0) == 0x2C0, "Event141eae0 size");

struct Handler141eae0
{
    void Handle(const Event141eae0& a_event);  // callee at 0x141e1b0
};

class Listener141eae0
{
public:
    void Function141eae0(Event141eae0&& a_event);  // compared: 0x141eae0

    void Send(Event141eae0 a_event) { handler.Handle(a_event); }

    void*           unk00;    // 00
    Handler141eae0  handler;  // 08
};
static_assert(offsetof(Listener141eae0, handler) == 0x8, "Listener141eae0::handler offset");
