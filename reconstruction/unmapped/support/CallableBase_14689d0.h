// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: adapted from unmapped/support/CallableBase_1468920.cpp and CallableBase_1468920.h; the callback comes from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallableBase, Params1468920, Function1468920: declared and labelled in the included headers; the tables that hold this function carry no type information, but have the same slots
// Request146a1e0, OnResponse_146a1e0, Handler14689d0, request: GUESS(low) STANDIN
#pragma once

#include "Callback.h"
#include "CallableBase_1468920.h"

namespace bnet {

class Request146a1e0
{
public:
    void OnResponse_146a1e0(const Params1468920& a_params);  // callee at 0x146a1e0
};

// The callback that the request leaves for its reply.
struct Handler14689d0
{
    // Takes the reply over and lets the request look at it.
    void operator()(Params1468920 a_params) const { request->OnResponse_146a1e0(a_params); }

    Request146a1e0* request;  // 00
};

}  // namespace bnet
