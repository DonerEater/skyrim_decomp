// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RTL_CRITICAL_SECTION, BSCriticalSection, BSAutoLock: declared and labelled in the included header
// BNETRequester, BNETRequester::RequestResponse: EXE_RTTI; the queue makes objects of that class for its answers
// RequestQueue5f78c0, Request5f78c0, ResponseArray5f78c0, Function5f78c0, AnswerRequests5fd240: GUESS(low) STANDIN
// first, last, lock, pending, id, unk04, next, data, capacity, unk0C, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSSmallBlockAllocator_cea540.h"

struct BNETRequester
{
    // The answer to one request.
    struct RequestResponse;
};

// A request in the queue.
struct Request5f78c0
{
    std::uint32_t  id;           // 00
    std::uint8_t   unk04[0x44];  // 04
    Request5f78c0* next;         // 48
};
static_assert(offsetof(Request5f78c0, next) == 0x48, "Request5f78c0::next offset");

// The engine array that collects the answers.
struct ResponseArray5f78c0
{
    std::shared_ptr<BNETRequester::RequestResponse>* data;      // 00
    std::uint32_t                                    capacity;  // 08
    std::uint32_t                                    unk0C;     // 0C
    std::uint32_t                                    count;     // 10
};

// The requests that wait, oldest first, under one lock.
struct RequestQueue5f78c0
{
    Request5f78c0*    first;    // 00
    Request5f78c0*    last;     // 08
    BSCriticalSection lock;     // 10
    std::uint32_t     pending;  // 38
};
static_assert(offsetof(RequestQueue5f78c0, lock) == 0x10, "RequestQueue5f78c0::lock offset");
static_assert(offsetof(RequestQueue5f78c0, pending) == 0x38, "RequestQueue5f78c0::pending offset");

// Takes the requests with that id out of the list and adds an answer for each; true when there was one.
bool AnswerRequests5fd240(std::uint32_t a_id, Request5f78c0** a_first, ResponseArray5f78c0* a_responses, Request5f78c0** a_last);  // callee at 0x5fd240

bool Function5f78c0(RequestQueue5f78c0* a_queue, std::uint32_t a_id, ResponseArray5f78c0* a_responses);  // compared: 0x5f78c0
