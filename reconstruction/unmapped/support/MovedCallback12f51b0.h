// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: adapted from MovedCallback14252e0 in unmapped/support of the merged pull request 4108 at 37670cbba4 (same contributor, CC0-1.0), with the parameters of another reply; offsets, sizes and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructors, destructor, moves, Reset and ReleaseHeld of CallableOwner12f51b0, ReplyFunction12f51b0 and MovedCallback12f51b0, from CallableOwner14252e0, ReplyFunction14252e0 and MovedCallback14252e0 of pull request 4108 at 37670cbba4 (same contributor, CC0-1.0)
// MovedCallback12f51b0, MovedCallbackBase12f51b0: STANDIN EXE_RTTI; the image names them bnet::Callback and bnet::detail::CallbackImpl. The merged Callback.h has those names already, without the move that the compared function makes
// bnet::Telemetry::EventResponse: STANDIN EXE_RTTI; the reply type among the template arguments of those classes
// CallableOwner12f51b0, ReplyCallable12f51b0, ReplyFunction12f51b0, EventParams12f51b0: GUESS(low) STANDIN
// Release, Reset, ReleaseHeld, MoveTo, Slot0, Slot1, Slot2, Run, GetResult, Clone, MoveToHeap: GUESS(low); the names of the callback slots are those of the merged Callback.h
// object, release, callable, storage, function, params, isFilled, unk000, held, heldObject, heldRelease, a_other, a_object, a_release, a_storage, a_size: GUESS(low)
// bnet::CallbackParams, bnet::HttpResponseInfo, bnet::UniquePtr: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "Callback.h"

class ReplyCallable12f51b0;

// Owns the callable of a function together with the function that releases it.
class CallableOwner12f51b0
{
public:
    using Release = void (*)(ReplyCallable12f51b0*);

    // Starts without an object.
    CallableOwner12f51b0() :
        object(nullptr),
        release(nullptr)
    {
    }

    // Takes a_object together with the function that releases it.
    CallableOwner12f51b0(ReplyCallable12f51b0* a_object, Release a_release) :
        object(a_object),
        release(a_release)
    {
    }

    // Releases the object if there is a function for it. Unlike Reset it leaves the pointer as it is, as the image does.
    ~CallableOwner12f51b0()
    {
        if (release) {
            release(object);
        }
    }

    // Trades objects with a_other, which then releases the one that was here. The merged Obj128b7f0.h has it as Obj128b7f0::operator=.
    // noexcept: the merged declaration of 0x128b7f0 has it.
    CallableOwner12f51b0& operator=(CallableOwner12f51b0&& a_other) noexcept;  // callee at 0x128b7f0

    // Releases the object and clears the pointer, but keeps the release function.
    // noexcept: the exception data of 0x12f51b0 has a terminate state covering the release call.
    void Reset() noexcept
    {
        if (release) {
            release(object);
        }
        object = nullptr;
    }

    // Takes the object out of this owner and releases it.
    // The release function runs a second time, with nullptr, when `held` is destroyed. Whether it accepts that is not known.
    void ReleaseHeld()
    {
        const Release heldRelease = release;
        release = nullptr;
        ReplyCallable12f51b0* const heldObject = object;
        object = nullptr;
        CallableOwner12f51b0 held(heldObject, heldRelease);
        held.Reset();
    }

    ReplyCallable12f51b0* object;   // 00
    Release               release;  // 08
};
static_assert(sizeof(CallableOwner12f51b0) == 0x10, "CallableOwner12f51b0 size");

// The object a function keeps; it can move itself into the room of another function.
class ReplyCallable12f51b0
{
public:
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual CallableOwner12f51b0 MoveTo(void* a_storage, std::size_t a_size) = 0;  // slot 3
};

// A function object that keeps a small callable in place and a larger one on the heap.
class ReplyFunction12f51b0
{
public:
    // Takes over the callable of a_other.
    // noexcept: the exception data of 0x12f51b0 has a terminate state covering the calls this makes.
    ReplyFunction12f51b0(ReplyFunction12f51b0&& a_other) noexcept { *this = std::move(a_other); }

