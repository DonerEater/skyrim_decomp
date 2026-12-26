// Source exposure: mixed (the pinned image listing; declarations in the included merged headers).
// Code origin: original reconstruction from the pinned image listing; reuses layout and members from included headers.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// JobBase_1425410, AsyncOperation_1425410, RefMutexBase_1425410, RefMutex_1425410, JobNode_1425410, SessionHolder_1425410, RequestJob_1425410, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, AsyncSlot00, AsyncSlot01, AsyncSlot02, NodeSlot04, unk08, flag10, flag11, refCount, unk0C, mutex, inner, unk20, session, token, unk68, unk70, callback, request, finished: GUESS(low) STANDIN
// InstanceCounted, Counted33513f0, Mutex12ed460, MovedCallback14252e0, bnet::AsyncOperationProxy, MemoryHooks, g_memoryHooks3356368: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "../../bssystem/MemoryHooks.h"
#include "Counted33513f0.h"
#include "MovedCallback14252e0.h"
#include "Mutex12ed460.h"
#include "PeerLink1284e80.h"

// Primary job base initialized with zero state and cleared flags. Table: 0x1afd3e0.
class JobBase_1425410
{
public:
    // Starts with zeroed handle and false completion/cancellation flags.
    JobBase_1425410() :
        unk08(0),
        flag10(false),
        flag11(false)
    {
    }

    virtual ~JobBase_1425410();                // 00
    virtual std::int32_t Slot01();             // 01
    virtual void         Slot02();             // 02
    virtual void         Slot03();             // 03
    virtual void         Slot04();             // 04
    virtual void         Slot05(std::uint64_t a_unk);  // 05
    virtual bool         Slot06() = 0;         // 06

    std::atomic<std::uint64_t> unk08;   // 08
    std::atomic<bool>          flag10;  // 10
    std::atomic<bool>          flag11;  // 11
};
static_assert(sizeof(JobBase_1425410) == 0x18, "JobBase_1425410 size");

// Operation base whose constructor assigns an operation ID at 0x13744b0.
class AsyncOperation_1425410
{
public:
    AsyncOperation_1425410();  // callee at 0x13744b0

    virtual void          AsyncSlot00() = 0;      // 00
    virtual float         AsyncSlot01() = 0;      // 01
    virtual std::uint64_t AsyncSlot02();          // 02
    virtual ~AsyncOperation_1425410() = default;  // 03

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(AsyncOperation_1425410) == 0x10, "AsyncOperation_1425410 size");

// Reference-counted base of a shared mutex.
class RefMutexBase_1425410
{
public:
    // Initializes reference count to 1.
    RefMutexBase_1425410() :
        refCount(1)
    {
    }

    virtual ~RefMutexBase_1425410();  // 00, callee at 0x130a350

    std::int32_t  refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(RefMutexBase_1425410, refCount) == 0x08, "RefMutexBase_1425410::refCount offset");
static_assert(sizeof(RefMutexBase_1425410) == 0x10, "RefMutexBase_1425410 size");

// Reference-counted mutex allocated through the global memory hook. Table: 0x1ae87c8.
class RefMutex_1425410 : public RefMutexBase_1425410
{
public:
    ~RefMutex_1425410() override = default;  // 00

    Mutex12ed460 mutex;  // 10
};
static_assert(offsetof(RefMutex_1425410, mutex) == 0x10, "RefMutex_1425410::mutex offset");
static_assert(sizeof(RefMutex_1425410) == 0x38, "RefMutex_1425410 size");

// Secondary operation base holding a peer link and a freshly allocated RefMutex_1425410. Table: 0x1ae8920.
class JobNode_1425410 : public AsyncOperation_1425410
{
public:
    // Initializes empty peer links and allocates the shared mutex.
    JobNode_1425410() :
        inner(nullptr),
        mutex(new (g_memoryHooks3356368.acquire(sizeof(RefMutex_1425410))) RefMutex_1425410),
        unk20(nullptr)
    {
    }

    ~JobNode_1425410() override;  // 03
    virtual void NodeSlot04();    // 04

    void*           inner;  // 10
    RefMutex_1425410* mutex;  // 18
    void*           unk20;  // 20
};
static_assert(offsetof(JobNode_1425410, inner) == 0x10, "JobNode_1425410::inner offset");
static_assert(offsetof(JobNode_1425410, mutex) == 0x18, "JobNode_1425410::mutex offset");
static_assert(sizeof(JobNode_1425410) == 0x28, "JobNode_1425410 size");

// Counted holder of two shared pointers representing a session and its token. Table: 0x1ae7aa0.
class SessionHolder_1425410 : public InstanceCounted<Counted33513f0>
{
public:
    // Copies the shared session and token pointers while counting this instance.
    SessionHolder_1425410(const SessionHolder_1425410& a_other) :
        session(a_other.session),
        token(a_other.token)
    {
    }

    ~SessionHolder_1425410() override;  // 00

    std::shared_ptr<void> session;  // 08
    std::shared_ptr<void> token;    // 18
};
static_assert(sizeof(SessionHolder_1425410) == 0x28, "SessionHolder_1425410 size");

// Request job owning a session holder, callback, and async operation proxy. Tables: 0x1b13bd8 and 0x1b13c10.
class RequestJob_1425410 : public JobBase_1425410, public JobNode_1425410
{
public:
    // Constructs the job with session credentials, opaque context pointers, and a moved reply callback.
    RequestJob_1425410(
        const SessionHolder_1425410& a_session,
        void*                        a_unk68,
        void* const&                 a_unk70,
        MovedCallback14252e0&&       a_callback);  // compared: 0x1425410

    ~RequestJob_1425410() override;  // 00
    void  Slot02() override;         // 02
    void  Slot03() override;         // 03
    bool  Slot06() override;         // 06
    void  AsyncSlot00() override;    // for base at 0x18
    float AsyncSlot01() override;    // for base at 0x18

    SessionHolder_1425410     token;     // 040
    void*                     unk68;     // 068
    void*                     unk70;     // 070
    MovedCallback14252e0      callback;  // 078
    bnet::AsyncOperationProxy request;   // 338
    bool                      finished;  // 360
};
static_assert(offsetof(RequestJob_1425410, token) == 0x040, "RequestJob_1425410::token offset");
static_assert(offsetof(RequestJob_1425410, unk68) == 0x068, "RequestJob_1425410::unk68 offset");
static_assert(offsetof(RequestJob_1425410, unk70) == 0x070, "RequestJob_1425410::unk70 offset");
static_assert(offsetof(RequestJob_1425410, callback) == 0x078, "RequestJob_1425410::callback offset");
static_assert(offsetof(RequestJob_1425410, request) == 0x338, "RequestJob_1425410::request offset");
static_assert(offsetof(RequestJob_1425410, finished) == 0x360, "RequestJob_1425410::finished offset");
static_assert(sizeof(RequestJob_1425410) == 0x368, "RequestJob_1425410 size");
