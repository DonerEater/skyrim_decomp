// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the job, its first base and the node follow SocketConnect1479180, SocketOperation1479180 and SocketNode1479180 of unmapped/support/SocketConnect1479180.h of the open pull request 4603 (commit b1d25081d4, same contributor, CC0-1.0), and the callback job follows CallbackJob of unmapped/support/CallbackJob_1395340.h of the open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0); members, tables and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructor of JobBase147f2e0, GetId and the order of the job's constructor, from SocketOperation1479180, SocketNode1479180 and SocketConnect1479180 of that pull request 4603 (commit b1d25081d4, same contributor, CC0-1.0)
// SocketJob147f2e0, JobBase147f2e0, QueueJob147f2e0, SocketStep147f2e0, JobNode147f2e0, JobLock147f2e0, ByteQueue147f2e0, SecurityBuffers147f2e0, SecurityBuffer147f2e0, Attached147f2e0: GUESS(low) STANDIN; the classes are not identified
// SocketCallback147f2e0, SocketFunction147f2e0, HostReply147f2e0, MakeSocketJob147f2e0, SetRequestId, GetId: GUESS(low) STANDIN
// Session147f2e0, SecurityFunctions147f2e0, Credentials147f2e0, SecurityContext147f2e0: GUESS(low); what the pointers stand for is a guess from the calls that the job makes through them
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, NodeSlot04, unk08, flag10, flag11, flag18, flag19, queue, callback, lock, inner, mutex, unk20: GUESS(low)
// session, functions, credentials, host, context, input2, output3, unk100, unk104, received, unk1128, toSend, attached, unk2158, owner, object: GUESS(low)
// byteCount, kind, bytes, buffers, version, bufferCount, items, heap, storage, Count, guard: GUESS(low)
// a_unk, a_session, a_functions, a_credentials, a_host, a_context, a_callback, a_queue, a_owner, a_params, a_callable, a_requestId: GUESS(low)
// DestroyCallable1486c10: GUESS(low); named after an address
// VirtualTail1486c10, EventCall1485570, PrimaryBase130a390, DeletingLeaf13826f0, Operation1390830, Operation13909c0, Node130a390, Object130a2b0, Buffer1461830, Obj14817c0, Function13821d0: GUESS(low); merged views, named in comments only
// bnet::Callback, bnet::InlineReplyText, bnet::UniquePtr, bnet::impl::AsyncOperation, bnet::impl::StdAllocator, bnet_std::void_t, InnerNode130a840, RefMutex130a840, Lock13052c0, SharedLockGuard13052c0: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <vector>

#include "Callback.h"
#include "FreeFunction_13052c0.h"
#include "InlineReplyText_145df90.h"
#include "Object130a390.h"
#include "StdAllocator.h"
#include "UniquePtr.h"

// The callback of the jobs. Its reply is a text with room for 512 characters.
using SocketCallback147f2e0 = bnet::Callback<bnet_std::void_t, bnet::InlineReplyText<0x200>>;
static_assert(offsetof(SocketCallback147f2e0, params) == 0x78, "SocketCallback147f2e0::params offset");
static_assert(sizeof(SocketCallback147f2e0) == 0x2C0, "SocketCallback147f2e0 size");

// The function object that the callback keeps.
using SocketFunction147f2e0 = SocketCallback147f2e0::Base::Function;

// Destroys a callable in the storage of its function object. The merged VirtualTail1486c10 has this function with a parameter of its
// own class; the callback asks for this one.
void DestroyCallable1486c10(SocketFunction147f2e0::ICopyableCallable* a_callable);  // callee at 0x1486c10, declared only

// What the job calls when it is done. guess: it hands the reply to the owner, as the merged EventCall1485570 does.
struct HostReply147f2e0
{
    void operator()(SocketCallback147f2e0::Params a_params);  // declared only

    void* owner;  // 00
};
static_assert(sizeof(HostReply147f2e0) == 0x08, "HostReply147f2e0 size");

// The first base of the job. Table: 0x1afd3e0. The merged views of the class, PrimaryBase130a390 and DeletingLeaf13826f0 among them,
// have no constructor that sets the members, which is part of the functions compared here.
class JobBase147f2e0
{
public:
    // Starts as a job that has neither ended nor been cancelled. guess: that this is what the members stand for.
    JobBase147f2e0() :
        unk08(0),
        flag10(false),
        flag11(false)
    {
    }

    virtual ~JobBase147f2e0();                 // 00, callee at 0x1382630, declared only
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
static_assert(offsetof(JobBase147f2e0, flag10) == 0x10, "JobBase147f2e0::flag10 offset");
static_assert(offsetof(JobBase147f2e0, flag11) == 0x11, "JobBase147f2e0::flag11 offset");
static_assert(sizeof(JobBase147f2e0) == 0x18, "JobBase147f2e0 size");

// The lock of a job, the one the merged guard takes, with the constructor the image calls.
struct JobLock147f2e0 : public Lock13052c0
{
    JobLock147f2e0();  // callee at 0x13821d0, declared only; the merged Function13821d0 is the same code as a free function
};
static_assert(sizeof(JobLock147f2e0) == 0x08, "JobLock147f2e0 size");

// A job that ends by queueing a callback. Table: 0x1b20a08. The merged Operation1390830 is a view of it with the destructor only.
class QueueJob147f2e0 : public JobBase147f2e0
{
public:
    // Copies the callback with the copy function of its class, not through the table. guess: nothing of a derived class is passed here. The queue comes by reference.
    QueueJob147f2e0(const SocketCallback147f2e0& a_callback, void* const& a_queue) :
        flag18(false),
        flag19(false),
        queue(a_queue),
        callback(a_callback.SocketCallback147f2e0::Clone())
    {
    }

