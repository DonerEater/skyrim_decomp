// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing for the units that call the move constructor of the image
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// HttpResponseInfo_12eea70: GUESS(low) STANDIN; a view of bnet::HttpResponseInfo
// bnet::HttpResponseInfo: EXE_RTTI; declared in the included header
#pragma once

#include "Callback.h"

namespace bnet {

// The merged HttpResponseInfo with its move only declared. The merged class defines the move in place, and the compiler
// then writes it into the caller, where the functions that use this class call the one at 0x12eea70.
class HttpResponseInfo_12eea70 : public HttpResponseInfo
{
public:
    // noexcept: the exception data of the image marks 0x12eea70 as a function that cannot throw.
    HttpResponseInfo_12eea70(HttpResponseInfo_12eea70&& a_other) noexcept;  // callee at 0x12eea70
};
static_assert(sizeof(HttpResponseInfo_12eea70) == 0x428, "HttpResponseInfo_12eea70 size");

}  // namespace bnet
