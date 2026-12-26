// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original reconstruction from the pinned image listing; queue types follow FreeFunction_12f11d0.h (this project).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Operation133ef10, QueuedResponse133ef10, Response133ef10, ResponseHolder133ef10, QueuedHolder133ef10, ResponseList133ef10, QueueLock133ef10, ResponseQueue133ef10, ResponseQueues133ef10, QueuesHandle133ef10, Factory133ef10, GetResponseQueues_133f250, Function133ef10: GUESS(low) STANDIN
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

// Handle for a started asynchronous operation.
class Operation133ef10 : public Obj13744b0
{
public:
    explicit Operation133ef10(std::uint64_t a_code);  // callee at 0x12ed530
    ~Operation133ef10() override;                     // callee at 0x1281f80

    void*         unk10;  // 10
    void*         unk18;  // 18
    std::uint64_t code;   // 20
};
static_assert(sizeof(Operation133ef10) == 0x28, "Operation133ef10 size");

// Base response interface accepted by the response queues.
class QueuedResponse133ef10
{
public:
    virtual ~QueuedResponse133ef10();  // 00
    virtual void Slot01();             // 01

    Callable127e210 callable;     // 08
    std::uint64_t   operationId;  // 78
};
static_assert(offsetof(QueuedResponse133ef10, operationId) == 0x78, "QueuedResponse133ef10::operationId offset");

// Concrete response carrying an extra state word at offset 0x88.
class Response133ef10 : public QueuedResponse133ef10
{
public:
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};
static_assert(offsetof(Response133ef10, unk88) == 0x88, "Response133ef10::unk88 offset");

// Move-only pointer with an explicit release callback.
template <class T>
class ResponseHolder133ef10
{
public:
    using Release = void (*)(void*);

    // Transfers ownership from another holder of the same type.
    ResponseHolder133ef10(ResponseHolder133ef10&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Transfers ownership from a holder of a derived response type.
    template <class U>
    ResponseHolder133ef10(ResponseHolder133ef10<U>&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    // Releases the held response when a release function is present.
    ~ResponseHolder133ef10()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    T*      data;     // 00
    Release release;  // 08
};

using QueuedHolder133ef10 = ResponseHolder133ef10<QueuedResponse133ef10>;
using ResponseList133ef10 = std::vector<QueuedHolder133ef10, StdAllocator12dba20<QueuedHolder133ef10>>;

// Critical-section wrapper protecting a response queue.
class QueueLock133ef10
{
public:
    void Enter_12ed490();  // callee at 0x12ed490
    void Leave_12ed4a0();  // callee at 0x12ed4a0

    CriticalSection section;  // 00
};

// One locked response list.
struct ResponseQueue133ef10
{
    QueueLock133ef10    lock;       // 00
    ResponseList133ef10 responses;  // 28
};
static_assert(sizeof(ResponseQueue133ef10) == 0x40, "ResponseQueue133ef10 size");

// Double-buffered pair of response queues.
struct ResponseQueues133ef10
{
    std::uint64_t        unk00;      // 00
    std::int32_t         active;     // 08
    ResponseQueue133ef10 queues[2];  // 10
};
static_assert(offsetof(ResponseQueues133ef10, queues) == 0x10, "ResponseQueues133ef10::queues offset");

// Handle that enqueues a response or falls back to invoking its slot directly.
class QueuesHandle133ef10
{
public:
    // Wraps a pointer to the double-buffered response queues.
    explicit QueuesHandle133ef10(ResponseQueues133ef10* a_queues) :
        queues(a_queues)
    {
    }

    // Appends the response to the active queue under both queue locks, or invokes Slot01 when queues are absent.
    void Add(QueuedHolder133ef10&& a_response)
    {
        ResponseQueues133ef10* const target = queues;
        if (target) {
            QueueLock133ef10& first = target->queues[0].lock;
            first.Enter_12ed490();
            QueueLock133ef10& second = target->queues[1].lock;
            second.Enter_12ed490();

            ResponseQueue133ef10& queue = target->queues[target->active];
            queue.lock.Enter_12ed490();
            queue.responses.push_back(std::move(a_response));
            queue.lock.Leave_12ed4a0();

            second.Leave_12ed4a0();
            first.Leave_12ed4a0();
        } else {
            a_response.data->Slot01();
        }
    }

    ResponseQueues133ef10* queues;  // 00
};

// Factory interface creating a response holder.
class Factory133ef10
{
public:
    virtual void                                   Slot00();  // 00
    virtual void                                   Slot01();  // 01
    virtual void                                   Slot02();  // 02
    virtual ResponseHolder133ef10<Response133ef10> Create();  // 03
};

QueuesHandle133ef10 GetResponseQueues_133f250();  // callee at 0x133f250

// Creates a response via a_factory, binds it to a zero-code operation, and enqueues it.
Operation133ef10 Function133ef10(Factory133ef10* a_factory);  // compared: 0x133ef10
