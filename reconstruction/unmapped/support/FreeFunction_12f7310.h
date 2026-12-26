// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the merged headers InlineString.h and Holder1305700.h, which state their own sources).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; request-wrapper layout follows FreeFunction_12f67d0 (CC0-1.0).
// Function12f7310, a_holder, a_callback: GUESS(low); the original names are unknown
// Options12f7310, unk00, unk08, text: GUESS(low) STANDIN; the owner of these is unknown
// Request12f5e40, Function12f5e40, a_kind, a_element, a_options, a_time, Callback12f7310, kKind2: GUESS(low) STANDIN; declared only, the callee is not reconstructed
// Time12f7310, Time12f7310::Now, ticks, a_ticks: GUESS(low) STANDIN; the layout is that of the standard library's own system clock time; its header is not among those the project accepts
// _Xtime_get_ticks: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger names the import at 0x15a6ede so
// InlineString: from InlineString.h; Holder1305700, Element1305700: from Holder1305700.h; all labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Holder1305700.h"
#include "InlineString.h"

// Extra settings of a request; unk00 is left unset by this caller.
struct Options12f7310
{
    std::uint64_t      unk00;  // 00
    std::uint64_t      unk08;  // 08
    InlineString<0x30> text;   // 10
};
static_assert(offsetof(Options12f7310, unk08) == 0x08, "Options12f7310::unk08 offset");
static_assert(offsetof(Options12f7310, text) == 0x10, "Options12f7310::text offset");
static_assert(sizeof(Options12f7310) == 0x60, "Options12f7310 size");

// The C++ runtime's clock: the current time in ticks. Import at 0x15a6ede, declared only.
extern "C" std::int64_t _Xtime_get_ticks();

// A moment in time.
struct Time12f7310
{
    // Holds the given number of ticks.
    explicit Time12f7310(std::int64_t a_ticks) :
        ticks(a_ticks)
    {
    }

    // Returns the current time.
    // noexcept: the standard library declares the now() of its system clock so.
    static Time12f7310 Now() noexcept
    {
        return Time12f7310(_Xtime_get_ticks());
    }

    std::int64_t ticks;  // 00
};
static_assert(sizeof(Time12f7310) == 0x08, "Time12f7310 size");

// Request kind used by Function12f7310; its exact meaning is unknown.
constexpr std::uint64_t kKind2 = 2;

// guess: called when the request completes.
struct Callback12f7310;

// guess: handle on the started request; owns request state released on destruction.
struct Request12f5e40
{
    ~Request12f5e40();
};

// Callee at 0x12f5e40, declared only: builds and submits a request of the given kind.
Request12f5e40 Function12f5e40(std::uint64_t a_kind, Element1305700* a_element, const Options12f7310* a_options,
    Time12f7310 a_time, Callback12f7310* a_callback);

// Starts a kind-2 request for the holder's element at the current time.
Request12f5e40 Function12f7310(const Holder1305700* a_holder, Callback12f7310* a_callback);  // compared: 0x12f7310
