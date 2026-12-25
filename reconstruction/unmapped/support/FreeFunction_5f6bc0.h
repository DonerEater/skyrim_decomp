// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSCriticalSection, BSAutoLock, RequestQueue5f78c0, ResponseArray5f78c0, AnswerRequests5fd240: declared and labelled in the included headers
// Requester5f6bc0, Function5f6bc0, unk00, queue: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_5f78c0.h"

// The object that keeps the queue of requests.
struct Requester5f6bc0
{
    void*              unk00;  // 00
    RequestQueue5f78c0 queue;  // 08
};
static_assert(offsetof(Requester5f6bc0, queue) == 0x8, "Requester5f6bc0::queue offset");

bool Function5f6bc0(Requester5f6bc0* a_requester, std::uint32_t a_id, ResponseArray5f78c0* a_responses);  // compared: 0x5f6bc0
