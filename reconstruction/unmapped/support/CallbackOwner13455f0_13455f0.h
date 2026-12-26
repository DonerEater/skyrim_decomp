// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallbackQueueBase13455f0, CallbackQueue13455f0, active, CallbackList12f9660, lists, CallbackOwner13455f0, callbacks, unk90, Mutex12ed460, mutex, unkC0: GUESS(low) STANDIN; original names are unknown
#pragma once

#include "Mutex12ed460.h"
#include "WebSocketJob1463b30.h"

// What a queue of callbacks does for the service.
class CallbackQueueBase13455f0
{
public:
    virtual ~CallbackQueueBase13455f0();  // 00; at 0x12f9ab0
};

// Two lists of callbacks. One takes new callbacks while the other one is worked through.
class CallbackQueue13455f0 : public CallbackQueueBase13455f0
{
public:
    CallbackQueue13455f0() :
        active(0)
    {
    }

    ~CallbackQueue13455f0() override;  // 00; at 0x1346500

    std::int32_t        active;    // 08, guess: which list is in use
    CallbackList12f9660 lists[2];  // 10
};
static_assert(sizeof(CallbackQueue13455f0) == 0x90, "CallbackQueue13455f0 size");

class CallbackOwner13455f0
{
public:
    CallbackOwner13455f0();  // compared: 0x13455f0

    CallbackQueue13455f0 callbacks;  // 00
    std::uint64_t        unk90;      // 90
    Mutex12ed460         mutex;      // 98
    std::uint64_t        unkC0;      // C0
};
static_assert(offsetof(CallbackOwner13455f0, mutex) == 0x98, "CallbackOwner13455f0::mutex offset");
static_assert(sizeof(CallbackOwner13455f0) == 0xC8, "CallbackOwner13455f0 size");
