// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; follows the merged 0x127e0a0 (unmapped/support/Obj127e0a0). The callback type and the function that frees it are in FreeFunction_13a6050.h.
// SPDX-License-Identifier: CC0-1.0
// The type of the callback: GUESS(medium); its table has no type record, see the included header
// Callback13a6050: declared and labelled in FreeFunction_13a6050.h
// bnet::MovableCallback::Clone: GUESS(low); declared in MovableCallback.h
// Adapted bodies: none
#pragma once

#include "MovableCallback.h"
#include "MovableCallback_128c1b0.h"
#include "FreeFunction_13a6050.h"

// Defined in the matching .cpp.
template <>
bnet::UniquePtr<Callback13a6050> Callback13a6050::Clone() const;  // compared: 0x13a93a0
