// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: twin of 0x128ac00 (unmapped/support/FreeFunction_128ac00): source copied, the response type replaced.
// SPDX-License-Identifier: CC0-1.0
// Response130b030, text: GUESS(low) STANDIN; the image does not name the type
// That the callback is such a callback and its status an HttpResponseInfo: GUESS(medium); its table has no type record, but its slots, layout and first values are those of the named ones
// Function130b030, Callback130b030, Release_130b6e0, a_source: GUESS(low)
// bnet::impl::FixedString, bnet::impl::StdAllocator: declared and labelled in the included headers
// bnet::UniquePtr, bnet::HttpResponseInfo, bnet::MovableCallback: declared and labelled in the included headers
// Adapted bodies: none
#pragma once

#include "FreeFunction_128ac00.h"

// The answer that this callback receives. guess: it is only a text; any capacity from 33 to 40 fits its size.
struct Response130b030
{
    bnet::impl::FixedString<40, 1, 1, bnet::impl::StdAllocator<char>> text;  // 000
};
static_assert(sizeof(Response130b030) == 0x48, "Response130b030 size");

using Callback130b030 = bnet::MovableCallback<Response130b030, bnet::HttpResponseInfo>;
static_assert(offsetof(Callback130b030, params) == 0x78, "params offset");
static_assert(offsetof(Callback130b030, isFilled) == 0x500, "isFilled offset");
static_assert(sizeof(Callback130b030) == 0x508, "Callback130b030 size");

// Destroys a callback made below and gives its memory back; returned together with it.
void Release_130b6e0(Callback130b030* a_callback);  // callee at 0x130b6e0

bnet::UniquePtr<Callback130b030> Function130b030(const Callback130b030& a_source);  // compared: 0x130b030
