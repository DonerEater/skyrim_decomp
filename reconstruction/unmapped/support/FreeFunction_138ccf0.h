// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the callback templates are in MovableCallback.h.
// SPDX-License-Identifier: CC0-1.0
// Response138ccf0, Callback138ccf0: GUESS(low) STANDIN; that this object is such a callback is a guess from its layout
// MoveToHeap_138ccf0, a_source: GUESS(low)
// bnet::UniquePtr, bnet::HttpResponseInfo_12eea70, bnet::MovableCallback: declared and labelled in the included headers
// Adapted bodies: none
#pragma once

#include <cstddef>

#include "FreeFunction_14261c0.h"
#include "HttpResponseInfo_12eea70.h"
#include "MovableCallback.h"

// The answer that this callback receives; only pointers to it are used here.
class Response138ccf0;

using Callback138ccf0 = bnet::MovableCallback<bnet::UniquePtr<Response138ccf0>, bnet::HttpResponseInfo_12eea70>;
static_assert(offsetof(Callback138ccf0, isFilled) == 0x4C8, "isFilled offset");
static_assert(sizeof(Callback138ccf0) == 0x4D0, "Callback138ccf0 size");

Callback138ccf0* MoveToHeap_138ccf0(Callback138ccf0&& a_source);  // compared: 0x138ccf0
