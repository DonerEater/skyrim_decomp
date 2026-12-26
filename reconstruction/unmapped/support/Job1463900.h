// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: adapted from the merged CallbackJob_1462390 (unmapped/support); the first members follow Job1465fd0 of unmapped/support/Job14220a0.h of the open pull request 4239 at a95a2c4e37 (same contributor, CC0-1.0); the operation and its link follow Operation1481a20 of unmapped/support/Object1421ed0.h of the open pull request 4172 at 718529bc42 (same contributor, CC0-1.0); tables, members and size are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Job1463900::~Job1463900, from CallbackJob_1462390::~CallbackJob_1462390 (reconstruction/unmapped/support/CallbackJob_1462390.cpp); ~PeerLink1463900, from ~PeerLink1481a20 of that pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// Job1463900, Target1463900, TextBuffer1463900, PeerLink1463900, Operation1463900: GUESS(low) STANDIN; the original classes are unknown
// target, queue, callback, operation, address, block, characters, link, unk10: GUESS(low)
// bnet::BaseCallback, bnet::UniquePtr, bnet::impl::AsyncOperation: EXE_RTTI; declared in the included headers; that the members are of these types is a guess
// DeletingLeaf13826f0, Node130a390, Detach, AsyncSlot00, AsyncSlot01, Buffer13ac4f0, Owner1284e80, Function1284e80: GUESS(low) STANDIN; declared in the included headers
// AsyncOperationProxy: EXE_RTTI; named in a comment only
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../leaves/DeletingLeaf13826f0.h"
#include "Buffer13ac4f0.h"
#include "FreeFunction_1284e80.h"
#include "Object130a390.h"
#include "UniquePtr.h"

// What the job shares with its owner; not identified.
class Target1463900;

// The link of an operation to its peer.
struct PeerLink1463900 : public Owner1284e80
{
    // Lets go of the peer.
    ~PeerLink1463900() { Function1284e80(this); }

    void* unk10;  // 10
};
static_assert(sizeof(PeerLink1463900) == 0x18, "PeerLink1463900 size");

// An operation linked to a peer. Table: 0x1ad9230, whose other slots are not declared. The merged AsyncOperationProxy is a view of it
// whose member only declares its destructor; here that destructor is part of the compared functions.
class Operation1463900 : public bnet::impl::AsyncOperation
{
public:
    void AsyncSlot00() override;   // 00
    float AsyncSlot01() override;  // 01

    PeerLink1463900 link;  // 10
};
static_assert(offsetof(Operation1463900, link) == 0x10, "Operation1463900::link offset");
static_assert(sizeof(Operation1463900) == 0x28, "Operation1463900 size");

// A text with room for 1000 characters in place; longer text lives in the block of the first member.
struct TextBuffer1463900
{
    Buffer13ac4f0 block;             // 000
    char          characters[1000];  // 020
};
static_assert(offsetof(TextBuffer1463900, characters) == 0x20, "TextBuffer1463900::characters offset");
static_assert(sizeof(TextBuffer1463900) == 0x408, "TextBuffer1463900 size");

// A job that is also an operation another object waits for. Tables: 0x1b1cc68 and 0x1b1cca0.
class Job1463900 : public DeletingLeaf13826f0, public Node130a390
{
public:
    ~Job1463900() override;  // compared with its deallocation: 0x1463900

    std::shared_ptr<Target1463900>      target;     // 40
    void*                               queue;      // 50, guess: the queue the callback goes to
    bnet::UniquePtr<bnet::BaseCallback> callback;   // 58
    Operation1463900                    operation;  // 68
    TextBuffer1463900                   address;    // 90, guess: the address that the job works on
};
static_assert(offsetof(Job1463900, target) == 0x40, "Job1463900::target offset");
static_assert(offsetof(Job1463900, queue) == 0x50, "Job1463900::queue offset");
static_assert(offsetof(Job1463900, callback) == 0x58, "Job1463900::callback offset");
static_assert(offsetof(Job1463900, operation) == 0x68, "Job1463900::operation offset");
static_assert(offsetof(Job1463900, address) == 0x90, "Job1463900::address offset");
static_assert(sizeof(Job1463900) == 0x498, "the size its deleting destructor frees");