    ~QueueJob147f2e0() override;  // 00, 0x1482170
    void Slot03() override;       // 03, 0x1483f10
    void Slot04() override;       // 04, 0x14837e0
    bool Slot06() override;       // 06, 0x1483dc0
    virtual bool Slot07();        // 07, 0x1485960

    // Gives the callback the number of the operation that it belongs to, if there is a callback.
    void SetRequestId(std::uint64_t a_requestId)
    {
        SharedLockGuard13052c0 guard(&lock);
        if (callback.object) {
            callback->params.requestId = a_requestId;
        }
    }

    std::atomic<bool>                      flag18;    // 18
    std::atomic<bool>                      flag19;    // 19
    void*                                  queue;     // 20, guess: the queue the callback goes to
    bnet::UniquePtr<SocketCallback147f2e0> callback;  // 28
    JobLock147f2e0                         lock;      // 38
};
static_assert(offsetof(QueueJob147f2e0, flag18) == 0x18, "QueueJob147f2e0::flag18 offset");
static_assert(offsetof(QueueJob147f2e0, flag19) == 0x19, "QueueJob147f2e0::flag19 offset");
static_assert(offsetof(QueueJob147f2e0, queue) == 0x20, "QueueJob147f2e0::queue offset");
static_assert(offsetof(QueueJob147f2e0, callback) == 0x28, "QueueJob147f2e0::callback offset");
static_assert(offsetof(QueueJob147f2e0, lock) == 0x38, "QueueJob147f2e0::lock offset");
static_assert(sizeof(QueueJob147f2e0) == 0x40, "QueueJob147f2e0 size");

// The same with a table of its own, 0x1b20a48. The merged Operation13909c0 is a view of it with the destructor only.
class SocketStep147f2e0 : public QueueJob147f2e0
{
public:
    // Passes everything on.
    SocketStep147f2e0(const SocketCallback147f2e0& a_callback, void* const& a_queue) : QueueJob147f2e0(a_callback, a_queue) {}
    ~SocketStep147f2e0() override;  // 00, callee at 0x1481710, declared only
};
static_assert(sizeof(SocketStep147f2e0) == 0x40, "SocketStep147f2e0 size");

// The second base, a node that a peer may point back to. Table: 0x1ae8920. The merged views Node130a390 and Object130a2b0
// have no constructor, while the image calls one.
class JobNode147f2e0 : public bnet::impl::AsyncOperation
{
public:
    JobNode147f2e0();            // callee at 0x1390450, declared only
    ~JobNode147f2e0() override;  // 03, callee at 0x130a2b0, declared only
    virtual void NodeSlot04();   // 04, 0x130ae00

    // The number that the base's constructor gives each operation.
    std::uint64_t GetId() const { return unk08; }

    InnerNode130a840* inner;  // 10
    RefMutex130a840*  mutex;  // 18
    void*             unk20;  // 20
};
static_assert(offsetof(JobNode147f2e0, inner) == 0x10, "JobNode147f2e0::inner offset");
static_assert(sizeof(JobNode147f2e0) == 0x28, "JobNode147f2e0 size");

// One buffer of a list for the security functions.
struct SecurityBuffer147f2e0
{
    std::uint32_t byteCount;  // 00
    std::uint32_t kind;       // 04
    void*         bytes;      // 08
};
static_assert(sizeof(SecurityBuffer147f2e0) == 0x10, "SecurityBuffer147f2e0 size");

// Count buffers and the description that points at them.
template <std::uint32_t Count>
struct SecurityBuffers147f2e0
{
    // Describes the buffers, whose contents stay unset.
    SecurityBuffers147f2e0() : version(0), bufferCount(Count), items(buffers) {}

    SecurityBuffer147f2e0  buffers[Count];  // 00
    std::uint32_t          version;         // after the buffers
    std::uint32_t          bufferCount;
    SecurityBuffer147f2e0* items;
};
static_assert(sizeof(SecurityBuffers147f2e0<2>) == 0x30, "SecurityBuffers147f2e0<2> size");
static_assert(sizeof(SecurityBuffers147f2e0<3>) == 0x40, "SecurityBuffers147f2e0<3> size");

// Bytes in a growing block, with room for 0x1000 of them in place. The merged Buffer1461830 is a view of it with the destructor only.
struct ByteQueue147f2e0
{
    // Starts empty.
    ByteQueue147f2e0() : byteCount(0) {}
    ~ByteQueue147f2e0();  // callee at 0x1461830, declared only

