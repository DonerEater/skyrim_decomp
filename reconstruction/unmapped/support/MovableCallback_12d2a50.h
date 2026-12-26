// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; follows the merged 0x127e0a0 (unmapped/support/Obj127e0a0). The callback type and the function that frees it are in FreeFunction_12cf840.h.
// SPDX-License-Identifier: CC0-1.0
// Callback12cf840: declared and labelled in FreeFunction_12cf840.h
// bnet::MovableCallback::Clone: GUESS(low); declared in MovableCallback.h
// Adapted bodies: none
#pragma once

#include "MovableCallback.h"
#include "MovableCallback_128c1b0.h"
#include "FreeFunction_12cf840.h"

// Defined in the matching .cpp.
template <>
bnet::UniquePtr<Callback12cf840> Callback12cf840::Clone() const;  // compared: 0x12d2a50
