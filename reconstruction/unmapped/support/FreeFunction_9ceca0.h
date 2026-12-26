// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; FO4 PDB hints and sibling sources through bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSFixedString::Copy: CRASHLOGGER_PDB(59818@2026.10.24)
// Function9ceca0, GetDefaultName_9ceca0, FixedString_9ceca0, Stream_9ceca0, StreamPtr_9ceca0, Owner_9ceca0: GUESS(low) STANDIN
// AutoMemContext: from bscore/AutoMemContext.h (labelled there)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/AutoMemContext.h"

const char* GetDefaultName_9ceca0();  // compared callee: 0x17eed0

class FixedString_9ceca0
{
public:
    explicit FixedString_9ceca0(const char* a_text);      // compared callee: 0xeb1040
    ~FixedString_9ceca0();                                // compared callee: 0x1741290 atexit wrapper
    FixedString_9ceca0& Copy(const FixedString_9ceca0& a_other);  // compared callee: 0xeb11e0

    const char* data;  // 00
};
static_assert(sizeof(FixedString_9ceca0) == 0x08, "FixedString_9ceca0 size");

class Stream_9ceca0
{
public:
    virtual ~Stream_9ceca0();  // 00
    virtual void Slot01();     // 01
    virtual void Close();      // 02 (+0x10)

    std::uint8_t gap08[0x08];    // 08
    // volatile: reference count and flag bits are updated atomically across threads
    volatile long flagsAndRef10;  // 10
};
static_assert(offsetof(Stream_9ceca0, flagsAndRef10) == 0x10, "Stream_9ceca0::flagsAndRef10 offset");

struct StreamPtr_9ceca0
{
    // Releases the owned stream reference and destroys the stream when the upper reference count reaches zero.
    void Reset()
    {
        Stream_9ceca0* const value = ptr;
        if (value) {
            ptr = nullptr;
            long observed = value->flagsAndRef10;
            long expected;
            long desired;
            do {
                expected = observed;
                desired = expected - 0x1000;
                // Preserve low flag bits while decrementing the upper reference count atomically.
                observed = _InterlockedCompareExchange(&value->flagsAndRef10, desired, expected);
            } while (observed != expected);
            if ((desired & 0xFFFFF000) == 0) {
                delete value;
            }
        }
    }

    Stream_9ceca0* ptr;  // 00
};
static_assert(sizeof(StreamPtr_9ceca0) == 0x08, "StreamPtr_9ceca0 size");

struct Owner_9ceca0
{
    std::uint8_t       gap00[0x28];  // 00
    StreamPtr_9ceca0   stream28;     // 28
    FixedString_9ceca0 name30;       // 30
    bool               active38;     // 38
};
static_assert(offsetof(Owner_9ceca0, stream28) == 0x28, "Owner_9ceca0::stream28 offset");
static_assert(offsetof(Owner_9ceca0, name30) == 0x30, "Owner_9ceca0::name30 offset");
static_assert(offsetof(Owner_9ceca0, active38) == 0x38, "Owner_9ceca0::active38 offset");

// Closes and releases the active stream under memory context 0x14, resets the stored name, and marks the owner inactive.
void Function9ceca0(Owner_9ceca0* a_self);  // compared: 0x9ceca0
