// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/FreeFunction_13e9ed0.h labelled there; unmapped/support/ServiceRequest.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp) and written from the pinned image listing.
// Adapted bodies: Function13e9bf0 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13e9bf0, Records13e9bf0, Convert13e9bf0, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Record13e9bf0: GUESS(low) STANDIN; only the size and the start values are known
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, Reallocate_1402fb0, Grow_13f4d10, LengthError_14041c0: GUESS(low)
// JsonFieldExtractors1 types: GUESS(low) STANDIN; declared in unmapped/support/FreeFunction_13e9ed0.h
// a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, result: GUESS(low) STANDIN; placeholder names
// HeapBlock: from unmapped/support/ServiceRequest.h, labelled there
// Items13e9ed0, JsonReadArray_13f1f30: from unmapped/support/FreeFunction_13e9ed0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_13e9ed0.h"

// The record one array item is converted to; its thirteen values start at zero.
struct Record13e9bf0
{
    std::uint64_t unk00 = 0;  // 00
    std::uint64_t unk08 = 0;  // 08
    std::uint64_t unk10 = 0;  // 10
    std::uint64_t unk18 = 0;  // 18
    std::uint64_t unk20 = 0;  // 20
    std::uint64_t unk28 = 0;  // 28
    std::uint64_t unk30 = 0;  // 30
    std::uint64_t unk38 = 0;  // 38
    std::uint64_t unk40 = 0;  // 40
    std::uint64_t unk48 = 0;  // 48
    std::uint64_t unk50 = 0;  // 50
    std::uint64_t unk58 = 0;  // 58
    std::uint64_t unk60 = 0;  // 60
};
static_assert(sizeof(Record13e9bf0) == 0x68, "Record13e9bf0 size");

struct Records13e9bf0;

// Stops with an error when the asked record count cannot be held.
[[noreturn]] void LengthError_14041c0();

// Moves the records into a block with room for a_count of them.
void Reallocate_1402fb0(Records13e9bf0* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_13f4d10(Records13e9bf0* a_records, Record13e9bf0* a_where);

// The converted records.
struct Records13e9bf0
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(Record13e9bf0);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_14041c0();
            }
            Reallocate_1402fb0(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            ::new (static_cast<void*>(heap.end)) Record13e9bf0;
            ++heap.end;
        } else {
            Grow_13f4d10(this, heap.end);
        }
    }

    // Gives the last record.
    inline Record13e9bf0* Back()
    { return heap.end - 1; }

    HeapBlock<Record13e9bf0> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert13e9bf0 = void (*)(std::uint64_t a_item, Record13e9bf0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Reads a named array and converts each item into a new record.
bool Function13e9bf0(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13e9bf0 a_convert, Records13e9bf0* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13e9bf0
