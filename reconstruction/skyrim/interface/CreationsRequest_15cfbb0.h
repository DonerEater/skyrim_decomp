// Source exposure: mixed (the pinned image listing; its run-time type information; sibling game-code names and body, community headers and CommonLibSSE-NG bodies through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CreationsRequest, CreationInfo, MarketplaceEvent, Localize: from the included headers, labelled there
// Function15e3c30, a_id, kNewEvent_3B, kNewEvent_3C, name, other, a_first, a_second, i, info: GUESS(low)
#pragma once

#include <cstdint>

#include "CreationsRequest.h"
#include "HostValue.h"

// The two events that the Create with two arguments makes requests for.
constexpr std::int32_t kNewEvent_3B = 0x3B;
constexpr std::int32_t kNewEvent_3C = 0x3C;

// Takes CreationInfo::unk108 of a piece of content, or unk100 if that one is not set; what it does with it is not known here.
void Function15e3c30(std::uint64_t a_id);  // callee at 0x15e3c30, declared only
