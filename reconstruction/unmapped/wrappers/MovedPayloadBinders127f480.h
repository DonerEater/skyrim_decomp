// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through SboPayloadBinders3.h).
// Code origin: written from the pinned image listing; the binder follows the merged MovedPayloadBinders1332ca0::Bind and MovedPayloadBinders1418cc0::Bind (unmapped/wrappers), with captures that hold one shared pointer.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Bind, from MovedPayloadBinders1332ca0::Bind; the two callable constructors, from MovedCallableBase1332ca0 and MovedCallable1332ca0
// MovedCallableBase127f480, MovedCallable127f480: GUESS(low) STANDIN; for five of the eight the type information gives CallableBase and CopyableCallable of a bnet_std function object
// SharedCapture127f480, SharedCapture1332790, SharedCapture13328c0, SharedCapture13329f0, SharedCapture1333570, SharedCapture138c050, SharedCapture138c280, SharedCapture138c860: GUESS(low) STANDIN; lambdas in the type information, what they share is not known
// MovedPayloadBinders127f480, Bind, Destroy, DestroyAndFree, Slot1, Slot2, Slot3, Capture, capture, shared: GUESS(low)
// a_callable, a_source, a_storage, a_capacity, heap, Interface, Callable: GUESS(low)
// bnet::UniquePtr: EXE_RTTI; declared and labelled in UniquePtr.h, that the binder returns one is a guess
// gAllocFn_3356368, gLogChannel_20d5024, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, LogConsole_12586a0, LogSink_12586e0, Text_1acd8d0: declared and labelled in SboPayloadBinders3.h
#pragma once

#include <cstddef>
#include <memory>
#include <utility>

#include "../support/UniquePtr.h"
#include "SboPayloadBinders3.h"

// The captures of eight callables, each a shared pointer.
struct SharedCapture127f480
{
    std::shared_ptr<void> shared;  // 00
};

struct SharedCapture1332790
{
    std::shared_ptr<void> shared;  // 00
};

struct SharedCapture13328c0
{
    std::shared_ptr<void> shared;  // 00
};

struct SharedCapture13329f0
{
    std::shared_ptr<void> shared;  // 00
};

struct SharedCapture1333570
{
    std::shared_ptr<void> shared;  // 00
};

struct SharedCapture138c050
{
    std::shared_ptr<void> shared;  // 00
};

struct SharedCapture138c280
{
    std::shared_ptr<void> shared;  // 00
};

struct SharedCapture138c860
{
    std::shared_ptr<void> shared;  // 00
};

// Keeps a capture. Slots 2 and 3 are pure virtual here; the call signatures are unknown.
template <class Capture>
class MovedCallableBase127f480
{
public:
    // Takes over the capture.
    explicit MovedCallableBase127f480(Capture&& a_source) : capture(std::move(a_source)) {}

    virtual ~MovedCallableBase127f480() = default;  // 00
    virtual void Slot1();                           // 01
    virtual void Slot2() = 0;                       // 02
    virtual void Slot3() = 0;                       // 03

    Capture capture;  // 08
};

// The callable that is made. Its own table replaces the one of the base when it is complete.
template <class Capture>
class MovedCallable127f480 : public MovedCallableBase127f480<Capture>
{
public:
    // Takes over the capture.
    explicit MovedCallable127f480(Capture&& a_source) : MovedCallableBase127f480<Capture>(std::move(a_source)) {}

    void Slot2() override;  // 02
    void Slot3() override;  // 03
};

// Turns one kind of capture into a callable.
template <class Capture>
struct MovedPayloadBinders127f480
{
    using Interface = MovedCallableBase127f480<Capture>;

    // Makes the callable in the storage given when it fits, otherwise in new memory, and returns it with its cleanup function.
    static bnet::UniquePtr<Interface> Bind(Capture&& a_source, void* a_storage, std::size_t a_capacity);

    // Ends the life of a callable in the caller's storage.
    static void Destroy(Interface* a_callable);  // callees at 0x1284e30, 0x133b780, 0x133b790, 0x133b7a0, 0x133b870, 0x1398700, 0x1398720, 0x1398770
    // The same for one on the heap, which is also freed.
    static void DestroyAndFree(Interface* a_callable);  // callees at 0x127f280, 0x1331f30, 0x1331f70, 0x1331fb0, 0x13322f0, 0x138bb50, 0x138bbd0, 0x138bd10
};
