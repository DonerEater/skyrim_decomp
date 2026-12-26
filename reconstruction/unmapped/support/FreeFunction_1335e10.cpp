// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1335e10 Session_1335e10::Session_1335e10
#include "FreeFunction_1335e10.h"

// Copies the callback and the options, starts with no entries, and stores the request number in the options.
Session_1335e10::Session_1335e10(std::function<void()> a_callback, const Options_1335e10& a_options,
    std::uint32_t a_requestId, std::uint32_t a_kind, const char* a_name) :
    name(a_name),
    callback(a_callback), options(a_options), state(1), kind(a_kind)
{
    options.requestId = a_requestId;
}
