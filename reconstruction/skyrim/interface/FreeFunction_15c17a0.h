// Source exposure: mixed (the pinned image listing; its run-time type information; sibling game-code names and body, community headers and CommonLibSSE-NG bodies through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HostValue, g_hostCallback, CreationInfo: from the included headers, labelled there
// SendHostEvent, a_event, a_contents, values, value, i: GUESS(low)
#pragma once

#include <cstdint>
#include <vector>

#include "CreationInfo.h"
#include "HostValue.h"

// Tells the host about an event together with the identifiers of the content it is about.
void SendHostEvent(std::uint32_t a_event, std::vector<CreationInfo*> a_contents);  // compared: 0x15c17a0
