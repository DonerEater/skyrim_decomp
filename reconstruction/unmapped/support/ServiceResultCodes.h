// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ServiceResultCodes, kNotReady, kNoSession, kEmptyList: GUESS(low); after the test that each use follows
// 0x1000000000006, 0x3000000000000, 0x2000000000005: OBSERVED; the result codes the image passes when the service is not ready, when there is no session and when a request's list is empty
#pragma once
#include <cstdint>

// The result codes with which a service request ends before it is sent.
struct ServiceResultCodes
{
    // The service was not ready.
    static constexpr std::uint64_t kNotReady = 0x1000000000006;

    // There was no session for the id.
    static constexpr std::uint64_t kNoSession = 0x3000000000000;

    // The list of the request was empty.
    static constexpr std::uint64_t kEmptyList = 0x2000000000005;
};
