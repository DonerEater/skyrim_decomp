// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the included headers; declarations of unmapped/support/FreeFunction_13e9ed0.h, unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/buffers/HookedText_1268750.h, unmapped/support/Obj134f9d0.h, unmapped/support/Obj134ddb0_134ddb0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Function13ebb50, Records13ebb50, Convert13ebb50, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record13ebb50: GUESS(low) STANDIN; members and start values from the code that builds a record
// fields, Reallocate_1403a80, Grow_13f6210, LengthError_1404300: GUESS(low)
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, JsonFormatErr_13a06d0, LogConsole_12d7c70, LogSink_12d7cb0, HeapBlock, HookedText, Items13e9ed0, JsonReadArray_13f1f30, LogFilter_128c360, LogConsoleEn_128c380, LogVerbosity_128c340, LogSinkEn_128c1a0, gLogChannel_20d5040, Text_1b01720, Text_1b01740, Text_1b01760, Text_1b01780: from unmapped/wrappers/JsonFieldExtractors1.h, unmapped/support/ServiceRequest.h, unmapped/buffers/HookedText_1268750.h, unmapped/support/FreeFunction_13e9ed0.h, labelled there
// a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, result: GUESS(low) STANDIN; placeholder names
// Fields13ebb50: GUESS(low) STANDIN; members and start values from its constructor, which is not reconstructed here
// doc, name, errState, errBuf, code: GUESS(low); the members as unmapped/wrappers/JsonFieldExtractors1.h declares them
// Obj134f9d0, Size, end, capacityEnd, text: from unmapped/support/Obj134f9d0.h, unmapped/support/ServiceRequest.h, labelled there
// Obj134ddb0: from unmapped/support/Obj134ddb0_134ddb0.h, labelled there
// unk0000, unk0048, unk0050, unk0058, unk005C, unk0060, unk0080, unk00D0, unk00D8, unk00D9, unk01D8, unk0238, unk0358: GUESS(low)
// unk0478, unk04D8, unk05F8, unk0658, unk0660, unk06A8, unk0738, unk0739, unk0788, unk0789, unk0790, unk0798, unk07A0, unk07A8, unk07A9, unk07B8, unk07B9, unk07C0, unk07C8, unk07CC, unk07D0, unk07F0: GUESS(low)
// unk0910, unk0930, unk0BB0, unk0BD0, unk0D50, unk0D70, unk0DB8, unk1360, unk1368, unk1370, unk1410, unk1430, unk5430, unk5740, unk5748, unk5750, unk5758, unk5760, unk59A0: GUESS(low)
// Adapted bodies: Function13ebb50 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../buffers/HookedText_1268750.h"
#include "FreeFunction_13e9ed0.h"
#include "Obj134ddb0_134ddb0.h"
#include "Obj134f9d0.h"

// The fields of one record; what they hold is not known.
struct Fields13ebb50
{
    // Sets the fields of a new record.
    Fields13ebb50();  // callee at 0x1353c00, declared only

    HookedText<0x28> unk0000;  // 0000
    std::uint64_t unk0048 = 0;  // 0048
    std::uint64_t unk0050 = 0;  // 0050
    std::uint32_t unk0058 = 0x11;  // 0058
    std::uint8_t unk005C[0x4];  // 005C
    std::uint64_t unk0060[0x4] = {};  // 0060
    std::uint8_t unk0080[0x50];  // 0080
    std::uint64_t unk00D0 = 0;  // 00D0
    std::uint8_t unk00D8 = 0;  // 00D8
    std::uint8_t unk00D9[0xFF];  // 00D9
    HookedText<0x40> unk01D8;  // 01D8
    HookedText<0x100> unk0238;  // 0238
    HookedText<0x100> unk0358;  // 0358
    HookedText<0x40> unk0478;  // 0478
    HookedText<0x100> unk04D8;  // 04D8
    HookedText<0x40> unk05F8;  // 05F8
    std::uint64_t unk0658 = 0;  // 0658
    HookedText<0x28> unk0660;  // 0660
    HookedText<0x70> unk06A8;  // 06A8
    std::uint8_t unk0738 = 0;  // 0738
    std::uint8_t unk0739[0x4F];  // 0739
    std::uint8_t unk0788 = 0;  // 0788
    std::uint8_t unk0789[0x7];  // 0789
    std::uint64_t unk0790 = 0;  // 0790
    std::uint64_t unk0798 = 0;  // 0798
    std::uint8_t unk07A0[0x8];  // 07A0
    std::uint8_t unk07A8 = 0;  // 07A8
    std::uint8_t unk07A9[0xF];  // 07A9
    std::uint8_t unk07B8 = 0;  // 07B8
    std::uint8_t unk07B9[0x7];  // 07B9
    std::uint64_t unk07C0 = 0;  // 07C0
    std::uint32_t unk07C8 = 0;  // 07C8
    std::uint8_t unk07CC[0x4];  // 07CC
    std::uint64_t unk07D0[0x4] = {};  // 07D0
    std::uint8_t unk07F0[0x120];  // 07F0
    std::uint64_t unk0910[0x4] = {};  // 0910
    std::uint8_t unk0930[0x280];  // 0930
    std::uint64_t unk0BB0[0x4] = {};  // 0BB0
    std::uint8_t unk0BD0[0x180];  // 0BD0
    std::uint64_t unk0D50[0x4] = {};  // 0D50
    std::uint8_t unk0D70[0x48];  // 0D70
    Obj134ddb0 unk0DB8;  // 0DB8
    std::uint64_t unk1360 = 0;  // 1360
    std::uint64_t unk1368 = 0;  // 1368
    HookedText<0x80> unk1370;  // 1370
    std::uint64_t unk1410[0x4] = {};  // 1410
    std::uint8_t unk1430[0x4000];  // 1430
    Obj134f9d0 unk5430;  // 5430
    std::uint64_t unk5740;  // 5740
    std::uint64_t unk5748 = 0;  // 5748
    std::uint64_t unk5750 = 0;  // 5750
    std::uint64_t unk5758 = 0;  // 5758
    std::uint8_t unk5760[0x240];  // 5760
    std::uint64_t unk59A0 = 0;  // 59A0
};

// The record one array item is converted to.
struct Record13ebb50
{
    Fields13ebb50 fields;  // 0000
};
static_assert(sizeof(Record13ebb50) == 0x59A8, "Record13ebb50 size");

struct Records13ebb50;

// Throws the length error of a vector, as the pinned image shows of the function called here, and so never returns: the
// asked record count cannot be held.
[[noreturn]] void LengthError_1404300();

// Moves the records into a block with room for a_count of them.
void Reallocate_1403a80(Records13ebb50* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_13f6210(Records13ebb50* a_records, Record13ebb50* a_where);

// The converted records.
struct Records13ebb50
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13ebb50);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_1404300();
            }
            Reallocate_1403a80(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record13ebb50();
            ++heap.end;
        } else {
            Grow_13f6210(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record13ebb50* Back()
    { return heap.end - 1; }

    HeapBlock<Record13ebb50> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert13ebb50 = void (*)(std::uint64_t a_item, Record13ebb50* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Reads a named array and converts each item into a new record.
bool Function13ebb50(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ebb50 a_convert, Records13ebb50* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13ebb50
