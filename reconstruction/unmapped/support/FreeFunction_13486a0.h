// Source exposure: mixed (the pinned image listing; declarations from the included headers, including CrashLogger PDB function boundaries via FixedText1347460.h).
// Code origin: original reconstruction from the pinned image listing; the null-text logging follows unmapped/support/TextRecord137f4a0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Owner_13486a0, Request_13486a0, ScopedLock_13486a0, EnterShared_13486a0, LeaveShared_13486a0, Submit13491f0, Function13486a0, kWarnLevel_13486a0, sub18, lock680, unk00, unk08, text, lock, a_lock, a_value, a_arg2, a_text, a_subQueue, a_request: GUESS(low) STANDIN
// FixedText1347460, RecordUpdates, CountCharacters_128eb90, Owner128c340, Obj12586a0, Obj12586e0, Function128c1a0, Function128c360, Function128c380, gLogChannel_20d5024, Text_1acd380, Text_1acd328, CriticalSection: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSThread_ce3fe0.h"
#include "../../bssystem/Owner128c340.h"
#include "../../leaves/RecordUpdates.h"
#include "../buffers/FixedText1347460.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12586a0.h"
#include "Obj12586e0.h"

void EnterShared_13486a0(CriticalSection* a_lock);  // external: 0x12ed490
void LeaveShared_13486a0(CriticalSection* a_lock);  // external: 0x12ed4a0

// Acquires a CriticalSection pointer on entry and releases it on scope exit.
class ScopedLock_13486a0
{
public:
    explicit ScopedLock_13486a0(CriticalSection* a_lock) :
        lock(a_lock)
    {
        if (lock) {
            EnterShared_13486a0(lock);
        }
    }

    // noexcept: the target's exception data has a terminate state covering the unlock call.
    ~ScopedLock_13486a0() noexcept
    {
        if (lock) {
            LeaveShared_13486a0(lock);
        }
    }

    CriticalSection* lock;  // 00
};

// Request payload built on the stack with a numeric field, a 64-bit value, and a FixedText1347460.
struct Request_13486a0
{
    static constexpr std::int32_t kWarnLevel_13486a0 = 3;

    void InitText(const char* a_text)
    {
        text.length = 0;
        text.text[0] = 0;
        if (!a_text) {
            if (!Function128c360(gLogChannel_20d5024, kWarnLevel_13486a0)) {
                if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5024)) <= kWarnLevel_13486a0) {
                    Obj12586a0::Function12586a0(kWarnLevel_13486a0, Text_1acd380, Text_1acd328);
                }
                if (Function128c1a0(kWarnLevel_13486a0, gLogChannel_20d5024)) {
                    Obj12586e0::Function12586e0(kWarnLevel_13486a0, Text_1acd380, Text_1acd328);
                }
            }
        } else {
            text.Append(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
        }
    }

    std::uint32_t   unk00;  // 000
    std::uint64_t   unk08;  // 008
    FixedText1347460 text;  // 010
};
static_assert(offsetof(Request_13486a0, unk08) == 0x08, "Request_13486a0::unk08 offset");
static_assert(offsetof(Request_13486a0, text) == 0x10, "Request_13486a0::text offset");
static_assert(sizeof(Request_13486a0) == 0x218, "Request_13486a0 size");

// Submits a constructed request to the queue subobject at +0x18.
void Submit13491f0(void* a_subQueue, const Request_13486a0* a_request);  // external: 0x13491f0

// Owner object holding the request queue at +0x18 and the lock at +0x680.
struct Owner_13486a0
{
    void Function13486a0(std::uint32_t a_value, std::uint64_t a_arg2, const char* a_text);  // compared: 0x13486a0

    std::uint8_t    unk00[0x18];   // 000
    std::uint8_t    sub18[0x668];  // 018
    CriticalSection lock680;       // 680
};
static_assert(offsetof(Owner_13486a0, sub18) == 0x18, "Owner_13486a0::sub18 offset");
static_assert(offsetof(Owner_13486a0, lock680) == 0x680, "Owner_13486a0::lock680 offset");
