// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: adapted from the matched 0x12da290 (reconstruction/unmapped/support/Obj12da290.cpp), which hands its item to the queues through a call; types and queue code read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Operation12f11d0, QueuedResponse12f11d0, Response12f11d0: STANDIN GUESS(low); partial views
// unk10, unk18, unk80, unk88, code, Slot01, operationId, ResponseHolder12f11d0, data, release: GUESS(low)
// QueueLock12f11d0, Enter_12ed490, Leave_12ed4a0, ResponseList12f11d0, ResponseQueue12f11d0, lock, responses, ResponseQueues12f11d0, active, queues: GUESS(low)
// QueuesHandle12f11d0, Add, GetResponseQueues_133f250, QueueResponse12f11d0: GUESS(low)
// StdAllocator12dba20: declared and labelled in std/StdVector12dba20.h
// CriticalSection, Callable127e210, Obj13744b0: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "../../bscore/BSThread_ce3fe0.h"
#include "../../std/StdVector12dba20.h"
#include "Obj127e210.h"
#include "Obj13744b0.h"

// guess: what a caller keeps of a started service call. The base class gives it a number of its own in unk08.
class Operation12f11d0 : public Obj13744b0
{
public:
    explicit Operation12f11d0(std::uint64_t a_code);  // external: 0x12ed530
    ~Operation12f11d0() override;                     // external: 0x1281f80

    void*         unk10;  // 10
    void*         unk18;  // 18
    std::uint64_t code;   // 20
};
static_assert(sizeof(Operation12f11d0) == 0x28, "Operation12f11d0 size");

// The part of a service response that the queues know.
class QueuedResponse12f11d0
{
public:
    virtual ~QueuedResponse12f11d0();  // 00
    virtual void Slot01();             // 01

    Callable127e210 callable;     // 08
    std::uint64_t   operationId;  // 78
};
static_assert(offsetof(QueuedResponse12f11d0, operationId) == 0x78, "QueuedResponse12f11d0 operationId offset");

// The response that QueueResponse12f11d0 takes.
class Response12f11d0 : public QueuedResponse12f11d0
{
public:
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t code;   // 90
};
static_assert(offsetof(Response12f11d0, code) == 0x90, "Response12f11d0 code offset");

// A response and the function that releases it. Moving hands both over; the destructor runs the function once.
template <class T>
class ResponseHolder12f11d0
{
public:
    using Release = void (*)(void*);

    ResponseHolder12f11d0(ResponseHolder12f11d0&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Takes over a holder of a derived response.
    template <class U>
    ResponseHolder12f11d0(ResponseHolder12f11d0<U>&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~ResponseHolder12f11d0()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

using QueuedHolder12f11d0 = ResponseHolder12f11d0<QueuedResponse12f11d0>;

// Appending calls the vector's growth function, 0x12dbc10, when the list is full; growth is not compared here.
using ResponseList12f11d0 = std::vector<QueuedHolder12f11d0, StdAllocator12dba20<QueuedHolder12f11d0>>;

class QueueLock12f11d0
{
public:
    void Enter_12ed490();  // external: 0x12ed490
    void Leave_12ed4a0();  // external: 0x12ed4a0

    CriticalSection section;  // 00
};

struct ResponseQueue12f11d0
{
    QueueLock12f11d0    lock;       // 00
    ResponseList12f11d0 responses;  // 28
};
static_assert(sizeof(ResponseQueue12f11d0) == 0x40, "ResponseQueue12f11d0 size");

// guess: responses are added to one queue while the other one is worked off.
struct ResponseQueues12f11d0
{
    std::uint64_t        unk00;      // 00
    std::int32_t         active;     // 08
    ResponseQueue12f11d0 queues[2];  // 10
};
static_assert(offsetof(ResponseQueues12f11d0, queues) == 0x10, "ResponseQueues12f11d0 queues offset");

// Points to the queues, or to nothing when they are not available.
class QueuesHandle12f11d0
{
public:
    explicit QueuesHandle12f11d0(ResponseQueues12f11d0* a_queues) :
        queues(a_queues)
    {
    }

    // Moves the response to the end of the active queue, with both queues locked. Without queues it calls the response's Slot01 instead.
    void Add(QueuedHolder12f11d0&& a_response)
    {
        ResponseQueues12f11d0* target = queues;
        if (target) {
            QueueLock12f11d0& first = target->queues[0].lock;
            first.Enter_12ed490();
            QueueLock12f11d0& second = target->queues[1].lock;
            second.Enter_12ed490();

            ResponseQueue12f11d0& queue = target->queues[target->active];
            queue.lock.Enter_12ed490();
            queue.responses.push_back(std::move(a_response));
            queue.lock.Leave_12ed4a0();

            second.Leave_12ed4a0();
            first.Leave_12ed4a0();
        } else {
            a_response.data->Slot01();
        }
    }

    ResponseQueues12f11d0* queues;  // 00
};

QueuesHandle12f11d0 GetResponseQueues_133f250();  // external: 0x133f250

Operation12f11d0 QueueResponse12f11d0(std::uint64_t a_code, ResponseHolder12f11d0<Response12f11d0>&& a_response);  // compared: 0x12f11d0
