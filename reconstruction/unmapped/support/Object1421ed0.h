// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from Object1481a20 (unmapped/support) of the open pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0), after the merged Object130a390 (unmapped/support); tables, members and sizes are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the destructors, ~PeerLink1481a20 included, from unmapped/support/Object1481a20.h and Object1481a20.cpp of the pull request, after Object130a390::~Object130a390 (unmapped/support/Object130a390.cpp)
// Object1421ed0, Object1481a20, Object1481ab0, ByteQueue1421ed0, ByteQueue1481a20, Session1421ed0, Session1481a20: GUESS(low) STANDIN; the original owners are unknown
// unk40, unk48, unk50, unk58, unk60, unk68, unk90, unkC0, unk1128, unk2080, unk2150, unk2158: GUESS(low)
// session, operation, input, output, buffer, inlineBytes: GUESS(low)
// Operation1390830, Target1481630, DeletingLeaf13826f0, Node130a390, Detach, Buffer1421e30, Buffer1461830: GUESS(low) STANDIN; declared in the included headers
// Operation1481a20, PeerLink1481a20, link, unk10: GUESS(low) STANDIN; the merged AsyncOperationProxy_1290ca0.h has a view of the operation whose member only declares its destructor
// Owner1284e80, Function1284e80: GUESS(low) STANDIN; declared in the included header FreeFunction_1284e80.h
// bnet::impl::AsyncOperation, bnet::UniquePtr: EXE_RTTI; declared in the included headers, that the members are of these types is a guess
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../leaves/DeletingLeaf13826f0.h"
#include "Buffer1421e30.h"
#include "Buffer1461830.h"
#include "FreeFunction_1284e80.h"
#include "Object130a390.h"
#include "Operation1390830_1481630.h"
#include "UniquePtr.h"

// The objects that two of the jobs start and then own. guess: that they stand for the work in progress.
class Session1421ed0;
class Session1481a20;

// The link of an operation to its peer.
struct PeerLink1481a20 : public Owner1284e80
{
    // Lets go of the peer.
    ~PeerLink1481a20()
    {
        Function1284e80(this);
    }

    void* unk10;  // 10
};
static_assert(sizeof(PeerLink1481a20) == 0x18, "PeerLink1481a20 size");

// An operation linked to a peer. Table: 0x1ad9230, whose other slots are not declared.
class Operation1481a20 : public bnet::impl::AsyncOperation
{
public:
    void AsyncSlot00() override;
    float AsyncSlot01() override;

    PeerLink1481a20 link;  // 10
};
static_assert(offsetof(Operation1481a20, link) == 0x10, "Operation1481a20::link offset");
static_assert(sizeof(Operation1481a20) == 0x28, "Operation1481a20 size");

// Bytes in a growing buffer, with room for 0x2000 of them in place.
struct ByteQueue1421ed0
{
    Buffer1421e30 buffer;              // 0000
    std::uint8_t inlineBytes[0x2000];  // 0020
};
static_assert(offsetof(ByteQueue1421ed0, inlineBytes) == 0x20, "ByteQueue1421ed0::inlineBytes offset");
static_assert(sizeof(ByteQueue1421ed0) == 0x2020, "ByteQueue1421ed0 size");

// The same with room for 0x1000 bytes in place.
struct ByteQueue1481a20
{
    Buffer1461830 buffer;              // 0000
    std::uint8_t inlineBytes[0x1000];  // 0020
};
static_assert(offsetof(ByteQueue1481a20, inlineBytes) == 0x20, "ByteQueue1481a20::inlineBytes offset");
static_assert(sizeof(ByteQueue1481a20) == 0x1020, "ByteQueue1481a20 size");

// A job that is also an operation and keeps a byte queue. Tables: 0x1b133f8 and 0x1b13430. The first base is a merged
// view of the class of table 0x1afd3e0 that has the destructor written out and declares no other slot, so the other slots
// of the first table are not declared in the classes here either.
class Object1421ed0 : public DeletingLeaf13826f0, public Node130a390
{
public:
    ~Object1421ed0() override;     // compared: 0x1421ed0; the deleting destructor is at 0x1392ce0
    void AsyncSlot00() override;   // 0x1421ff0, for the base at 0x18
    float AsyncSlot01() override;  // 0x1422290, for the base at 0x18

