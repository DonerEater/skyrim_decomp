// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/FreeFunction_12c3f40.cpp; it is the same request with another preference number and another handler.
// SPDX-License-Identifier: CC0-1.0
// Function12c4a90, DestroyInPlace_12cbb90: GUESS(low)
// PreferenceHandler_1ae0160: EXE_RTTI STANDIN; a lambda in the image, which has only a number for a name
// The request types are declared and labelled in the included header.
#pragma once

#include "FreeFunction_12c3f40.h"

// Handles the response; it captures nothing.
struct PreferenceHandler_1ae0160
{
    void operator()(bnet::VoidParams&& a_params) const;
};

// Destroys the handler's wrapper where it was built.
void DestroyInPlace_12cbb90(bnet::VoidFunction::ICopyableCallable* a_callable);

// Starts the request and returns its number, or kInvalidRequest when none was started.
std::uint64_t Function12c4a90(Owner12c3f40* a_owner, ContentId_125ad10 a_contentId, BSPlatform::PreferenceCallback a_callback);  // compared: 0x12c4a90
