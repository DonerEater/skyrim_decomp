// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: twin of 0x12f11d0 (reconstruction/unmapped/support/FreeFunction_12f11d0.cpp); the response type and its code offset are read from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Response12f1770: STANDIN GUESS(low); partial view
// unk80, unk88, code, QueueResponse12f1770: GUESS(low)
#pragma once

#include "FreeFunction_12f11d0.h"

// The response that QueueResponse12f1770 takes.
class Response12f1770 : public QueuedResponse12f11d0
{
public:
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t code;   // 90
};
static_assert(offsetof(Response12f1770, code) == 0x90, "Response12f1770 code offset");

Operation12f11d0 QueueResponse12f1770(std::uint64_t a_code, ResponseHolder12f11d0<Response12f1770>&& a_response);  // compared: 0x12f1770