    // Moves a callable that a_other keeps in place, and takes over one that it keeps on the heap.
    // noexcept: as for the constructor.
    ReplyFunction12f51b0& operator=(ReplyFunction12f51b0&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.callable.object != nullptr && static_cast<void*>(a_other.callable.object) == a_other.storage) {
                callable = a_other.callable.object->MoveTo(storage, sizeof(storage));
                a_other.callable.ReleaseHeld();
            } else {
                callable = std::move(a_other.callable);
            }
        }
        return *this;
    }

    CallableOwner12f51b0 callable;       // 00
    std::uint8_t         storage[0x60];  // 10
};
static_assert(sizeof(ReplyFunction12f51b0) == 0x70, "ReplyFunction12f51b0 size");

namespace bnet {
namespace Telemetry {

// The reply to a telemetry event. Only its size is known.
class EventResponse
{
public:
    std::uint64_t unk000[0x43];  // 000
};
static_assert(sizeof(EventResponse) == 0x218, "EventResponse size");

}  // namespace Telemetry
}  // namespace bnet

// What the function will be called with.
class EventParams12f51b0 : public bnet::CallbackParams<bnet::Telemetry::EventResponse, bnet::HttpResponseInfo>
{
public:
    // Moves each member. Declared here because the merged CallbackParams has its move inline, and the image calls it as a function of its own;
    // the merged Obj12bbd10.h has it as Obj12bbd10::Function12bbd10.
    // noexcept: 0x12bbd10 only copies values and calls two moves: the exception data of the image marks the one of the reply, 0x128b220, as a
    // function that cannot throw, and the merged Callback.h declares the one of the texts, 0x12811d0, so.
    EventParams12f51b0(EventParams12f51b0&& a_other) noexcept;  // callee at 0x12bbd10
};
static_assert(offsetof(EventParams12f51b0, result) == 0x220, "EventParams12f51b0::result offset");
static_assert(offsetof(EventParams12f51b0, info) == 0x228, "EventParams12f51b0::info offset");
static_assert(offsetof(EventParams12f51b0, service) == 0x650, "EventParams12f51b0::service offset");
static_assert(sizeof(EventParams12f51b0) == 0x658, "EventParams12f51b0 size");

// Keeps the function to call beside the parameters it will be called with.
class MovedCallbackBase12f51b0
{
public:
    // Takes the reply along.
    MovedCallbackBase12f51b0(MovedCallbackBase12f51b0&& a_other) = default;

    virtual ~MovedCallbackBase12f51b0();      // 00
    virtual void Run();                       // 01
    virtual std::uint64_t GetResult() const;  // 02

    ReplyFunction12f51b0 function;  // 008
    EventParams12f51b0   params;    // 078
    bool                 isFilled;  // 6D0
};
static_assert(offsetof(MovedCallbackBase12f51b0, params) == 0x78, "MovedCallbackBase12f51b0::params offset");
static_assert(offsetof(MovedCallbackBase12f51b0, isFilled) == 0x6D0, "MovedCallbackBase12f51b0::isFilled offset");

// The callback of a telemetry event.
class MovedCallback12f51b0 : public MovedCallbackBase12f51b0
{
public:
    // Takes over the function and the reply of a_other.
    // noexcept: the exception data of 0x12f51b0 has two states, and each ends the program rather than destroying a member.
    MovedCallback12f51b0(MovedCallback12f51b0&& a_other) noexcept;  // compared: 0x12f51b0

    ~MovedCallback12f51b0() override;                             // 00
    virtual bnet::UniquePtr<MovedCallback12f51b0> Clone() const;  // 03
    virtual bnet::UniquePtr<MovedCallback12f51b0> MoveToHeap();   // 04
};
static_assert(sizeof(MovedCallback12f51b0) == 0x6D8, "MovedCallback12f51b0 size");
