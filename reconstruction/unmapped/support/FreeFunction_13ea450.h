// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers; declarations of unmapped/support/FreeFunction_13e9ed0.h, unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Function13ea450, Records13ea450, Convert13ea450, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record13ea450: GUESS(low) STANDIN; layout from the code that moves a record, 0x13f8620
// text, unk60, unk68, Reallocate_1403360, Grow_13f5420, LengthError_1404200: GUESS(low)
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, JsonFormatErr_13a06d0, LogConsole_12d7c70, LogSink_12d7cb0, FixedText, HeapBlock, Items13e9ed0, JsonReadArray_13f1f30, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, gLogChannel_20d5040, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780: from unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/support/FreeFunction_13e9ed0.h, labelled there
// a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, result: GUESS(low) STANDIN; placeholder names
// Adapted bodies: Function13ea450 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// doc, name, errState, errBuf, code: GUESS(low); the members as unmapped/wrappers/JsonFieldExtractors1.h declares them
// Size, end, capacityEnd: from unmapped/support/ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_13e9ed0.h"

// The record one array item is converted to: a text and two further values.
struct Record13ea450
{
    FixedText<0x50> text;   // 00
    std::uint64_t   unk60;  // 60
    std::uint64_t   unk68;  // 68
};
static_assert(sizeof(Record13ea450) == 0x70, "Record13ea450 size");

struct Records13ea450;

// Throws the length error of a vector, as the pinned image shows of the function called here, and so never returns: the
// asked record count cannot be held.
[[noreturn]] void LengthError_1404200();

// Moves the records into a block with room for a_count of them.
void Reallocate_1403360(Records13ea450* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_13f5420(Records13ea450* a_records, Record13ea450* a_where);

// The converted records.
struct Records13ea450
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13ea450);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1404200();
            }
            Reallocate_1403360(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record13ea450();
            ++heap.end;
        } else {
            Grow_13f5420(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record13ea450* Back()
    { return heap.end - 1; }

    HeapBlock<Record13ea450> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert13ea450 = void (*)(std::uint64_t a_item, Record13ea450* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Reads a named array and converts each item into a new record.
bool Function13ea450(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ea450 a_convert, Records13ea450* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13ea450
