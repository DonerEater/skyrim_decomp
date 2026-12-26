// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/CallableBase_13aaae0.cpp and CallableBase_133a700.h; the callback and the response come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallableBase, CallbackParams, UniquePtr, HttpResponseInfo_12eea70: declared and labelled in the included headers; the tables that hold this function carry no type information, but have the same slots
// Response13b6b30, Params13b6b30, Function13b6b30, Handler13b6b30, owner: GUESS(low) STANDIN
#pragma once

#include "Callback.h"
#include "HttpResponseInfo_12eea70.h"

namespace bnet {

// What the request returns; only its owning pointer is seen here.
class Response13b6b30;

using Params13b6b30 = CallbackParams<UniquePtr<Response13b6b30>, HttpResponseInfo_12eea70>;
using Function13b6b30 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Params13b6b30&&)>;

// The callback that the request leaves for its reply.
struct Handler13b6b30
{
    // Takes the reply over and finishes the request with it.
    void operator()(Params13b6b30 a_params) const;  // callee at 0x13b5ec0

    void* owner;  // 00
};

}  // namespace bnet
