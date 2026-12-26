// Source exposure: mixed (the executable's run-time type information, through FreeFunction_12e1aa0.h; the pinned image listing).
// Code origin: written from the pinned image listing over the types of the merged unit unmapped/support/FreeFunction_12e1aa0 (0x12e1aa0, CC0-1.0), whose last step it follows.
// SPDX-License-Identifier: CC0-1.0
// Function1323f40, Params1323f40, Response1323f40, Callback1323f40, Request1323f40: GUESS(low) STANDIN; that the object is a request is a guess from the call that takes it
// MakeBaseRequest, a_params, a_callback, a_release, memory: GUESS(low); as MakeRequest of the merged FreeFunction_12e1aa0.h, but it returns the pointer to the base class at once
// DeleteRequest_12ede90: from unmapped/support/FreeFunction_12efb60.h, labelled there
// bnet::UniquePtr, bnet::Callback, bnet::AsyncOperationProxy, ServiceRequestBase, ServiceRequest, Response1355b70, RequestClient, GetContext_12fc5f0, gGlobalAllocFn: from unmapped/support/FreeFunction_12e1aa0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "FreeFunction_12e1aa0.h"
#include "FreeFunction_12efb60.h"

struct Params1323f40;
class Response1323f40;
using Callback1323f40 = bnet::Callback<bnet::UniquePtr<Response1323f40>, bnet::HttpResponseInfo>;

// guess: a request built from parameters and a callback. Only its size and its constructor are known. The members of its own response
// are not known; the merged Response1355b70 stands in for it, because the base class needs a complete type.
class Request1323f40 : public ServiceRequest<Response1355b70>
{
public:
    Request1323f40(const Params1323f40& a_params, bnet::UniquePtr<Callback1323f40>&& a_callback);  // callee at 0x13bb920; the merged AllocTailConstruct2Wrappers1.h declares it as a function on untyped pointers
    ~Request1323f40() override;  // 00
    void Unk_03() override;      // 03
    void Unk_04() override;      // 04
};
static_assert(sizeof(Request1323f40) == 0x23040, "Request1323f40 size");

// Makes a request in memory from the library's hook and holds it as its base class. The function that deletes it goes with it.
template <class Request, class Params, class Callback>
bnet::UniquePtr<ServiceRequestBase> MakeBaseRequest(const Params& a_params, bnet::UniquePtr<Callback>&& a_callback, void (*a_release)(void*))
{
    void* memory = gGlobalAllocFn(sizeof(Request));
    return bnet::UniquePtr<ServiceRequestBase>(new (memory) Request(a_params, std::move(a_callback)), a_release);
}

// Builds a request from the parameters and a copy of the callback, sends it and returns the proxy for it.
bnet::AsyncOperationProxy Function1323f40(const Params1323f40& a_params, const Callback1323f40& a_callback);  // compared: 0x1323f40
