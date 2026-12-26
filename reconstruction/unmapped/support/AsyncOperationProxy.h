// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the callback types come from the included merged Callback.h
// SPDX-License-Identifier: CC0-1.0
// bnet::AsyncOperationProxy: EXE_RTTI STANDIN; partial view for the units that use the merged Callback.h
// bnet::AsyncOperationHandle: GUESS(low) STANDIN; the member of the proxy that has a destructor of its own
// Slot00, Slot01, Slot02, Slot03, Clear, number, handle, unk00: GUESS(low); by table position, offset or use
// VoidCallback, VoidFunction: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Callback.h"

namespace bnet {

class AsyncOperationHandle
{
public:
    ~AsyncOperationHandle() { Clear(); }

    void Clear();  // callee at 0x1284e80; guess: lets go of the request

    std::uint8_t unk00[0x18];  // 00
};

// Follows a request that was started. The merged FreeFunction_12e1aa0.h declares this class too, but beside another view of
// bnet::Callback, so it cannot be included with Callback.h. In the merged bsmain/AsyncOperationProxy_1290ca0.h and
// AsyncOperationProxy_12ed7e0.h the number is a row of bytes.
class AsyncOperationProxy
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03; the deleting destructor

    std::uint64_t        number;  // 08, kInvalidRequest when the request did not start
    AsyncOperationHandle handle;  // 10
};
static_assert(offsetof(AsyncOperationProxy, handle) == 0x10, "AsyncOperationProxy::handle offset");
static_assert(sizeof(AsyncOperationProxy) == 0x28, "AsyncOperationProxy size");

// The callback of a request that returns nothing but its HTTP response, and the function it keeps.
using VoidCallback = Callback<bnet_std::void_t, HttpResponseInfo>;
using VoidFunction = VoidCallback::Function;
static_assert(sizeof(VoidCallback) == 0x4C8, "VoidCallback size");

}  // namespace bnet
