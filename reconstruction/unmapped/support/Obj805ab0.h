// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj805ab0: GUESS(low) STANDIN; probably the object that the constructor at 0x805a40 sets up with the same values, its real class is not known
// Obj805ab0::Function805ab0, unk00, unk08, unk09, unk0C, unk10, unk18, unkA8, unkB0: GUESS(low)
// Handle805ab0, Handle805ab0::Handle805ab0, Handle805ab0::operator=, Handle805ab0::value, a_rhs: GUESS(low) STANDIN; a four-byte number with its own empty state, probably a handle
#pragma once

#include <cstddef>
#include <cstdint>

// guess: an object handle. BSUntypedPointerHandle of CommonLibSSE-NG (b93280e, MIT) also starts at zero and has a written-out
// assignment from a temporary.
class Handle805ab0
{
public:
    // Starts empty.
    Handle805ab0() : value(0) {}

    // Takes over the other one's number.
    Handle805ab0& operator=(const Handle805ab0& a_rhs)
    {
        value = a_rhs.value;
        return *this;
    }

    std::uint32_t value;  // 00
};
static_assert(sizeof(Handle805ab0) == 0x04, "Handle805ab0 size");

class Obj805ab0
{
public:
    void Function805ab0();  // compared: 0x805ab0

    std::uint64_t unk00;        // 00
    bool          unk08;        // 08
    bool          unk09;        // 09
    Handle805ab0  unk0C;        // 0C
    std::int32_t  unk10;        // 10
    std::uint8_t  unk18[0x90];  // 18
    void*         unkA8;        // A8
    std::uint32_t unkB0;        // B0
};
static_assert(offsetof(Obj805ab0, unk0C) == 0x0C, "Obj805ab0::unk0C offset");
static_assert(offsetof(Obj805ab0, unk10) == 0x10, "Obj805ab0::unk10 offset");
static_assert(offsetof(Obj805ab0, unkA8) == 0xA8, "Obj805ab0::unkA8 offset");
static_assert(offsetof(Obj805ab0, unkB0) == 0xB0, "Obj805ab0::unkB0 offset");
