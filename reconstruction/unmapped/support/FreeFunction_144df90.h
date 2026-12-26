// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers; declarations of unmapped/support/FreeFunction_13e9ed0.h, unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/buffers/HookedText_1268750.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Function144df90, Records144df90, Convert144df90, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record144df90: GUESS(low) STANDIN; members and start values from the code that builds a record
// fields, Reallocate_1455c10, Grow_14508d0, LengthError_1456480: GUESS(low)
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, JsonFormatErr_13a06d0, LogConsole_12d7c70, LogSink_12d7cb0, HeapBlock, HookedText, Items13e9ed0, JsonReadArray_13f1f30, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, gLogChannel_20d5040, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780: from unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/buffers/HookedText_1268750.h, unmapped/support/FreeFunction_13e9ed0.h, labelled there
// a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, result: GUESS(low) STANDIN; placeholder names
// Fields144df90: GUESS(low) STANDIN; members and start values from its constructor, which is not reconstructed here
// unk0000, unk0020, unk0720, unk0728, unk0798, unk07A0, unk0810, unk0870, unk08C8, unk0A18, unk0B00, unk0B48, unk0BA8, unk0BA9, unk0BB0, unk0BD0, unk0CB8, unk0CF0, unk0DD8, unk0E10, unk5610: GUESS(low)
// Adapted bodies: Function144df90 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// doc, name, errState, errBuf, code: GUESS(low); the members as unmapped/wrappers/JsonFieldExtractors1.h declares them
// Size, end, capacityEnd, text: from unmapped/support/ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../buffers/HookedText_1268750.h"
#include "FreeFunction_13e9ed0.h"

// The fields of one record; what they hold is not known.
struct Fields144df90
{
    // Sets the fields of a new record.
    Fields144df90();  // callee at 0x12a1310, declared only

    std::uint64_t unk0000[0x4] = {};  // 0000
    std::uint8_t unk0020[0x700];  // 0020
    std::uint64_t unk0720 = 0;  // 0720
    HookedText<0x50> unk0728;  // 0728
    std::uint64_t unk0798 = 0;  // 0798
    HookedText<0x50> unk07A0;  // 07A0
    HookedText<0x40> unk0810;  // 0810
    HookedText<0x38> unk0870;  // 0870
    HookedText<0x130> unk08C8;  // 08C8
    HookedText<0xC8> unk0A18;  // 0A18
    HookedText<0x28> unk0B00;  // 0B00
    HookedText<0x40> unk0B48;  // 0B48
    std::uint8_t unk0BA8 = 0;  // 0BA8
    std::uint8_t unk0BA9[0x7];  // 0BA9
    std::uint64_t unk0BB0[0x4] = {};  // 0BB0
    HookedText<0xC8> unk0BD0;  // 0BD0
    std::uint64_t unk0CB8[0x7] = {};  // 0CB8
    HookedText<0xC8> unk0CF0;  // 0CF0
    std::uint64_t unk0DD8[0x7] = {};  // 0DD8
    std::uint8_t unk0E10[0x4800];  // 0E10
    std::uint64_t unk5610 = 0;  // 5610
};

// The record one array item is converted to.
struct Record144df90
{
    Fields144df90 fields;  // 0000
};
static_assert(sizeof(Record144df90) == 0x5618, "Record144df90 size");

struct Records144df90;

// Throws the length error of a vector, as the pinned image shows of the function called here, and so never returns: the
// asked record count cannot be held.
[[noreturn]] void LengthError_1456480();

// Moves the records into a block with room for a_count of them.
void Reallocate_1455c10(Records144df90* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_14508d0(Records144df90* a_records, Record144df90* a_where);

// The converted records.
struct Records144df90
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record144df90);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1456480();
            }
            Reallocate_1455c10(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record144df90();
            ++heap.end;
        } else {
            Grow_14508d0(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record144df90* Back()
    { return heap.end - 1; }

    HeapBlock<Record144df90> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert144df90 = void (*)(std::uint64_t a_item, Record144df90* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Reads a named array and converts each item into a new record.
bool Function144df90(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144df90 a_convert, Records144df90* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x144df90
