// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h; Queues pattern from unmapped/support/FreeFunction_12f11d0.h).
// Code origin: adapted from QueuesHandle12f11d0 in unmapped/support/FreeFunction_12f11d0.h; owner and response classes written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: QueuesHandle_13dd820::Add and ResponseHolder_13dd820 from unmapped/support/FreeFunction_12f11d0.h.
// QueuedResponse_13dd820, ResponseHolder_13dd820, ResponseList_13dd820, QueueLock_13dd820, ResponseQueue_13dd820, ResponseQueues_13dd820, QueuesHandle_13dd820, Factory_13dd820, Owner_13dd820: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <utility>
#include <vector>

#include "../../bscore/BSThread_ce3fe0.h"
#include "../../std/StdVector12dba20.h"

constexpr std::uint64_t kStatus_13dd820 = 0x2000000000015ULL;

class QueuedResponse_13dd820
{
public:
    virtual ~QueuedResponse_13dd820();  // 00
    virtual void Slot01();              // 01
};

class ResponseHolder_13dd820
{
public:
    using Release = void (*)(void*);

    ResponseHolder_13dd820(ResponseHolder_13dd820&& a_other) :
        data(a_other.data),
        release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~ResponseHolder_13dd820()
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    QueuedResponse_13dd820* data;     // 00
    Release                 release;  // 08
};
static_assert(sizeof(ResponseHolder_13dd820) == 0x10, "ResponseHolder_13dd820 size");

using ResponseList_13dd820 = std::vector<ResponseHolder_13dd820, StdAllocator12dba20<ResponseHolder_13dd820>>;

class QueueLock_13dd820
{
public:
    void Enter_12ed490();  // callee: 0x12ed490
    void Leave_12ed4a0();  // callee: 0x12ed4a0

    CriticalSection section;  // 00
};
static_assert(sizeof(QueueLock_13dd820) == 0x28, "QueueLock_13dd820 size");

struct ResponseQueue_13dd820
{
    QueueLock_13dd820    lock;       // 00
    ResponseList_13dd820 responses;  // 28
};
static_assert(sizeof(ResponseQueue_13dd820) == 0x40, "ResponseQueue_13dd820 size");

struct ResponseQueues_13dd820
{
    std::uint64_t         unk00;      // 00
    std::int32_t          active;     // 08
    ResponseQueue_13dd820 queues[2];  // 10
};
static_assert(offsetof(ResponseQueues_13dd820, queues) == 0x10, "ResponseQueues_13dd820::queues offset");

class QueuesHandle_13dd820
{
public:
    explicit QueuesHandle_13dd820(ResponseQueues_13dd820* a_queues) :
        queues(a_queues)
    {}

    // Moves the response to the end of the active queue under both queue locks, or calls Slot01 when queues is null.
    void Add(ResponseHolder_13dd820&& a_response)
    {
        ResponseQueues_13dd820* const target = queues;
        if (target) {
            QueueLock_13dd820& first = target->queues[0].lock;
            first.Enter_12ed490();
            QueueLock_13dd820& second = target->queues[1].lock;
            second.Enter_12ed490();

            ResponseQueue_13dd820& queue = target->queues[target->active];
            queue.lock.Enter_12ed490();
            queue.responses.push_back(std::move(a_response));
            queue.lock.Leave_12ed4a0();

            second.Leave_12ed4a0();
            first.Leave_12ed4a0();
        } else {
            a_response.data->Slot01();
        }
    }

    ResponseQueues_13dd820* queues;  // 00
};

class Factory_13dd820
{
public:
    virtual void                   Slot00();                                  // 00
    virtual void                   Slot01();                                  // 01
    virtual void                   Slot02();                                  // 02
    virtual void                   Slot03();                                  // 03
    virtual ResponseHolder_13dd820 MakeResponse(std::uint64_t a_code) = 0;    // 04
};

class Owner_13dd820
{
public:
    virtual void Slot00();                                  // 00
    virtual void Slot01();                                  // 01
    virtual void Slot02();                                  // 02
    virtual void Slot03();                                  // 03
    virtual void Slot04();                                  // 04
    virtual void Slot05(std::uint64_t a_code);              // 05

    void Function13dd820(std::uint64_t a_amount);  // compared: 0x13dd820

    std::uint8_t            unk008[0x159];  // 008
    char                    unk161;         // 161
    std::uint8_t            unk162[0x06];   // 162
    Factory_13dd820*        factory;        // 168
    std::uint8_t            unk170[0x20];   // 170
    // volatile: modified via interlocked intrinsic across threads
    volatile std::uint64_t  remaining;      // 190
    ResponseQueues_13dd820* queues;         // 198
};
static_assert(offsetof(Owner_13dd820, unk161) == 0x161, "Owner_13dd820::unk161 offset");
static_assert(offsetof(Owner_13dd820, factory) == 0x168, "Owner_13dd820::factory offset");
static_assert(offsetof(Owner_13dd820, remaining) == 0x190, "Owner_13dd820::remaining offset");
static_assert(offsetof(Owner_13dd820, queues) == 0x198, "Owner_13dd820::queues offset");
