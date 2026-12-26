// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: the destructor is adapted from the merged CallbackJob_1479c90 (unmapped/support); the members follow SocketConnect1479180 of unmapped/support/SocketConnect1479180.h of the open pull request 4603 at b1d25081d4 (same contributor, CC0-1.0); tables, members and size are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SocketConnect1479e40::~SocketConnect1479e40, from CallbackJob_1479c90::~CallbackJob_1479c90 (reconstruction/unmapped/support/CallbackJob_1479c90.cpp)
// SocketConnect1479e40: GUESS(low) STANDIN; the class is not identified
// socket, host, port, event, callback, queue: GUESS(low)
// bnet::BaseCallback, bnet::UniquePtr: EXE_RTTI; declared in the included headers; that the member is of these types is a guess
// DeletingLeaf13826f0, PrimaryBase130a390, Node130a390, Detach, InlineText_12dc0e0: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../leaves/DeletingLeaf13826f0.h"
#include "InlineText_12dc0e0.h"
#include "Object130a390.h"
#include "UniquePtr.h"

// An operation on a socket for one host and port. guess: it connects. Tables: 0x1b1f340 and 0x1b1f378. The job's base is
// PrimaryBase130a390 of the included header; it is taken from the merged unit of its destructor here, where the destructor has a body.
class SocketConnect1479e40 : public DeletingLeaf13826f0, public Node130a390
{
public:
    ~SocketConnect1479e40() override;  // compared with its deallocation: 0x1479e40

    std::uint64_t*                         socket;    // 040, guess: where the owner keeps its socket handle
    InlineText_12dc0e0<0x40>               host;      // 048
    std::uint16_t                          port;      // 0E8
    std::unique_ptr<void, void (*)(void*)> event;     // 0F0, guess: an event object and the function that closes it
    bnet::UniquePtr<bnet::BaseCallback>    callback;  // 100
    void*                                  queue;     // 110, guess: the queue the callback goes to
};
static_assert(offsetof(SocketConnect1479e40, socket) == 0x40, "SocketConnect1479e40::socket offset");
static_assert(offsetof(SocketConnect1479e40, host) == 0x48, "SocketConnect1479e40::host offset");
static_assert(offsetof(SocketConnect1479e40, port) == 0xE8, "SocketConnect1479e40::port offset");
static_assert(offsetof(SocketConnect1479e40, event) == 0xF0, "SocketConnect1479e40::event offset");
static_assert(offsetof(SocketConnect1479e40, callback) == 0x100, "SocketConnect1479e40::callback offset");
static_assert(offsetof(SocketConnect1479e40, queue) == 0x110, "SocketConnect1479e40::queue offset");
static_assert(sizeof(SocketConnect1479e40) == 0x118, "the size its deleting destructor frees");
