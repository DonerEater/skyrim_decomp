// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers; declarations of unmapped/support/FreeFunction_13e9ed0.h, unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/support/Obj134d980_134d980.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Function13ec100, Records13ec100, Convert13ec100, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record13ec100: GUESS(low) STANDIN; members and start values from the code that builds a record
// fields, list, Reallocate_1403c00, Grow_13f6620, LengthError_1404340: GUESS(low)
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, JsonFormatErr_13a06d0, LogConsole_12d7c70, LogSink_12d7cb0, HeapBlock, Items13e9ed0, JsonReadArray_13f1f30, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, gLogChannel_20d5040, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780: from unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/support/FreeFunction_13e9ed0.h, labelled there
// a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, result: GUESS(low) STANDIN; placeholder names
// Obj134f4e0, text: from unmapped/support/Obj134d980_134d980.h, labelled there
// Adapted bodies: Function13ec100 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// doc, name, errState, errBuf, code, JsonFieldExtractors1JsonErrorBuf::text: GUESS(low); the members as unmapped/wrappers/JsonFieldExtractors1.h declares them
// Size, end, capacityEnd: from unmapped/support/ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_13e9ed0.h"
#include "Obj134d980_134d980.h"

// The record one array item is converted to.
struct Record13ec100
{
    Obj134f4e0 fields;  // 0000
    HeapBlock<std::uint64_t> list;  // 5750
};
static_assert(sizeof(Record13ec100) == 0x5768, "Record13ec100 size");

struct Records13ec100;

// Throws the length error of a vector, as the pinned image shows of the function called here, and so never returns: the
// asked record count cannot be held.
[[noreturn]] void LengthError_1404340();

// Moves the records into a block with room for a_count of them.
void Reallocate_1403c00(Records13ec100* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_13f6620(Records13ec100* a_records, Record13ec100* a_where);

// The converted records.
struct Records13ec100
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13ec100);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1404340();
            }
            Reallocate_1403c00(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record13ec100();
            ++heap.end;
        } else {
            Grow_13f6620(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record13ec100* Back()
    { return heap.end - 1; }

    HeapBlock<Record13ec100> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert13ec100 = void (*)(std::uint64_t a_item, Record13ec100* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Reads a named array and converts each item into a new record.
bool Function13ec100(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ec100 a_convert, Records13ec100* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13ec100
