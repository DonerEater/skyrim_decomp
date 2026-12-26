// Source exposure: mixed (type names in the pinned image, through Callback.h; the pinned image listing; community function boundaries, through the included headers).
// Code origin: PlaceCallable_130b9e0 is adapted from SboPayloadBinders3::Bind in the merged unmapped/wrappers/SboPayloadBinders3.cpp, and the two callable classes follow the merged Callback.h; the rest is written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SharedPair130b9e0, first, second, Argument130b9e0, Interface130b9e0, CallableBase130b9e0, Callable130b9e0, capture, PlaceCallable_130b9e0: GUESS(low) STANDIN; original owner is unknown
// Capture130b9e0, unk00, handles: GUESS(low) STANDIN; original owner is unknown
#pragma once

#include <cstddef>
#include <memory>
#include <new>
#include <utility>

#include "../../skyrim_shared/conditions/ConditionalVirtualCall.h"
#include "../leaves/VirtualTail130f100.h"
#include "../wrappers/SboPayloadBinders3.h"
#include "Callback.h"
#include "FreeFunction_130c790.h"

// Two shared references behind a counted base. The merged Derived130c790 is the same class, but it can only be
// copied; this declaration adds the move.
class SharedPair130b9e0 : public Base130c790
{
public:
    SharedPair130b9e0(SharedPair130b9e0&& a_other) :
        first(std::move(a_other.first)),
        second(std::move(a_other.second))
    {}
    ~SharedPair130b9e0() override;

    std::shared_ptr<void> first;   // 08
    std::shared_ptr<void> second;  // 18
};
static_assert(offsetof(SharedPair130b9e0, first) == 0x08, "SharedPair130b9e0::first offset");
static_assert(offsetof(SharedPair130b9e0, second) == 0x18, "SharedPair130b9e0::second offset");
static_assert(sizeof(SharedPair130b9e0) == 0x28, "SharedPair130b9e0 size");

// What the callback is called with. The function only stores the callable, so its type is not known here.
struct Argument130b9e0;

// The interface of the library's copyable function objects.
using Interface130b9e0 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(Argument130b9e0&&)>::ICopyableCallable;

// A callable object that keeps its capture. The merged CallableBase and CopyableCallable take the capture by copying only.
template <class Capture>
class CallableBase130b9e0 : public Interface130b9e0
{
public:
    explicit CallableBase130b9e0(Capture&& a_capture) : capture(std::move(a_capture)) {}
    ~CallableBase130b9e0() override;                       // 00
    void Invoke(Argument130b9e0&& a_argument) override;    // 01

    Capture capture;  // 08
};

// The final class, which can copy or move itself into another buffer.
template <class Capture>
class Callable130b9e0 : public CallableBase130b9e0<Capture>
{
public:
    explicit Callable130b9e0(Capture&& a_capture) : CallableBase130b9e0<Capture>(std::move(a_capture)) {}
    ~Callable130b9e0() override;                                                                       // 00
    bnet::UniquePtr<Interface130b9e0> CopyTo(void* a_storage, std::size_t a_size) const override;  // 02
    bnet::UniquePtr<Interface130b9e0> MoveTo(void* a_storage, std::size_t a_size) override;        // 03
};

// Moves a capture into a callable object in the buffer, or on the heap when the buffer is too small; the second case
// is logged. Destroy releases an object in the buffer, Free one on the heap; the object comes back with the one it
// needs.
template <class Capture, class Object, void (*Destroy)(Object*), void (*Free)(ConditionalVirtualCall*)>
bnet::UniquePtr<Interface130b9e0> PlaceCallable_130b9e0(Capture&& a_capture, void* a_buffer, std::size_t a_size)
{
    using Target = Callable130b9e0<Capture>;
    if (a_size >= sizeof(Target)) {
        return bnet::UniquePtr<Interface130b9e0>(
            new (a_buffer) Target(std::move(a_capture)), reinterpret_cast<bnet::UniquePtr<Interface130b9e0>::Delete>(Destroy));
    }
    if (!LogFilter_128c360(gLogChannel_20d5024, 0)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(gLogChannel_20d5024) <= 0) {
            LogConsole_12586a0(0, Text_1acd8d0, sizeof(Target));
        }
        if (LogSinkEn_128c1a0(0, gLogChannel_20d5024)) {
            LogSink_12586e0(0, Text_1acd8d0, sizeof(Target));
        }
    }
    void* memory = gAllocFn_3356368(sizeof(Target));
    return bnet::UniquePtr<Interface130b9e0>(new (memory) Target(std::move(a_capture)), reinterpret_cast<bnet::UniquePtr<Interface130b9e0>::Delete>(Free));
}

// What one kind of callback keeps for its call: a plain pointer and two shared references.
struct Capture130b9e0
{
    void* unk00;                // 00
    SharedPair130b9e0 handles;  // 08
};
static_assert(offsetof(Capture130b9e0, handles) == 0x08, "Capture130b9e0::handles offset");
static_assert(sizeof(Callable130b9e0<Capture130b9e0>) == 0x38, "Callable130b9e0<Capture130b9e0> size");

extern template bnet::UniquePtr<Interface130b9e0> PlaceCallable_130b9e0<Capture130b9e0, VirtualTail130f100, &VirtualTail130f100::Dispatch,
    &ConditionalCallAt130b7a0>(Capture130b9e0&& a_capture, void* a_buffer, std::size_t a_size);  // compared: 0x130b9e0
