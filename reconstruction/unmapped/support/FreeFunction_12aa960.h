// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the callback type is in FreeFunction_12a7f80.h.
// SPDX-License-Identifier: CC0-1.0
// AuthCallback: declared and labelled in FreeFunction_12a7f80.h
// MoveToHeap_12aa960, a_source: GUESS(low)
// bnet::UniquePtr, bnet::HttpResponseInfo, bnet::MovableCallback: declared and labelled in the included headers
// Adapted bodies: none
#pragma once

#include "FreeFunction_12a7f80.h"

AuthCallback* MoveToHeap_12aa960(AuthCallback&& a_source);  // compared: 0x12aa960
