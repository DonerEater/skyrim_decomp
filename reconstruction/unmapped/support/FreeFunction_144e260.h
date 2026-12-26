// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers; declarations of unmapped/support/FreeFunction_13e9ed0.h, unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/buffers/HookedText_1268750.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Function144e260, Records144e260, Convert144e260, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record144e260: GUESS(low) STANDIN; members and start values from the code that builds a record
// fields, Reallocate_1456070, Grow_1450fd0, LengthError_1456520: GUESS(low)
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, JsonFormatErr_13a06d0, LogConsole_12d7c70, LogSink_12d7cb0, HeapBlock, HookedText, Items13e9ed0, JsonReadArray_13f1f30, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, gLogChannel_20d5040, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780: from unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/buffers/HookedText_1268750.h, unmapped/support/FreeFunction_13e9ed0.h, labelled there
// a_context, a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, result: GUESS(low) STANDIN; placeholder names
// Fields144e260: GUESS(low) STANDIN; members and start values from its constructor, which is not reconstructed here
// unk0000, unk0020, unk0730, unk07A0, unk0800, unk0860, unk08C8, unk0930, unk0AE0, unk0B28, unk0B48, unk0BA8, unk0C90, unk0CB0, unk0F48, unk0F80, unk1568, unk1570, unk1574, unk1580, unk1581: GUESS(low)
// unk158C, unk158D, unk1590, unk1592: GUESS(low)
// Adapted bodies: Function144e260 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// doc, name, errState, errBuf, code: GUESS(low); the members as unmapped/wrappers/JsonFieldExtractors1.h declares them
// Size, end, capacityEnd, text: from unmapped/support/ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../buffers/HookedText_1268750.h"
#include "FreeFunction_13e9ed0.h"

// The fields of one record; what they hold is not known.
struct Fields144e260
{
    // Sets the fields of a new record.
    Fields144e260();  // callee at 0x1443200, declared only

    std::uint64_t unk0000[0x4];  // 0000
    std::uint8_t unk0020[0x710];  // 0020
    HookedText<0x50> unk0730;  // 0730
    HookedText<0x40> unk07A0;  // 07A0
    HookedText<0x40> unk0800;  // 0800
    HookedText<0x48> unk0860;  // 0860
    HookedText<0x48> unk08C8;  // 08C8
    HookedText<0x190> unk0930;  // 0930
    HookedText<0x28> unk0AE0;  // 0AE0
    std::uint64_t unk0B28[0x4];  // 0B28
    std::uint8_t unk0B48[0x60];  // 0B48
    HookedText<0xC8> unk0BA8;  // 0BA8
    std::uint64_t unk0C90[0x4];  // 0C90
    std::uint8_t unk0CB0[0x298];  // 0CB0
    std::uint64_t unk0F48[0x7];  // 0F48
    std::uint8_t unk0F80[0x5E8];  // 0F80
    std::uint64_t unk1568;  // 1568
    std::uint32_t unk1570;  // 1570
    std::uint8_t unk1574[0xC];  // 1574
    std::uint8_t unk1580;  // 1580
    std::uint8_t unk1581[0xB];  // 1581
    std::uint8_t unk158C;  // 158C
    std::uint8_t unk158D[0x3];  // 158D
    std::uint16_t unk1590;  // 1590
    std::uint8_t unk1592[0x6];  // 1592
};

// The record one array item is converted to.
struct Record144e260
{
    Fields144e260 fields;  // 0000
};
static_assert(sizeof(Record144e260) == 0x1598, "Record144e260 size");

struct Records144e260;

// Throws the length error of a vector, as the pinned image shows of the function called here, and so never returns: the
// asked record count cannot be held.
[[noreturn]] void LengthError_1456520();

// Moves the records into a block with room for a_count of them.
void Reallocate_1456070(Records144e260* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_1450fd0(Records144e260* a_records, Record144e260* a_where);

// The converted records.
struct Records144e260
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record144e260);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1456520();
            }
            Reallocate_1456070(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record144e260();
            ++heap.end;
        } else {
            Grow_1450fd0(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record144e260* Back()
    { return heap.end - 1; }

    HeapBlock<Record144e260> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert144e260 = void (*)(std::uint64_t a_item, Record144e260* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message, std::uint32_t a_context);

// Reads a named array and converts each item into a new record; a_context goes to every conversion.
bool Function144e260(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert144e260 a_convert, Records144e260* a_out, bool a_quietMissing, bool a_quietType, std::uint32_t a_context);  // compared: 0x144e260
