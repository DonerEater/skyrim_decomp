// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: twin of 0x128ac00 (unmapped/support/FreeFunction_128ac00): source copied, the response type replaced.
// SPDX-License-Identifier: CC0-1.0
// Response13a6050, text: GUESS(low) STANDIN; the image does not name the type
// That the callback is such a callback and its status an HttpResponseInfo: GUESS(medium); its table has no type record, but its slots, layout and first values are those of the named ones
// Function13a6050, Callback13a6050, Release_13a6b10, a_source: GUESS(low)
// bnet::impl::FixedString, bnet::impl::StdAllocator: declared and labelled in the included headers
// bnet::UniquePtr, bnet::HttpResponseInfo, bnet::MovableCallback: declared and labelled in the included headers
// Adapted bodies: none
#pragma once

#include "FreeFunction_128ac00.h"

// The answer that this callback receives. guess: it is only a text, and 2000 is the round number that fits its size.
struct Response13a6050
{
    bnet::impl::FixedString<2000, 1, 1, bnet::impl::StdAllocator<char>> text;  // 000
};
static_assert(sizeof(Response13a6050) == 0x7F0, "Response13a6050 size");

using Callback13a6050 = bnet::MovableCallback<Response13a6050, bnet::HttpResponseInfo>;
static_assert(offsetof(Callback13a6050, params) == 0x78, "params offset");
static_assert(offsetof(Callback13a6050, isFilled) == 0xCA8, "isFilled offset");
static_assert(sizeof(Callback13a6050) == 0xCB0, "Callback13a6050 size");

// Destroys a callback made below and gives its memory back; returned together with it.
void Release_13a6b10(Callback13a6050* a_callback);  // callee at 0x13a6b10

bnet::UniquePtr<Callback13a6050> Function13a6050(const Callback13a6050& a_source);  // compared: 0x13a6050
