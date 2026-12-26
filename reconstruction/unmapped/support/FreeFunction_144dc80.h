// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers; declarations of unmapped/support/FreeFunction_13e9ed0.h, unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/support/FreeFunction_144e260.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Function144dc80, Records144dc80, Convert144dc80, heap, Reserve, EmplaceBack, Back, kMaxCount, fields: GUESS(low)
// Record144dc80: GUESS(low) STANDIN; members and start values from the code that builds a record
// Tail144dc80, tail, unk00, unk08, unk10, unk18, unk15B8, Reallocate_1455a90, Grow_1450530, LengthError_1456440: GUESS(low)
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, JsonFormatErr_13a06d0, LogConsole_12d7c70, LogSink_12d7cb0, Fields144e260, HeapBlock, Items13e9ed0, JsonReadArray_13f1f30, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, gLogChannel_20d5040, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780: from unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/FreeFunction_144e260.h, unmapped/support/ServiceRequest.h, unmapped/support/FreeFunction_13e9ed0.h, labelled there
// a_context, a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, result: GUESS(low) STANDIN; placeholder names
// Adapted bodies: Function144dc80 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// doc, name, errState, errBuf, code: GUESS(low); the members as unmapped/wrappers/JsonFieldExtractors1.h declares them
// Size, end, capacityEnd, text: from unmapped/support/ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_13e9ed0.h"
#include "FreeFunction_144e260.h"

// The values that follow the leading fields; they start at zero.
struct Tail144dc80
{
    std::uint64_t unk00 = 0;  // 00
    std::uint64_t unk08 = 0;  // 08
    std::uint64_t unk10 = 0;  // 10
    std::uint64_t unk18 = 0;  // 18
};

// The record one array item is converted to.
struct Record144dc80
{
    Fields144e260 fields;              // 0000
    Tail144dc80   tail;                // 1598
    std::uint8_t  unk15B8[0x380];      // 15B8
};
static_assert(sizeof(Record144dc80) == 0x1938, "Record144dc80 size");

struct Records144dc80;

// Throws the length error of a vector, as the pinned image shows of the function called here, and so never returns: the
// asked record count cannot be held.
[[noreturn]] void LengthError_1456440();

// Moves the records into a block with room for a_count of them.
void Reallocate_1455a90(Records144dc80* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_1450530(Records144dc80* a_records, Record144dc80* a_where);

// The converted records.
struct Records144dc80
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record144dc80);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1456440();
            }
            Reallocate_1455a90(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record144dc80();
            ++heap.end;
        } else {
            Grow_1450530(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record144dc80* Back()
    { return heap.end - 1; }

    HeapBlock<Record144dc80> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert144dc80 = void (*)(std::uint64_t a_item, Record144dc80* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message, std::uint32_t a_context);

// Reads a named array and converts each item into a new record; a_context goes to every conversion.
bool Function144dc80(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144dc80 a_convert, Records144dc80* a_out, bool a_quietMissing, bool a_quietType, std::uint32_t a_context);  // compared: 0x144dc80
