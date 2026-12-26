// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the defaulted move follows ReplyParams1470120 of unmapped/support/ReplyParams1470120.h of the open pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0); the members follow CallbackParams of the included merged Callback.h; checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ReplyParams12d15b0: GUESS(low) STANDIN; the original name is unknown
// requestId, response, result, info, service, a_other: GUESS(low); as in bnet::CallbackParams
// bnet::HttpResponseInfo: EXE_RTTI; defined in the included header
// Service_12e8b90: from the included header, labelled there
// MovedText: from unmapped/support/MovedText.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"
#include "MovedText.h"

// A reply with a long text and what is known about the HTTP reply. guess: it has the members of a bnet::CallbackParams, in the same
// order, but it is not known to be an instance of that template.
class ReplyParams12d15b0
{
public:
    // noexcept: the exception data of 0x12d15b0 marks it as a function that cannot throw.
    ReplyParams12d15b0(ReplyParams12d15b0&& a_other) noexcept;  // compared: 0x12d15b0

    std::uint64_t          requestId;  // 000
    MovedText<0x800>       response;   // 008
    std::uint64_t          result;     // 828
    bnet::HttpResponseInfo info;       // 830
    Service_12e8b90*       service;    // C58
};
static_assert(offsetof(ReplyParams12d15b0, response) == 0x08, "ReplyParams12d15b0::response offset");
static_assert(offsetof(ReplyParams12d15b0, result) == 0x828, "ReplyParams12d15b0::result offset");
static_assert(offsetof(ReplyParams12d15b0, info) == 0x830, "ReplyParams12d15b0::info offset");
static_assert(offsetof(ReplyParams12d15b0, service) == 0xC58, "ReplyParams12d15b0::service offset");
static_assert(sizeof(ReplyParams12d15b0) == 0xC60, "ReplyParams12d15b0 size");
