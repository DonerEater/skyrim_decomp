// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the declarations of unmapped/support/FreeFunction_12e1aa0.h and unmapped/buffers/InlineText12f5ae0.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x12e1aa0 (unmapped/support/FreeFunction_12e1aa0).
// SPDX-License-Identifier: CC0-1.0
// bnet::Telemetry::EventResponse: STANDIN EXE_RTTI; the reply type of the callback that is passed to this function
// Function1327fe0, EventCallback1327fe0, unk000, a_callback, kFailure1327fe0: GUESS(low) STANDIN
// InlineText12f5ae0: from unmapped/buffers/InlineText12f5ae0.h, labelled there
// AsyncOperationProxy, Callback, FailRequest, HttpResponseInfo, UniquePtr, bnet, result: from unmapped/support/FreeFunction_12e1aa0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../buffers/InlineText12f5ae0.h"
#include "FreeFunction_12e1aa0.h"

namespace bnet {
namespace Telemetry {

// The reply type of the callback; a partial view, whose one member is not read here.
class EventResponse
{
public:
    InlineText12f5ae0 unk000;  // 000; guess: the text of the reply
};
static_assert(sizeof(EventResponse) == 0x218, "EventResponse size");

}  // namespace Telemetry
}  // namespace bnet

using EventCallback1327fe0 = bnet::Callback<bnet::Telemetry::EventResponse, bnet::HttpResponseInfo>;
static_assert(offsetof(EventCallback1327fe0, result) == 0x298, "EventCallback1327fe0::result offset");

// The result this request is always failed with.
constexpr std::uint64_t kFailure1327fe0 = 0x3000000000000;

// Fails the request with a fixed result and returns the operation that FailRequest gives.
bnet::AsyncOperationProxy Function1327fe0(bnet::UniquePtr<EventCallback1327fe0>&& a_callback);  // compared: 0x1327fe0
