// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the classes and the destructor are taken from WebSocketJob1463770 in unmapped/support/WebSocketJob1463770.h and .cpp of pull request 4577 at 5a0fb00bf7 (same contributor, CC0-1.0), which has the deleting destructor of the same class; tables, members and sizes are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: WebSocketJob1462410::~WebSocketJob1462410 and SocketListener1462410::Detach with its destructor, from WebSocketJob1463770 of pull request 4577 at 5a0fb00bf7 (same contributor, CC0-1.0); the latter two go back to Node130a390 of the merged unmapped/support/Object130a390.h
// WebSocketJob1462410, JobBase1462410, CallbackBuffer1462410, SocketListener1462410, MessageBuffer1462410, OperationSlot1462410, Lock12ed480: GUESS(low) STANDIN; the classes behind the merged views in WebSocketJob1463b30.h, whose names they follow
// Detach, IsClaimed, Event_00, Event_01, Event_02, Event_03, Event_04, Event_07, heap, characters, section, filled, lists, lock, callbacks, inner, mutex, message, received, operation, callback, session, a_child: GUESS(low)
// unk08, unk20, unk0E0, unk1C8, unk1D0, unk11F8, unk2220, unk2221, unk2222, unk2238, unk2240, unk2258, unk2260, unk2270, unk2278, Session1462410: GUESS(low)
// bnet::UniquePtr, bnet::BaseCallback: EXE_RTTI; declared in the included headers; that the members are of these types is a guess
// CompositeBase130a390, ChildBuffer130a390, ChildVector130a390, PrimaryBase130a390, CallbackList12f9660, Buffer1461830, OperationHandle1309010, Operation146c0b0, CriticalSection, InnerNode130a840, OuterNode130a840, RefMutex130a840, Function1465bf0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Buffer1461830.h"
#include "FreeFunction_1465bf0.h"
#include "Object130a390.h"
#include "Operation146c0b0.h"
#include "UniquePtr.h"
#include "WebSocketJob1463b30.h"

// The merged WebSocketJob1463b30.h has this job as WebSocketJob1463b30, JobBase1460280, Callbacks1460280 and SocketListener14630c0. They
// are declared again here because this function contains the destructors of the bases and members: there the job, its base and the
// listener only declare theirs, the callbacks lack the abstract base class, and the job has none of its own members.

// A critical section with a destructor of its own.
class Lock12ed480
{
public:
    ~Lock12ed480();  // callee at 0x12ed480, declared only; presumably deletes the critical section

    CriticalSection section;  // 00
};
static_assert(sizeof(Lock12ed480) == 0x28, "Lock12ed480 size");

// Two lists behind locks and which of them is being filled.
class CallbackBuffer1462410 : public ChildBuffer130a390
{
public:
    void Slot00() override;                                              // 00
    ChildVector130a390* Slot01() override;                               // 01
    ChildVector130a390* Slot02() override;                               // 02
    void Slot03(bnet::UniquePtr<PrimaryBase130a390>& a_child) override;  // 03
    bool Slot04() override;                                              // 04
    std::size_t Slot05() override;                                       // 05

    std::int32_t        filled;    // 08
    CallbackList12f9660 lists[2];  // 10
};
static_assert(offsetof(CallbackBuffer1462410, lists) == 0x10, "CallbackBuffer1462410::lists offset");
static_assert(sizeof(CallbackBuffer1462410) == 0x90, "CallbackBuffer1462410 size");

// The composite with the lists.
class JobBase1462410 : public CompositeBase130a390
{
public:
    void Slot03() override;                 // 03
    void Slot04() override;                 // 04, 0x12fc0e0
    bool Slot06() override;                 // 06
    void Slot07() override;                 // 07, 0x12fb5d0
    ChildBuffer130a390* Slot08() override;  // 08, 0x12fcab0
    ChildBuffer130a390* Slot09() override;  // 09, 0x12fcaa0

    void*                 unk0E0;     // E0
    CallbackBuffer1462410 callbacks;  // E8
};
static_assert(offsetof(JobBase1462410, callbacks) == 0xE8, "JobBase1462410::callbacks offset");
static_assert(sizeof(JobBase1462410) == 0x178, "JobBase1462410 size");

// The interface through which the connection reports to its job. Table: 0x1b1c8d8.
class SocketListener1462410
{
public:
    virtual void Event_00() = 0;   // 00
    virtual void Event_01() = 0;   // 01
    virtual void Event_02() = 0;   // 02
    virtual void Event_03() = 0;   // 03
    virtual void Event_04() = 0;   // 04
    virtual bool IsClaimed() = 0;  // 05
    // Detaches from the peer.
    virtual ~SocketListener1462410() { Detach(); }  // 06
    virtual void Event_07();                        // 07, 0x146b080

