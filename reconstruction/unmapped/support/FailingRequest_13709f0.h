// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Response13709f0, unk000, unk078, unk080, error, CheckedCopy_1370ce0: GUESS(low) STANDIN; only what the function writes is declared
#pragma once

#include "FailingRequest_134ae70.h"

// The response that this request fills in.
struct Response13709f0
{
    std::uint8_t  unk000[0x78];  // 000
    std::int64_t  unk078;        // 078, as in the merged responses of ServiceRequest.h
    std::uint8_t  unk080[0x828];  // 080
    ResponseError error;          // 8A8
};
static_assert(offsetof(Response13709f0, error) == 0x8A8, "Response13709f0 error offset");

// The copy of memcpy_s that this request uses; a C library function, so it has C linkage.
extern "C" int CheckedCopy_1370ce0(void* a_destination, std::size_t a_destinationSize, const void* a_source, std::size_t a_count);