    std::weak_ptr<void> unk40;                // 0040
    bnet::UniquePtr<Session1421ed0> session;  // 0050
    ByteQueue1421ed0 input;                   // 0060
    void* unk2080;                            // 2080
    Operation1481a20 operation;               // 2088
};
static_assert(offsetof(Object1421ed0, unk40) == 0x40, "Object1421ed0::unk40 offset");
static_assert(offsetof(Object1421ed0, session) == 0x50, "Object1421ed0::session offset");
static_assert(offsetof(Object1421ed0, input) == 0x60, "Object1421ed0::input offset");
static_assert(offsetof(Object1421ed0, unk2080) == 0x2080, "Object1421ed0::unk2080 offset");
static_assert(offsetof(Object1421ed0, operation) == 0x2088, "Object1421ed0::operation offset");
static_assert(sizeof(Object1421ed0) == 0x20B0, "the size the deleting destructor at 0x1392ce0 frees");

// A job that is also an operation. Tables: 0x1b20bd8 and 0x1b20c10.
class Object1481a20 : public DeletingLeaf13826f0, public Node130a390
{
public:
    Object1481a20();
    // Detaches from the peer first, so that it cannot reach the session while that is destroyed.
    ~Object1481a20() override { Detach(); }  // compared: the deleting destructor 0x1482780; the plain one is at 0x1481a20
    void AsyncSlot00() override;             // 0x1482cd0, for the base at 0x18
    float AsyncSlot01() override;            // 0x1484c90, for the base at 0x18

    void* unk40;                              // 40
    void* unk48;                              // 48
    void* unk50;                              // 50
    void* unk58;                              // 58
    void* unk60;                              // 60
    bnet::UniquePtr<Session1481a20> session;  // 68
    Operation1481a20 operation;               // 78
};
static_assert(offsetof(Object1481a20, unk40) == 0x40, "Object1481a20::unk40 offset");
static_assert(offsetof(Object1481a20, session) == 0x68, "Object1481a20::session offset");
static_assert(offsetof(Object1481a20, operation) == 0x78, "Object1481a20::operation offset");
static_assert(sizeof(Object1481a20) == 0xA0, "the size the deleting destructor at 0x1482780 frees");

// A job that owns an object and keeps two byte queues. Tables: 0x1b20a88 and 0x1b20ac8.
class Object1481ab0 : public Operation1390830<Target1481630>, public Node130a390
{
public:
    Object1481ab0();
    // Detaches from the peer first and forgets unk2150.
    ~Object1481ab0() override  // compared: the deleting destructor 0x1482830; the plain one is at 0x1481ab0
    {
        Detach();
        unk2150 = nullptr;
    }
    void AsyncSlot00() override;   // 0x1482d00, for the base at 0x40
    float AsyncSlot01() override;  // 0x1484cf0, for the base at 0x40

    void* unk68[5];            // 0068
    std::uint64_t unk90[6];    // 0090
    std::uint64_t unkC0[9];    // 00C0
    ByteQueue1481a20 input;    // 0108
    void* unk1128;             // 1128
    ByteQueue1481a20 output;   // 1130
    void* unk2150;             // 2150
    std::uint64_t unk2158[8];  // 2158
};
static_assert(offsetof(Object1481ab0, input) == 0x108, "Object1481ab0::input offset");
static_assert(offsetof(Object1481ab0, unk1128) == 0x1128, "Object1481ab0::unk1128 offset");
static_assert(offsetof(Object1481ab0, output) == 0x1130, "Object1481ab0::output offset");
static_assert(offsetof(Object1481ab0, unk2150) == 0x2150, "Object1481ab0::unk2150 offset");
static_assert(sizeof(Object1481ab0) == 0x2198, "the size the deleting destructor at 0x1482830 frees");
