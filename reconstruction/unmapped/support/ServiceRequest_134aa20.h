// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Response134aa20, unk000, unk078, unk080, text, sessionId: GUESS(low) STANDIN; partial view, only what the request and the function that queues it use of the response is declared
#pragma once

#include <cstdint>

#include "ServiceRequest.h"

// The response that ServiceRequest<Response134aa20> fills in.
struct Response134aa20
{
    std::uint8_t unk000[0x78];   // 000
    std::int64_t unk078;         // 078
    std::uint8_t unk080[0x228];  // 080
    FixedText<0x200> text;       // 2A8
    std::uint64_t sessionId;     // 4B8; MakeSessionResponse stores the session id here
};
static_assert(offsetof(Response134aa20, text) == 0x2A8, "Response134aa20 text offset");
static_assert(offsetof(Response134aa20, sessionId) == 0x4B8, "Response134aa20 sessionId offset");
