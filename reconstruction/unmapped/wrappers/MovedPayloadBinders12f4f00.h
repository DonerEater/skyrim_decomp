// Source exposure: mixed (the pinned image listing; type names in the pinned image and CrashLogger PDB function boundaries through the included headers).
// Code origin: adapted from MovedPayloadBinders1418cc0 in unmapped/wrappers of the merged pull request 4108 at 37670cbba4 (same contributor, CC0-1.0), which follows the merged SboPayloadBinders3::Bind; sizes, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Bind and the two callable constructors, from MovedPayloadBinders1418cc0, MovedCallableBase1418cc0 and MovedCallable1418cc0 of pull request 4108 at 37670cbba4 (same contributor, CC0-1.0)
// MovedPayloadBinders12f4f00, Bind, MovedCallableBase12f4f00, MovedCallable12f4f00, MovedCallableBase12f4f00::MovedCallableBase12f4f00, MovedCallable12f4f00::MovedCallable12f4f00, Capture138c180: GUESS(low) STANDIN; the image has no type information for these callables
// Slot0, Slot1, Slot2, Slot3, Capture, InlineCleanup, HeapCleanup, capture, unk00 to unk88: GUESS(low); virtual slots whose names are unknown
// Cleanup_12f75c0, Cleanup_12f4ec0, Cleanup_1398710, Cleanup_138bb90, a_source, a_storage, a_capacity, a_other, result, heap: GUESS(low)
// SboPayloadBinders3SboBinding, SboPayloadBinders3CleanupFunction, gAllocFn_3356368, gLogChannel_20d5024, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, LogConsole_12586a0, LogSink_12586e0, Text_1acd8d0: declared and labelled in SboPayloadBinders3.h
// MovedCallback12f51b0: STANDIN EXE_RTTI; declared in MovedCallback12f51b0.h
#pragma once

#include <cstdint>
#include <utility>

#include "../support/MovedCallback12f51b0.h"
#include "SboPayloadBinders3.h"

// What the second callable keeps. The members are those that the merged Obj13904d0 moves one by one; their meaning is unknown.
struct Capture138c180
{
    // Takes over the contents of a_other. The merged Obj13904d0.h has it as Obj13904d0::Function13904d0, which returns the object like a constructor.
    Capture138c180(Capture138c180&& a_other);  // callee at 0x13904d0

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint8_t  unk20;  // 20
    std::uint8_t  unk21;  // 21
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
};
static_assert(sizeof(Capture138c180) == 0x90, "Capture138c180 size");

// Keeps a capture. Slots 2 and 3 are pure virtual here; the call signatures are unknown.
template <class Capture>
class MovedCallableBase12f4f00
{
public:
    // Takes over the capture.
    explicit MovedCallableBase12f4f00(Capture&& a_source) : capture(std::move(a_source)) {}

    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;

    Capture capture;  // 08
};

// The callable that is made. Its own table replaces the one of the base when it is complete.
template <class Capture>
class MovedCallable12f4f00 : public MovedCallableBase12f4f00<Capture>
{
public:
    // Takes over the capture.
    explicit MovedCallable12f4f00(Capture&& a_source) : MovedCallableBase12f4f00<Capture>(std::move(a_source)) {}

    void Slot0() override;
    void Slot2() override;
    void Slot3() override;
};
static_assert(sizeof(MovedCallable12f4f00<MovedCallback12f51b0>) == 0x6E0, "MovedCallable12f4f00<MovedCallback12f51b0> size");
static_assert(sizeof(MovedCallable12f4f00<Capture138c180>) == 0x98, "MovedCallable12f4f00<Capture138c180> size");

// The functions that destroy a callable: the first of each pair in place, the second on the heap.
extern "C" SboPayloadBinders3CleanupFunction Cleanup_12f75c0;
extern "C" SboPayloadBinders3CleanupFunction Cleanup_12f4ec0;
extern "C" SboPayloadBinders3CleanupFunction Cleanup_1398710;
extern "C" SboPayloadBinders3CleanupFunction Cleanup_138bb90;

// Holds the helper that turns a capture into a callable.
struct MovedPayloadBinders12f4f00
{
    // Makes the callable in the storage given when it fits, otherwise in new memory, and returns it with its cleanup function.
    template <class Capture, SboPayloadBinders3CleanupFunction* InlineCleanup, SboPayloadBinders3CleanupFunction* HeapCleanup>
    static SboPayloadBinders3SboBinding Bind(Capture&& a_source, void* a_storage, unsigned long long a_capacity);
};
