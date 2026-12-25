// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the matched 0x1284590).
// Code origin: the callable and the holder are those of the matched 0x1284590 (unmapped/support/Obj1284590) under placeholder names; the payload is written from the pinned image listing of its move constructor.
// SPDX-License-Identifier: CC0-1.0
// Obj12bd0c0, Base12bd0c0, Callable12bd0c0, Holder12bd0c0, Inner12bd0c0, Payload12bd0c0, Function12bd0c0, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, Release, holder, buffer, callable, payload, flag, a_other, Release12bd0c0: GUESS(low) STANDIN; original owner is unknown
// VerifiedCreatorCheckResponse12bd0c0: GUESS(low) STANDIN EXE_RTTI; bnet::Mods::VerifiedCreatorCheckResponse in the type arguments of the table; its one field is what 0x12bbda0 moves at 008
// bnet::HttpResponseInfo: declared and labelled in the included header
// requestId, response, result, info, service, unk00: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"
#include "Callback.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12bd0c0
{
public:
    using Release = void (*)(void*);

    Holder12bd0c0() :
        data(nullptr),
        release(nullptr)
    {}

    Holder12bd0c0(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder12bd0c0(Holder12bd0c0&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder12bd0c0() { Reset(); }

    // noexcept: in the matched 0x1284590 it is declared as on the matched holder
    // assignment 0x1282540 (unmapped/support/Obj1282540.h); not separately established for this instance.
    Holder12bd0c0& operator=(Holder12bd0c0&& a_other) noexcept;  // declared only; a callee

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
class Inner12bd0c0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder12bd0c0 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable12bd0c0
{
public:
    // noexcept: in the matched 0x1284590 the target's exception data has no unwind state for the holder
    // while this runs; not separately established for this instance.
    Callable12bd0c0(Callable12bd0c0&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: in the matched 0x1284590 the target's exception data has a terminate state covering the
    // virtual move and the holder assignment; not separately established for this instance.
    Callable12bd0c0& operator=(Callable12bd0c0&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner12bd0c0*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                // In this code, if the other holder has a release function, moved.Reset() calls it with the
                // other's target and destroying `moved` calls it a second time, with nullptr. The matched
                // 0x1284590 has the same form. Whether the release function accepts nullptr is not known.
                Holder12bd0c0 moved(static_cast<Holder12bd0c0&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder12bd0c0&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder12bd0c0 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12bd0c0) == 0x70, "Callable12bd0c0 size");

// The reply of a check for a verified creator.
struct VerifiedCreatorCheckResponse12bd0c0
{
    bool unk00;  // 00
};

// The parameters the callback will be called with: the response and what is known about its HTTP reply.
class Payload12bd0c0
{
public:
    // noexcept: in the matched 0x1284590 the target's exception data has no unwind state for the moved
    // callable while this runs; not separately established for this instance.
    Payload12bd0c0(Payload12bd0c0&& a_other) noexcept;  // callee at 0x12bbda0

    std::uint64_t requestId;                       // 000
    VerifiedCreatorCheckResponse12bd0c0 response;  // 008
    std::uint64_t result;                          // 010
    bnet::HttpResponseInfo info;                   // 018
    Service_12e8b90* service;                      // 440
};
static_assert(offsetof(Payload12bd0c0, result) == 0x10, "Payload12bd0c0::result offset");
static_assert(offsetof(Payload12bd0c0, info) == 0x18, "Payload12bd0c0::info offset");
static_assert(offsetof(Payload12bd0c0, service) == 0x440, "Payload12bd0c0::service offset");
static_assert(sizeof(Payload12bd0c0) == 0x448, "payload size");

class Base12bd0c0
{
public:
    Base12bd0c0(Base12bd0c0&&) = default;

    virtual void Slot00();

    Callable12bd0c0 callable;  // 008
    Payload12bd0c0 payload;    // 078
    bool flag;             // 4C0
};

static_assert(offsetof(Base12bd0c0, payload) == 0x78, "Base12bd0c0::payload offset");
static_assert(offsetof(Base12bd0c0, flag) == 0x4c0, "Base12bd0c0::flag offset");

// Declared only: returned with the clone as its release function; what it does is not shown here.
void Release12bd0c0(void* a_object);

class Obj12bd0c0 : public Base12bd0c0
{
public:
    Obj12bd0c0(Obj12bd0c0&&) = default;

    void Slot00() override;

    Holder12bd0c0 Function12bd0c0();
};
static_assert(sizeof(Obj12bd0c0) == 0x4c8, "Obj12bd0c0 size");
