// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; layout follows FreeFunction_1418040.h and FreeFunction_1417890.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function14181a0, AllocatorHooks_14181a0, g_allocator_14181a0, BoxedPtr_14181a0, DeleteBoxed_1417720, OwnedHandle_14181a0, Result_14181a0: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

#include "FreeFunction_1417890.h"

// Global allocation hook table used to allocate boxed shared pointers.
struct AllocatorHooks_14181a0
{
    void* (*acquire)(std::size_t a_size);  // 00
    void (*release)(void* a_memory);       // 08
};

extern AllocatorHooks_14181a0 g_allocator_14181a0;

// Heap-allocated holder storing one shared pointer to the constructed element.
struct BoxedPtr_14181a0
{
    // Takes ownership of the shared pointer by move.
    explicit BoxedPtr_14181a0(std::shared_ptr<Item_1417890>&& a_held) :
        held(std::move(a_held))
    {
    }

    std::shared_ptr<Item_1417890> held;  // 00
};
static_assert(sizeof(BoxedPtr_14181a0) == 0x10, "BoxedPtr_14181a0 size");

void DeleteBoxed_1417720(void* a_obj);  // callee at 0x1417720

// Owns an opaque pointer paired with its release callback.
struct OwnedHandle_14181a0
{
    using ReleaseFn = void (*)(void*);

    // Initializes to an empty handle.
    OwnedHandle_14181a0() :
        data(nullptr),
        release(nullptr)
    {
    }

    // Boxes a moved shared pointer using the global allocator hook.
    explicit OwnedHandle_14181a0(std::shared_ptr<Item_1417890>&& a_value) :
        data(new (g_allocator_14181a0.acquire(sizeof(BoxedPtr_14181a0))) BoxedPtr_14181a0(std::move(a_value))),
        release(&DeleteBoxed_1417720)
    {
    }

    // Moves an owned handle.
    OwnedHandle_14181a0(OwnedHandle_14181a0&&) = default;

    // Releases the owned pointer if a release callback is present.
    ~OwnedHandle_14181a0()
    {
        if (release) {
            release(data);
        }
    }

    // noexcept: target 0x14181a0 has a __std_terminate unwind state (state 3).
    OwnedHandle_14181a0& operator=(OwnedHandle_14181a0&& a_other) noexcept;  // callee at 0x1417e00

    void*     data;     // 00
    ReleaseFn release;  // 08
};
static_assert(sizeof(OwnedHandle_14181a0) == 0x10, "OwnedHandle_14181a0 size");

// Return bundle carrying the boxed handle and a status field.
struct Result_14181a0
{
    // Starts with an empty handle and zero status.
    Result_14181a0() :
        handle(),
        status(0)
    {
    }

    // Moves the returned handle bundle.
    Result_14181a0(Result_14181a0&&) = default;

    // Releases the contained handle.
    ~Result_14181a0();  // callee at 0x13912f0

    OwnedHandle_14181a0 handle;  // 00
    std::uint32_t       status;  // 10
};
static_assert(offsetof(Result_14181a0, status) == 0x10, "Result_14181a0::status offset");

Result_14181a0 Function14181a0(
    std::shared_ptr<Dep_1417890>   a_owner,
    Counter_1417890* const&        a_counter,
    std::uint16_t                  a_first,
    std::uint16_t                  a_second,
    std::weak_ptr<Item_1417890>&   a_outWeak);  // compared: 0x14181a0
