// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the callback templates are in MovableCallback.h.
// SPDX-License-Identifier: CC0-1.0
// Response13a7980, Callback13a7980: GUESS(low) STANDIN; that this object is such a callback is a guess from its layout
// MoveToHeap_13a7980, a_source: GUESS(low)
// bnet::UniquePtr, bnet::HttpResponseInfo_12eea70, bnet::MovableCallback: declared and labelled in the included headers
// Adapted bodies: none
#pragma once

#include <cstddef>

#include "FreeFunction_14261c0.h"
#include "HttpResponseInfo_12eea70.h"
#include "MovableCallback.h"

// The answer that this callback receives; only pointers to it are used here.
class Response13a7980;

using Callback13a7980 = bnet::MovableCallback<bnet::UniquePtr<Response13a7980>, bnet::HttpResponseInfo_12eea70>;
static_assert(offsetof(Callback13a7980, isFilled) == 0x4C8, "isFilled offset");
static_assert(sizeof(Callback13a7980) == 0x4D0, "Callback13a7980 size");

Callback13a7980* MoveToHeap_13a7980(Callback13a7980&& a_source);  // compared: 0x13a7980
