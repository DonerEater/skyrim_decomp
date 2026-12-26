// Source exposure: mixed (the pinned image listing; declarations from the included FreeFunction_12b4840.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ProxyHandle_127cbd0, AsyncProxy_127cbd0, StubLog_127cbd0, StartOperation_127cbd0, NameRequest_127cbd0, kStr_127cbd0, Function127cbd0, number, handle, peer, lock, unk10, a_self, a_arg2, a_arg3, a_arg4, a_arg5, a_callback: GUESS(low) STANDIN
// Function12b4840: from FreeFunction_12b4840.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "FreeFunction_12b4840.h"

extern const char kStr_127cbd0[];

void StubLog_127cbd0(const void* a_arg2, const void* a_arg4, const void* a_arg5);  // external: 0x12b1ec0
void NameRequest_127cbd0(std::uint64_t a_number, const char* a_name);              // external: 0x12b1d50

// Handle member of the async operation proxy, released on destruction.
struct ProxyHandle_127cbd0
{
    void Clear();  // external: 0x1284e80

    // noexcept: the target's exception data has a terminate state covering handle cleanup.
    ~ProxyHandle_127cbd0() noexcept { Clear(); }

    void*        peer;         // 00
    void*        lock;         // 08
    std::uint8_t unk10[0x08];  // 10
};
static_assert(sizeof(ProxyHandle_127cbd0) == 0x18, "ProxyHandle_127cbd0 size");

// Proxy returned when starting an async operation.
class AsyncProxy_127cbd0
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03

    std::uint64_t       number;  // 08
    ProxyHandle_127cbd0 handle;  // 10
};
static_assert(offsetof(AsyncProxy_127cbd0, number) == 0x08, "AsyncProxy_127cbd0::number offset");
static_assert(offsetof(AsyncProxy_127cbd0, handle) == 0x10, "AsyncProxy_127cbd0::handle offset");
static_assert(sizeof(AsyncProxy_127cbd0) == 0x28, "AsyncProxy_127cbd0 size");

using Callback_127cbd0 = std::function<void(std::uint32_t, std::shared_ptr<void>)>;

AsyncProxy_127cbd0 StartOperation_127cbd0(void* a_arg3, Callback_127cbd0 a_callback);  // external: 0x1284f20

void Function127cbd0(void* a_self, const void* a_arg2, void* a_arg3, const void* a_arg4, const void* a_arg5, Callback_127cbd0 a_callback);  // compared: 0x127cbd0
