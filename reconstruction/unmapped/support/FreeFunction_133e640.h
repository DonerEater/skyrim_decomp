// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: twin of 0x12f11d0 (reconstruction/unmapped/support/FreeFunction_12f11d0.cpp); the response type and its code offset are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Response133e640: STANDIN GUESS(low); partial view
// unk80, code, QueueResponse133e640: GUESS(low)
#pragma once

#include "FreeFunction_12f11d0.h"

// The response that QueueResponse133e640 takes.
class Response133e640 : public QueuedResponse12f11d0
{
public:
    std::uint64_t unk80;  // 80
    std::uint64_t code;   // 88
};
static_assert(offsetof(Response133e640, code) == 0x88, "Response133e640 code offset");

Operation12f11d0 QueueResponse133e640(std::uint64_t a_code, ResponseHolder12f11d0<Response133e640>&& a_response);  // compared: 0x133e640
