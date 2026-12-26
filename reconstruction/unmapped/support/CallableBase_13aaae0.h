// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/CallableBase_133a700.h; the callback and the response come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallableBase, CallbackParams, UniquePtr, HttpResponseInfo_12eea70: declared and labelled in the included headers; the tables that hold this function carry no type information, but have the same slots
// Response13aaae0, Params13aaae0, Function13aaae0, Handler13aaae0, owner: GUESS(low) STANDIN
#pragma once

#include "Callback.h"
#include "HttpResponseInfo_12eea70.h"

namespace bnet {

// What the request returns; only its owning pointer is seen here.
class Response13aaae0;

using Params13aaae0 = CallbackParams<UniquePtr<Response13aaae0>, HttpResponseInfo_12eea70>;
using Function13aaae0 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Params13aaae0&&)>;

// The callback that the request leaves for its reply.
struct Handler13aaae0
{
    // Takes the reply over and finishes the request with it.
    void operator()(Params13aaae0 a_params) const;  // callee at 0x13a5df0

    void* owner;  // 00
};

}  // namespace bnet
