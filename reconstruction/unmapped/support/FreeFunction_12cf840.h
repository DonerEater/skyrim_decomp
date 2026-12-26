// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: twin of 0x128ac00 (unmapped/support/FreeFunction_128ac00): source copied, the response type replaced.
// SPDX-License-Identifier: CC0-1.0
// Function12cf840, Callback12cf840, Release_12d0580, a_source: GUESS(low)
// bnet::impl::FixedString, bnet::impl::StdAllocator: declared and labelled in the included headers
// bnet::UniquePtr, bnet::HttpResponseInfo, bnet::MovableCallback: declared and labelled in the included headers
// Adapted bodies: none
#pragma once

#include "FreeFunction_128ac00.h"

using Callback12cf840 = bnet::MovableCallback<bnet::impl::FixedString<2048, 1, 1, bnet::impl::StdAllocator<char>>, bnet::HttpResponseInfo>;
static_assert(offsetof(Callback12cf840, params) == 0x78, "params offset");
static_assert(offsetof(Callback12cf840, isFilled) == 0xCD8, "isFilled offset");
static_assert(sizeof(Callback12cf840) == 0xCE0, "Callback12cf840 size");

// Destroys a callback made below and gives its memory back; returned together with it.
void Release_12d0580(Callback12cf840* a_callback);  // callee at 0x12d0580

bnet::UniquePtr<Callback12cf840> Function12cf840(const Callback12cf840& a_source);  // compared: 0x12cf840
