// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers; declarations of unmapped/support/FreeFunction_13e9ed0.h, unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/buffers/HookedText_1268750.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Function13ec400, Records13ec400, Convert13ec400, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record13ec400: GUESS(low) STANDIN; members and start values from the code that builds a record
// unk00, unk48, unk168, unk1A8, unk1B0, unk1B8, unk1C0, Reallocate_1403e40, Grow_13f6b40, LengthError_12742c0: GUESS(low)
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, JsonFormatErr_13a06d0, LogConsole_12d7c70, LogSink_12d7cb0, HookedText, HeapBlock, Items13e9ed0, JsonReadArray_13f1f30, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, gLogChannel_20d5040, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780: from unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/buffers/HookedText_1268750.h, unmapped/support/FreeFunction_13e9ed0.h, labelled there
// a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, result: GUESS(low) STANDIN; placeholder names
// Adapted bodies: Function13ec400 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// doc, name, errState, errBuf, code: GUESS(low); the members as unmapped/wrappers/JsonFieldExtractors1.h declares them
// Size, end, capacityEnd, text: from unmapped/support/ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../buffers/HookedText_1268750.h"
#include "FreeFunction_13e9ed0.h"

// The record one array item is converted to.
struct Record13ec400
{
    HookedText<0x28>  unk00;      // 000
    HookedText<0x100> unk48;      // 048
    HookedText<0x20>  unk168;     // 168
    std::uint8_t       unk1A8 = 0;  // 1A8
    std::uint64_t      unk1B0 = 0;  // 1B0
    std::uint64_t      unk1B8 = 0;  // 1B8
    std::uint32_t      unk1C0 = 0x11;  // 1C0
};
static_assert(sizeof(Record13ec400) == 0x1C8, "Record13ec400 size");

struct Records13ec400;

// Throws the length error of a vector, as the pinned image shows of the function called here, and so never returns: the
// asked record count cannot be held.
[[noreturn]] void LengthError_12742c0();

// Moves the records into a block with room for a_count of them.
void Reallocate_1403e40(Records13ec400* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_13f6b40(Records13ec400* a_records, Record13ec400* a_where);

// The converted records.
struct Records13ec400
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13ec400);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_12742c0();
            }
            Reallocate_1403e40(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record13ec400();
            ++heap.end;
        } else {
            Grow_13f6b40(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record13ec400* Back()
    { return heap.end - 1; }

    HeapBlock<Record13ec400> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert13ec400 = void (*)(std::uint64_t a_item, Record13ec400* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Reads a named array and converts each item into a new record.
bool Function13ec400(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ec400 a_convert, Records13ec400* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13ec400
