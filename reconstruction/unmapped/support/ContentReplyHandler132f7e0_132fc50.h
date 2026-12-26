// Source exposure: mixed (community headers; the pinned image's RTTI and listing; through the included headers).
// Code origin: adapted from the twin 0x132f7e0, whose class template this unit instantiates for a longer query.
// SPDX-License-Identifier: CC0-1.0
// ContentReplyHandler132f7e0, ContentSearch132f7e0, ContentReply132f7e0, ContentQuery132f7e0, OnReply: GUESS(low) STANDIN; declared in the included header
// ContentQuery132fc50: GUESS(low) STANDIN; what the search looks for is not known
#pragma once

#include <cstddef>

#include "ContentReplyHandler132f7e0.h"

using ContentQuery132fc50 = ContentQuery132f7e0<0x680>;
static_assert(offsetof(ContentSearch132f7e0<ContentQuery132fc50>, results) == 0x6C8, "results offset");

extern template void ContentReplyHandler132f7e0<ContentQuery132fc50>::OnReply(ContentReply132f7e0);  // compared: 0x132fc50
