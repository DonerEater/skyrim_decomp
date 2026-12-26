// Source exposure: mixed (type names in the pinned image, through FixedString_1349f30.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the text and its move assignment come from the included merged FixedString_1349f30.h
// SPDX-License-Identifier: CC0-1.0
// 0x145f980 ReplyResult145f980::SetResponse
// Adapted bodies: none; the text's own move assignment is in the included header.
#include "ReplyResult145f980.h"

// Keeps the numbers of a_response, takes over its text, which it leaves empty, and marks the response as ready.
void ReplyResult145f980::SetResponse(Response145f980&& a_response)
{
    response = std::move(a_response);
    isReady = true;
}
