// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the executable's run-time type information via Callback.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; callback types from Callback.h.
// Proxy_12d3d50, Params_12d3d50, Handler_12d3d50, Session_12d3d50, Callable_12d3d50, Callback_12d3d50, DestroyCallable_12d3d50, GetSessionId_12d3d50, DispatchRequest_12d3d50, Function12d3d50: GUESS(low)
// bnet::Callback, bnet::CallbackParams, bnet::HttpResponseInfo, bnet::UniquePtr: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"

struct Proxy_12d3d50 {
    virtual ~Proxy_12d3d50();

    std::uint64_t state;
    std::uint64_t token;
    std::uint64_t handleA;
    std::uint64_t handleB;
};

struct Params_12d3d50 {
    std::uint64_t field00;
};

struct Handler_12d3d50 {
    std::uint64_t field00;
};

struct Session_12d3d50 {
    std::uint64_t field00;
};

using Callback_12d3d50 = bnet::Callback<bnet::UniquePtr<Session_12d3d50>, bnet::HttpResponseInfo>;

struct Callable_12d3d50 {
    Handler_12d3d50* handler;

    void operator()(Callback_12d3d50::Params&& params) const;
};

void DestroyCallable_12d3d50(Callback_12d3d50::Function::ICopyableCallable* callable);
const std::uint64_t* GetSessionId_12d3d50();
Proxy_12d3d50 DispatchRequest_12d3d50(std::uint64_t sessionId, const char* contentId, const Params_12d3d50& params, const Callback_12d3d50& callback);

Proxy_12d3d50 Function12d3d50(const Params_12d3d50& params, const char* contentId, Handler_12d3d50* handler);  // compared: 0x12d3d50
