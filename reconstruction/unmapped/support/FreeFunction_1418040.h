// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// Function1418040, AllocatorHooks1418040, g_allocator1418040, Owner1418040, Element1418040, AllocTag1418040, BoxedPtr1418040, DeleteBoxed1418040, OwnedHandle1418040, Result1418040, MakeShared1418040, acquire, release, held, data, handle, status, a_size, a_memory, a_held, a_value, a_other, a_alloc, a_owner, a_payload, a_kind, a_first, a_second, a_obj: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <utility>

// Global allocation hook table used to allocate boxed shared pointers.
struct AllocatorHooks1418040
{
    void* (*acquire)(std::size_t a_size);  // 00
    void (*release)(void* a_memory);       // 08
};

extern AllocatorHooks1418040 g_allocator1418040;

struct Owner1418040;
struct Element1418040;

// Empty allocator tag forwarded to the shared-pointer factory.
struct AllocTag1418040
{
};

// Heap-allocated holder storing one shared pointer to the constructed element.
struct BoxedPtr1418040
{
    // Takes ownership of the shared pointer by move.
    explicit BoxedPtr1418040(std::shared_ptr<Element1418040>&& a_held) : held(std::move(a_held)) {}

    std::shared_ptr<Element1418040> held;  // 00
};
static_assert(sizeof(BoxedPtr1418040) == 0x10, "BoxedPtr1418040 size");

void DeleteBoxed1418040(void* a_obj);  // callee at 0x1417720

// Owns an opaque pointer paired with its release callback.
struct OwnedHandle1418040
{
    using ReleaseFn = void (*)(void*);

    // Initializes to an empty handle.
    OwnedHandle1418040() : data(nullptr), release(nullptr) {}

    // Boxes a moved shared pointer using the global allocator hook.
    explicit OwnedHandle1418040(std::shared_ptr<Element1418040>&& a_value)
        : data(new (g_allocator1418040.acquire(sizeof(BoxedPtr1418040))) BoxedPtr1418040(std::move(a_value)))
        , release(&DeleteBoxed1418040)
    {
    }

    // Moves an owned handle.
    OwnedHandle1418040(OwnedHandle1418040&&) = default;

    // Releases the owned pointer if a release callback is present.
    ~OwnedHandle1418040()
    {
        if (release) {
            release(data);
        }
    }

    // noexcept: transfer of the handle does not throw and leaves no cleanup path.
    OwnedHandle1418040& operator=(OwnedHandle1418040&& a_other) noexcept;  // callee at 0x1417e00

    void*     data;     // 00
    ReleaseFn release;  // 08
};
static_assert(sizeof(OwnedHandle1418040) == 0x10, "OwnedHandle1418040 size");

// Return bundle carrying the boxed handle and a status field.
struct Result1418040
{
    // Starts with an empty handle and zero status.
    Result1418040() : handle(), status(0) {}

    // Moves the returned handle bundle.
    Result1418040(Result1418040&&) = default;

    // Releases the contained handle.
    ~Result1418040();  // callee at 0x13912f0

    OwnedHandle1418040 handle;  // 00
    std::uint32_t      status;  // 10
};
static_assert(offsetof(Result1418040, status) == 0x10, "Result1418040::status offset");

std::shared_ptr<Element1418040> MakeShared1418040(
    const AllocTag1418040&          a_alloc,
    const std::shared_ptr<Owner1418040>& a_owner,
    void*                           a_payload,
    const std::uint16_t&            a_kind,
    const std::uint16_t&            a_first,
    const std::uint16_t&            a_second);  // callee at 0x1417aa0

Result1418040 Function1418040(
    std::shared_ptr<Owner1418040> a_owner,
    void*                         a_payload);  // compared: 0x1418040
