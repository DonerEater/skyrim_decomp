// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h; CrashLogger PDB function boundaries through ServiceRequest.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector14035c0, RecordHalf14035c0, first, second, unk00, unk08, unk10, text18, unk58, text60, unk150, a_other: GUESS(low) STANDIN; the record is not identified
// InlineText: declared and labelled in ServiceRequest.h
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <cstdint>
#include <vector>

#include "../unmapped/support/ServiceRequest.h"
#include "StdVector12dba20.h"

// One half of a record. guess: two texts and the values between them, as in the merged Record13eacf0.
struct RecordHalf14035c0
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    RecordHalf14035c0();
    RecordHalf14035c0(const RecordHalf14035c0& a_other);
    // noexcept: the function has no exception data of its own, and the unwind data of 0x14035c0 has no state for the elements already moved
    RecordHalf14035c0(RecordHalf14035c0&& a_other) noexcept;  // callee at 0x13fa520, declared only
    RecordHalf14035c0& operator=(const RecordHalf14035c0& a_other);
    ~RecordHalf14035c0();  // callee at 0x1361130, declared only

    std::uint64_t          unk00;   // 00
    std::uint64_t          unk08;   // 08
    std::uint64_t          unk10;   // 10
    InlineText<char, 0x20> text18;  // 18
    std::uint64_t          unk58;   // 58
    InlineText<char, 0x28> text60;  // 60
};

// One record of the list.
struct StdVector14035c0
{
    RecordHalf14035c0 first;   // 000
    RecordHalf14035c0 second;  // 0A8
    std::uint64_t     unk150;  // 150
};
static_assert(sizeof(StdVector14035c0) == 0x158, "StdVector14035c0 size");
