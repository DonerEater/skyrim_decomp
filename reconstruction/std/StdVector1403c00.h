// Source exposure: mixed (the pinned image listing; type names in the pinned image through StdAllocator.h; CrashLogger PDB function boundaries through ServiceRequest.h).
// Code origin: original; template from the compiler's standard headers; the source is our own instantiation, after our unit for 0x12dba20 (std/StdVector12dba20).
// SPDX-License-Identifier: CC0-1.0
// StdVector1403c00, RecordBody1403c00, RecordList1403c00, begin, end, capacityEnd, body, list, text0000, unk0048, unk0050, unk0058, text0060, text00C8, text01D8, text0238, text0358, text0478, text04D8, text05F8, unk0658, text0660, unk06A8, a_other: GUESS(low) STANDIN; the record is not identified
// InlineText, FixedText: declared and labelled in ServiceRequest.h
// StdAllocator12dba20: declared and labelled in StdVector12dba20.h
#pragma once

#include <cstdint>
#include <vector>

#include "../unmapped/support/ServiceRequest.h"
#include "StdVector12dba20.h"

// The large first part of a record.
struct RecordBody1403c00
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    RecordBody1403c00();
    RecordBody1403c00(const RecordBody1403c00& a_other);
    // noexcept: the exception data of the function at 0x13fadc0 is marked so, and has only terminate states
    RecordBody1403c00(RecordBody1403c00&& a_other) noexcept;  // callee at 0x13fadc0, declared only
    RecordBody1403c00& operator=(const RecordBody1403c00& a_other);
    ~RecordBody1403c00();  // callee at 0x126eab0, declared only

    InlineText<char, 0x28>  text0000;         // 0000
    std::uint64_t           unk0048;          // 0048
    std::uint64_t           unk0050;          // 0050
    std::uint32_t           unk0058;          // 0058
    InlineText<char, 0x48>  text0060;         // 0060
    FixedText<0x100>        text00C8;         // 00C8
    InlineText<char, 0x40>  text01D8;         // 01D8
    InlineText<char, 0x100> text0238;         // 0238
    InlineText<char, 0x100> text0358;         // 0358
    InlineText<char, 0x40>  text0478;         // 0478
    InlineText<char, 0x100> text04D8;         // 04D8
    InlineText<char, 0x40>  text05F8;         // 05F8
    std::uint64_t           unk0658;          // 0658
    InlineText<char, 0x28>  text0660;         // 0660
    std::uint8_t            unk06A8[0x50A8];  // 06A8; its members are not worked out
};
static_assert(sizeof(RecordBody1403c00) == 0x5750, "RecordBody1403c00 size");

// A list that owns its block; moving it leaves the other one empty. The type of its elements is unknown.
struct RecordList1403c00
{
    // guess: the default and the copying members are declared because the vector as a whole asks for them.
    RecordList1403c00();
    RecordList1403c00(const RecordList1403c00& a_other);
    RecordList1403c00(RecordList1403c00&& a_other) noexcept :
        begin(a_other.begin),
        end(a_other.end),
        capacityEnd(a_other.capacityEnd)
    {
        a_other.begin = nullptr;
        a_other.end = nullptr;
        a_other.capacityEnd = nullptr;
    }
    RecordList1403c00& operator=(const RecordList1403c00& a_other);
    ~RecordList1403c00();  // callee at 0x134fe40, declared only

    void* begin;        // 00
    void* end;          // 08
    void* capacityEnd;  // 10
};

// One record of the list.
struct StdVector1403c00
{
    RecordBody1403c00 body;  // 0000
    RecordList1403c00 list;  // 5750
};
static_assert(sizeof(StdVector1403c00) == 0x5768, "StdVector1403c00 size");