    // The cast is needed because the merged function takes OuterNode130a840, a view without a table, which a class with
    // virtual functions can neither derive from nor hold at offset 0. The members from 0x10 on are the same.
    void Detach() { Function1465bf0(reinterpret_cast<OuterNode130a840*>(this)); }

    std::uint64_t     unk08;  // 08
    InnerNode130a840* inner;  // 10
    RefMutex130a840*  mutex;  // 18
    void*             unk20;  // 20
};
static_assert(offsetof(SocketListener1462410, inner) == offsetof(OuterNode130a840, inner), "SocketListener1462410::inner offset");
static_assert(offsetof(SocketListener1462410, mutex) == offsetof(OuterNode130a840, mutex), "SocketListener1462410::mutex offset");
static_assert(sizeof(SocketListener1462410) == 0x28, "SocketListener1462410 size");

// The bytes of a message: in place, or in a heap block that the first member gives back.
struct MessageBuffer1462410
{
    Buffer1461830 heap;                // 0000
    std::uint8_t  characters[0x1000];  // 0020
};
static_assert(sizeof(MessageBuffer1462410) == 0x1020, "MessageBuffer1462410 size");

// The handle's step that lets go of the operation is a function of its own, at 0x146c0b0.
extern template void OperationHandle1309010<Operation146c0b0>::Clear();

// A handle that lets go of its operation when it is destroyed.
struct OperationSlot1462410 : public OperationHandle1309010<Operation146c0b0>
{
    // Gives up the operation.
    ~OperationSlot1462410() { Clear(); }
};
static_assert(sizeof(OperationSlot1462410) == 0x10, "OperationSlot1462410 size");

// What the job shares with its connection; not identified.
class Session1462410;

// Tables: 0x1b1cda0, 0x1b1cdf0 and 0x1b1ce00.
class WebSocketJob1462410 : public JobBase1462410, public SocketListener1462410
{
public:
    ~WebSocketJob1462410() override;  // 00, compared: 0x1462410
    void Slot03() override;           // 03, 0x14661a0
    bool Slot06() override;           // 06, 0x1465f30
    void Event_00() override;         // 0x1467dc0, for the base at 0x178
    void Event_01() override;         // 0x146ba70, for the base at 0x178
    void Event_02() override;         // 0x146d770, for the base at 0x178
    void Event_03() override;         // 0x1465dc0, for the base at 0x178
    void Event_04() override;         // 0x1463b30, for the base at 0x178
    bool IsClaimed() override;        // 0x1468b30, for the base at 0x178

    Lock12ed480                           lock;       // 01A0
    std::uint64_t                         unk1C8;     // 01C8
    std::uint32_t                         unk1D0;     // 01D0
    MessageBuffer1462410                  message;    // 01D8
    std::uint64_t                         unk11F8;    // 11F8
    MessageBuffer1462410                  received;   // 1200
    std::uint8_t                          unk2220;    // 2220
    std::uint8_t                          unk2221;    // 2221
    std::uint8_t                          unk2222;    // 2222
    OperationSlot1462410                  operation;  // 2228
    bool                                  unk2238;    // 2238
    void*                                 unk2240;    // 2240
    bnet::UniquePtr<bnet::BaseCallback>   callback;   // 2248
    void*                                 unk2258;    // 2258
    bnet::UniquePtr<bnet::BaseCallback>   unk2260;    // 2260
    void*                                 unk2270;    // 2270
    void*                                 unk2278;    // 2278
    std::shared_ptr<Session1462410>       session;    // 2280
};
static_assert(offsetof(WebSocketJob1462410, lock) == 0x1A0, "WebSocketJob1462410::lock offset");
static_assert(offsetof(WebSocketJob1462410, message) == 0x1D8, "WebSocketJob1462410::message offset");
static_assert(offsetof(WebSocketJob1462410, received) == 0x1200, "WebSocketJob1462410::received offset");
static_assert(offsetof(WebSocketJob1462410, operation) == 0x2228, "WebSocketJob1462410::operation offset");
static_assert(offsetof(WebSocketJob1462410, callback) == 0x2248, "WebSocketJob1462410::callback offset");
static_assert(offsetof(WebSocketJob1462410, unk2260) == 0x2260, "WebSocketJob1462410::unk2260 offset");
static_assert(offsetof(WebSocketJob1462410, session) == 0x2280, "WebSocketJob1462410::session offset");
static_assert(sizeof(WebSocketJob1462410) == 0x2290, "WebSocketJob1462410 size");
