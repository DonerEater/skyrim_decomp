// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through SboPayloadBinders3.h).
// Code origin: adapted from MovedPayloadBinders1418cc0 in unmapped/wrappers of the open pull request 4108 at 37670cbba4 (same contributor, CC0-1.0), which follows the merged SboPayloadBinders3::Bind; the capture, sizes, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Bind and the two callable constructors, from MovedPayloadBinders1418cc0, MovedCallableBase1418cc0 and MovedCallable1418cc0 of pull request 4108 at 37670cbba4 (same contributor, CC0-1.0)
// MovedPayloadBinders138c3b0, Bind, MovedCallableBase138c3b0, MovedCallable138c3b0, MovedCallableBase138c3b0::MovedCallableBase138c3b0, MovedCallable138c3b0::MovedCallable138c3b0, Capture138c3b0: GUESS(low) STANDIN; the image has no type information for these callables
// Slot0, Slot1, Slot2, Slot3, Capture, InlineCleanup, HeapCleanup, capture, shared, watched, unk20, callback, Shared138c3b0, Watched138c3b0: GUESS(low); virtual slots whose names are unknown
// Cleanup_1398730, Cleanup_138bc10, a_source, a_storage, a_capacity, result, heap: GUESS(low)
// SboPayloadBinders3SboBinding, SboPayloadBinders3CleanupFunction, gAllocFn_3356368, gLogChannel_20d5024, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, LogConsole_12586a0, LogSink_12586e0, Text_1acd8d0: declared and labelled in SboPayloadBinders3.h
// bnet::UniquePtr, bnet::BaseCallback: EXE_RTTI; the first is declared in the included header; that the capture holds a callback is a guess
#pragma once

#include <cstddef>
#include <memory>
#include <utility>

#include "../support/UniquePtr.h"
#include "SboPayloadBinders3.h"

namespace bnet
{
class BaseCallback;
}

// The two objects that a capture shares; not identified.
class Shared138c3b0;
class Watched138c3b0;

// What the callable keeps. The function at 0x1394d40 copies one: it counts up the owners of the first object and the watchers of
// the second, and asks the last member for a copy of itself.
struct Capture138c3b0
{
    std::shared_ptr<Shared138c3b0>       shared;    // 00
    std::weak_ptr<Watched138c3b0>        watched;   // 10
    void*                                unk20;     // 20
    bnet::UniquePtr<bnet::BaseCallback>  callback;  // 28
};
static_assert(offsetof(Capture138c3b0, watched) == 0x10, "Capture138c3b0::watched offset");
static_assert(offsetof(Capture138c3b0, callback) == 0x28, "Capture138c3b0::callback offset");
static_assert(sizeof(Capture138c3b0) == 0x38, "Capture138c3b0 size");

// Keeps a capture. Slots 2 and 3 are pure virtual here; the call signatures are unknown.
template <class Capture>
class MovedCallableBase138c3b0
{
public:
    // Takes over the capture.
    explicit MovedCallableBase138c3b0(Capture&& a_source) : capture(std::move(a_source)) {}

    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;

    Capture capture;  // 08
};

// The callable that is made. Its own table replaces the one of the base when it is complete.
template <class Capture>
class MovedCallable138c3b0 : public MovedCallableBase138c3b0<Capture>
{
public:
    // Takes over the capture.
    explicit MovedCallable138c3b0(Capture&& a_source) : MovedCallableBase138c3b0<Capture>(std::move(a_source)) {}

    void Slot0() override;
    void Slot2() override;
    void Slot3() override;
};
static_assert(sizeof(MovedCallable138c3b0<Capture138c3b0>) == 0x40, "MovedCallable138c3b0<Capture138c3b0> size");

// The functions that destroy a callable: the first in place, the second on the heap.
extern "C" SboPayloadBinders3CleanupFunction Cleanup_1398730;
// The merged ConditionalVirtualCall.h declares this one as ConditionalCallAt138bc10, with an argument. A binding only stores its
// address, in the untyped form of SboPayloadBinders3CleanupFunction.
extern "C" SboPayloadBinders3CleanupFunction Cleanup_138bc10;

// Holds the helper that turns a capture into a callable.
struct MovedPayloadBinders138c3b0
{
    // Makes the callable in the storage given when it fits, otherwise in new memory, and returns it with its cleanup function.
    template <class Capture, SboPayloadBinders3CleanupFunction* InlineCleanup, SboPayloadBinders3CleanupFunction* HeapCleanup>
    static SboPayloadBinders3SboBinding Bind(Capture&& a_source, void* a_storage, unsigned long long a_capacity);
};
