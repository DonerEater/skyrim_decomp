// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Response13707c0, unk000, unk078, unk080, text, sessionId: GUESS(low) STANDIN; partial view, only what the request and the function that queues it use of the response is declared
#pragma once

#include <cstdint>

#include "ServiceRequest.h"

// The response that ServiceRequest<Response13707c0> fills in.
struct Response13707c0
{
    std::uint8_t unk000[0x78];   // 000
    std::int64_t unk078;         // 078
    std::uint8_t unk080[0xA40];  // 080
    FixedText<0x200> text;       // AC0
    std::uint64_t sessionId;     // CD0; MakeSessionResponse stores the session id here
};
static_assert(offsetof(Response13707c0, text) == 0xAC0, "Response13707c0 text offset");
static_assert(offsetof(Response13707c0, sessionId) == 0xCD0, "Response13707c0 sessionId offset");
