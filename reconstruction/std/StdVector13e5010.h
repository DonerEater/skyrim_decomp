// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector13e5010, RecordDetails13e5010, RecordState13e5010, details, state, a_other: GUESS(low) STANDIN; the record is not identified
// RecordDetails_1383fd0, RecordState_13d2c80: declared and labelled in Entry13e5350.h
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <vector>

#include "../unmapped/support/Entry13e5350.h"
#include "StdVector12dba20.h"

// The first part of a record: the merged RecordDetails_1383fd0 with the special members that it does not declare.
struct RecordDetails13e5010 : RecordDetails_1383fd0
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    RecordDetails13e5010();
    RecordDetails13e5010(const RecordDetails13e5010& a_other);
    // noexcept: the function has no exception data of its own, and the unwind data of 0x13e5010 has no state for the elements already moved
    RecordDetails13e5010(RecordDetails13e5010&& a_other) noexcept;  // callee at 0x1383fd0, declared only
    RecordDetails13e5010& operator=(const RecordDetails13e5010& a_other);
    ~RecordDetails13e5010();  // callee at 0x12f9f40, declared only
};

// The second part of a record: the merged RecordState_13d2c80 with the special members that it does not declare.
struct RecordState13e5010 : RecordState_13d2c80
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    RecordState13e5010();
    RecordState13e5010(const RecordState13e5010& a_other);
    // noexcept: the function has no exception data of its own, and the unwind data of 0x13e5010 has no state for the elements already moved
    RecordState13e5010(RecordState13e5010&& a_other) noexcept;  // callee at 0x13d2c80, declared only
    RecordState13e5010& operator=(const RecordState13e5010& a_other);
    ~RecordState13e5010();  // callee at 0x13d2cf0, declared only
};

// One record of the list.
struct StdVector13e5010
{
    RecordDetails13e5010 details;  // 000
    RecordState13e5010   state;    // 448
};
static_assert(sizeof(StdVector13e5010) == 0x680, "StdVector13e5010 size");
