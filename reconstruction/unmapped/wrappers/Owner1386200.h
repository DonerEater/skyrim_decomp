// Source exposure: mixed (pinned image listing; declarations of unmapped/wrappers/SboPayloadBinders1.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x1258710 (reconstruction/unmapped/wrappers/SboPayloadBinders1.cpp).
// SPDX-License-Identifier: CC0-1.0
// Owner1386200, CallableBase1386200, CopyableCallable1386200, Capture1386200: GUESS(low) STANDIN
// Slot1, Slot2, Slot3, Capture, capture, state, reference, source, storage, capacity, Function1386200: GUESS(low)
// gAllocFn_3356368: from unmapped/wrappers/SboPayloadBinders1.h, labelled there
// Cleanup_13884f0, Cleanup_1386040: GUESS(low) STANDIN; named and typed like the cleanup routines of unmapped/wrappers/SboPayloadBinders1.h
// LogConsoleEn_128c380, LogConsole_12586a0, LogFilter_128c360, LogSinkEn_128c1a0, LogSink_12586e0, LogVerbosity_128c340, SboPayloadBinders1CleanupFunction, SboPayloadBinders1SboBinding, Text_1acd8d0, cleanup, gLogChannel_20d5024, instance: from unmapped/wrappers/SboPayloadBinders1.h, labelled there
// a_source, result, heap, Callable: GUESS(low); names chosen here
#pragma once
#include "SboPayloadBinders1.h"

#include <memory>
#include <new>
#include <utility>

// Handed out with a callable in the caller's storage. guess: ends its life.
extern "C" SboPayloadBinders1CleanupFunction Cleanup_13884f0;  // callee at 0x13884f0, declared only
// Handed out with a callable on the heap. guess: ends its life and frees it.
extern "C" SboPayloadBinders1CleanupFunction Cleanup_1386040;  // callee at 0x1386040, declared only

// A raw pointer and a shared reference that travel with the stored callable.
struct Capture1386200
{
    void*                 state;      // 00
    std::shared_ptr<void> reference;  // 08
};

// The base of the stored callable, which holds the capture.
template <class Capture>
class CallableBase1386200
{
public:
    // Moves the capture into the callable.
    inline explicit CallableBase1386200(Capture&& a_source) :
        capture(std::move(a_source))
    {}
    virtual ~CallableBase1386200();
    virtual void Slot1();
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;

    Capture capture;  // 08
};

// The concrete callable that is stored.
template <class Capture>
class CopyableCallable1386200 : public CallableBase1386200<Capture>
{
public:
    // Moves the capture into the callable.
    inline explicit CopyableCallable1386200(Capture&& a_source) :
        CallableBase1386200<Capture>(std::move(a_source))
    {}
    ~CopyableCallable1386200() override;
    void Slot2() override;
    void Slot3() override;
};

struct Owner1386200
{
    template <class Capture>
    static SboPayloadBinders1SboBinding Function1386200(Capture& source, void* storage, unsigned long long capacity);  // compared: 0x1386200
};
static_assert(sizeof(CopyableCallable1386200<Capture1386200>) == 0x20, "CopyableCallable1386200 size");