    std::vector<std::uint8_t, bnet::impl::StdAllocator<std::uint8_t>> heap;             // 0000
    std::size_t                                                       byteCount;        // 0018
    std::uint8_t                                                      storage[0x1000];  // 0020
};
static_assert(offsetof(ByteQueue147f2e0, storage) == 0x20, "ByteQueue147f2e0::storage offset");
static_assert(sizeof(ByteQueue147f2e0) == 0x1020, "ByteQueue147f2e0 size");

// A pointer to something that the job does not release; its destructor only clears it. The merged Obj14817c0 has that destructor as a
// method of another name.
struct Attached147f2e0
{
    // Starts without an object.
    Attached147f2e0() : object(nullptr) {}
    ~Attached147f2e0();  // callee at 0x14817c0, declared only

    void* object;  // 00
};
static_assert(sizeof(Attached147f2e0) == 0x08, "Attached147f2e0 size");

class Session147f2e0;
struct SecurityFunctions147f2e0;
struct Credentials147f2e0;
struct SecurityContext147f2e0;

// A job on a socket with a table of security functions. guess: it agrees on the encryption with the other side. Tables: 0x1b20a88 and
// 0x1b20ac8.
class SocketJob147f2e0 : public SocketStep147f2e0, public JobNode147f2e0
{
public:
    // Keeps the pointers, starts with empty queues and gives the copied callback the number of this operation.
    SocketJob147f2e0(Session147f2e0* a_session, SecurityFunctions147f2e0* a_functions, Credentials147f2e0* a_credentials,
                     const char* a_host, SecurityContext147f2e0* a_context, const SocketCallback147f2e0& a_callback,
                     void* const& a_queue) :
        SocketStep147f2e0(a_callback, a_queue),
        session(a_session),
        functions(a_functions),
        credentials(a_credentials),
        host(a_host),
        context(a_context),
        unk104(0),
        unk1128(nullptr)
    {
        SetRequestId(GetId());
    }

    ~SocketJob147f2e0() override;  // 00, 0x1482830
    void Slot02() override;        // 02, 0x14846a0
    void Slot03() override;        // 03, 0x1484080
    void AsyncSlot00() override;   // 0x1482d00, for the base at 0x40
    float AsyncSlot01() override;  // 0x1484cf0, for the base at 0x40

    Session147f2e0*           session;      // 0068
    SecurityFunctions147f2e0* functions;    // 0070
    Credentials147f2e0*       credentials;  // 0078
    const char*               host;         // 0080, guess: the name to check, null when the other side starts
    SecurityContext147f2e0*   context;      // 0088
    SecurityBuffers147f2e0<2> input2;       // 0090
    SecurityBuffers147f2e0<3> output3;      // 00C0
    std::uint32_t             unk100;       // 0100, left unset by the constructor
    std::uint32_t             unk104;       // 0104
    ByteQueue147f2e0          received;     // 0108
    void*                     unk1128;      // 1128
    ByteQueue147f2e0          toSend;       // 1130
    Attached147f2e0           attached;     // 2150
    std::uint64_t             unk2158[8];   // 2158, left unset by the constructor
};
static_assert(offsetof(SocketJob147f2e0, session) == 0x68, "SocketJob147f2e0::session offset");
static_assert(offsetof(SocketJob147f2e0, functions) == 0x70, "SocketJob147f2e0::functions offset");
static_assert(offsetof(SocketJob147f2e0, credentials) == 0x78, "SocketJob147f2e0::credentials offset");
static_assert(offsetof(SocketJob147f2e0, host) == 0x80, "SocketJob147f2e0::host offset");
static_assert(offsetof(SocketJob147f2e0, context) == 0x88, "SocketJob147f2e0::context offset");
static_assert(offsetof(SocketJob147f2e0, input2) == 0x90, "SocketJob147f2e0::input2 offset");
static_assert(offsetof(SocketJob147f2e0, output3) == 0xC0, "SocketJob147f2e0::output3 offset");
static_assert(offsetof(SocketJob147f2e0, unk104) == 0x104, "SocketJob147f2e0::unk104 offset");
static_assert(offsetof(SocketJob147f2e0, received) == 0x108, "SocketJob147f2e0::received offset");
static_assert(offsetof(SocketJob147f2e0, unk1128) == 0x1128, "SocketJob147f2e0::unk1128 offset");
static_assert(offsetof(SocketJob147f2e0, toSend) == 0x1130, "SocketJob147f2e0::toSend offset");
static_assert(offsetof(SocketJob147f2e0, attached) == 0x2150, "SocketJob147f2e0::attached offset");
static_assert(sizeof(SocketJob147f2e0) == 0x2198, "SocketJob147f2e0 size");

// Makes a new job for a host with memory from the global hook. Its callback reports to a_owner.
SocketJob147f2e0* MakeSocketJob147f2e0(Session147f2e0* a_session, SecurityFunctions147f2e0* a_functions,
                                       Credentials147f2e0* a_credentials, SecurityContext147f2e0* a_context,
                                       const char* const& a_host, void* const& a_queue, void* const& a_owner);  // compared: 0x147f2e0
