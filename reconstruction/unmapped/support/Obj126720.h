// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj126720, Function126720, Function126750, SetStateBits, kStateBits, unk08, unk10, oldValue: STANDIN GUESS(low); the owner is unknown, and the two functions are taken for members of one class because they are neighbours with the same code
// Slot00, Slot01: GUESS(low); virtual slots whose names are unknown
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class Obj126720
{
public:
    // The three bits both functions set; their meaning is unknown.
    static constexpr long kStateBits = 0xE;

    virtual void Slot00();  // 00
    virtual void Slot01();  // 01

    void Function126720();  // compared: 0x126720
    void Function126750();  // compared: 0x126750

    // Sets the bits in the word at 10 without losing a change another thread makes meanwhile.
    void SetStateBits()
    {
        long oldValue;
        do {
            oldValue = unk10;
            // interlocked: stores only while the word still holds the value read above
        } while (_InterlockedCompareExchange(&unk10, oldValue | kStateBits, oldValue) != oldValue);
    }

    std::uint64_t unk08;  // 08
    long          unk10;  // 10
};
static_assert(offsetof(Obj126720, unk10) == 0x10, "Obj126720::unk10 offset");
