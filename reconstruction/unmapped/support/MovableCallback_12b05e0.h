// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the callback type and the function that frees it are in FreeFunction_12a7f80.h.
// SPDX-License-Identifier: CC0-1.0
// AuthCallback, Release12a8f60: declared and labelled in FreeFunction_12a7f80.h
// bnet::MovableCallback::MoveToHeap: GUESS(low); declared in MovableCallback.h
// Adapted bodies: none
#pragma once

#include "MovableCallback.h"
#include "FreeFunction_12a7f80.h"

// Defined in the matching .cpp.
template <>
bnet::UniquePtr<AuthCallback> AuthCallback::MoveToHeap();  // compared: 0x12b05e0
