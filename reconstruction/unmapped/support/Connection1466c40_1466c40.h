// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WorkHandle1466c40, Link, Clear, target, lock, unk10, unk00, a_other, link, Take, id, ConnectionListener1466c40, Connector1466c40, Unk_00, Connect, wchar_t, a_host, a_port, a_listener, a_user, Connection1466c40, Function1466c40, unk000, connector, InlineText, host, port, listener, user, work: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

#include <memory>

#include "ServiceRequest.h"

// Refers to work that has been started.
class WorkHandle1466c40
{
public:
    // The link to the work.
    class Link
    {
    public:
        void Clear();  // callee at 0x1284e80

        void*         target;  // 00, the work itself
        void*         lock;    // 08, shared with everyone who refers to the work
        std::uint64_t unk10;   // 10
    };

    WorkHandle1466c40(WorkHandle1466c40&& a_other);
    ~WorkHandle1466c40() { link.Clear(); }

    void Take(WorkHandle1466c40&& a_other);  // callee at 0x129a080

    std::uint64_t unk00;  // 00
    std::uint64_t id;     // 08
    Link          link;   // 10
};
static_assert(offsetof(WorkHandle1466c40, link) == 0x10, "WorkHandle1466c40::link offset");
static_assert(sizeof(WorkHandle1466c40) == 0x28, "WorkHandle1466c40 size");

// Hears about the connection. It is a part of the connection object.
struct ConnectionListener1466c40
{
    std::uint64_t unk00;  // 00
};

// Opens connections.
class Connector1466c40
{
public:
    virtual void              Unk_00();  // 00
    virtual WorkHandle1466c40 Connect(const wchar_t* a_host, std::uint16_t a_port, ConnectionListener1466c40* a_listener, void* a_user);  // 01
};

// guess: the connector and the user are held as shared pointers. Each is the first of two words, and the function reads both before
// it picks the text of the host, as it would through the accessors of such a pointer.
class Connection1466c40
{
public:
    void Function1466c40();  // compared: 0x1466c40

    std::uint64_t                     unk000[3];  // 000
    std::shared_ptr<Connector1466c40> connector;  // 018
    InlineText<wchar_t, 0x80>         host;       // 028
    std::uint16_t                     port;       // 148
    ConnectionListener1466c40         listener;   // 150
    std::shared_ptr<void>             user;       // 158
    WorkHandle1466c40                 work;       // 168
};
static_assert(offsetof(Connection1466c40, connector) == 0x18, "Connection1466c40::connector offset");
static_assert(offsetof(Connection1466c40, host) == 0x28, "Connection1466c40::host offset");
static_assert(offsetof(Connection1466c40, port) == 0x148, "Connection1466c40::port offset");
static_assert(offsetof(Connection1466c40, listener) == 0x150, "Connection1466c40::listener offset");
static_assert(offsetof(Connection1466c40, work) == 0x168, "Connection1466c40::work offset");
