// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the matched 0x1284590; CrashLogger PDB function boundaries through InlineText12716a0.h).
// Code origin: the callable and the holder are those of the matched 0x1284590 (unmapped/support/Obj1284590) under placeholder names; the payload is written from the pinned image listing of its move constructor.
// SPDX-License-Identifier: CC0-1.0
// Obj12d33c0, Base12d33c0, Callable12d33c0, Holder12d33c0, Inner12d33c0, Payload12d33c0, Function12d33c0, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, Release, holder, buffer, callable, payload, flag, a_other, Release12d33c0: GUESS(low) STANDIN; original owner is unknown
// bnet::HttpResponseInfo, InlineText12716a0: declared and labelled in the included headers; the table names the response type as a fixed string with room for 2048 characters
// requestId, response, result, info, service: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"
#include "Callback.h"
#include "../buffers/InlineText12716a0.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12d33c0
{
public:
    using Release = void (*)(void*);

    Holder12d33c0() :
        data(nullptr),
        release(nullptr)
    {}

    Holder12d33c0(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder12d33c0(Holder12d33c0&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder12d33c0() { Reset(); }

    // noexcept: in the matched 0x1284590 it is declared as on the matched holder
    // assignment 0x1282540 (unmapped/support/Obj1282540.h); not separately established for this instance.
    Holder12d33c0& operator=(Holder12d33c0&& a_other) noexcept;  // declared only; a callee

    // noexcept: in the matched 0x1284590 the target's exception data has a terminate state covering the
    // release call; not separately established for this instance.
    // Reset leaves `release` set: if it is set, destroying the holder afterwards calls it once more,
    // with nullptr.
    void Reset() noexcept
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps in its own buffer; it can move itself into another buffer.
class Inner12d33c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder12d33c0 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable12d33c0
{
public:
    // noexcept: in the matched 0x1284590 the target's exception data has no unwind state for the holder
    // while this runs; not separately established for this instance.
    Callable12d33c0(Callable12d33c0&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: in the matched 0x1284590 the target's exception data has a terminate state covering the
    // virtual move and the holder assignment; not separately established for this instance.
    Callable12d33c0& operator=(Callable12d33c0&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner12d33c0*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                // In this code, if the other holder has a release function, moved.Reset() calls it with the
                // other's target and destroying `moved` calls it a second time, with nullptr. The matched
                // 0x1284590 has the same form. Whether the release function accepts nullptr is not known.
                Holder12d33c0 moved(static_cast<Holder12d33c0&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder12d33c0&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder12d33c0 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12d33c0) == 0x70, "Callable12d33c0 size");

// The parameters the callback will be called with: the response text and what is known about its HTTP reply.
class Payload12d33c0
{
public:
    // noexcept: in the matched 0x1284590 the target's exception data has no unwind state for the moved
    // callable while this runs; not separately established for this instance.
    Payload12d33c0(Payload12d33c0&& a_other) noexcept;  // callee at 0x12d15b0

    std::uint64_t requestId;      // 000
    InlineText12716a0 response;   // 008
    std::uint64_t result;         // 828
    bnet::HttpResponseInfo info;  // 830
    Service_12e8b90* service;     // C58
};
static_assert(offsetof(Payload12d33c0, response) == 0x8, "Payload12d33c0::response offset");
static_assert(offsetof(Payload12d33c0, result) == 0x828, "Payload12d33c0::result offset");
static_assert(offsetof(Payload12d33c0, info) == 0x830, "Payload12d33c0::info offset");
static_assert(offsetof(Payload12d33c0, service) == 0xC58, "Payload12d33c0::service offset");
static_assert(sizeof(Payload12d33c0) == 0xC60, "payload size");

class Base12d33c0
{
public:
    Base12d33c0(Base12d33c0&&) = default;

    virtual void Slot00();

    Callable12d33c0 callable;  // 008
    Payload12d33c0 payload;    // 078
    bool flag;             // CD8
};

static_assert(offsetof(Base12d33c0, payload) == 0x78, "Base12d33c0::payload offset");
static_assert(offsetof(Base12d33c0, flag) == 0xcd8, "Base12d33c0::flag offset");

// Declared only: returned with the clone as its release function; what it does is not shown here.
void Release12d33c0(void* a_object);

class Obj12d33c0 : public Base12d33c0
{
public:
    Obj12d33c0(Obj12d33c0&&) = default;

    void Slot00() override;

    Holder12d33c0 Function12d33c0();
};
static_assert(sizeof(Obj12d33c0) == 0xce0, "Obj12d33c0 size");
