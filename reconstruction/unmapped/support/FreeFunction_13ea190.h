// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; unmapped/support/FreeFunction_13e9ed0.h, unmapped/support/FreeFunction_13f9000.h labelled there; unmapped/support/ServiceRequest.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from this project's reconstruction of 0x13e9ed0 (unmapped/support/FreeFunction_13e9ed0.cpp) and written from the pinned image listing.
// Adapted bodies: Function13ea190 and its record list, from unmapped/support/FreeFunction_13e9ed0.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function13ea190, Records13ea190, Convert13ea190, heap, Reserve, EmplaceBack, Back, kMaxCount: GUESS(low)
// Reallocate_1403290, Grow_13f5260, LengthError_14041e0: GUESS(low)
// JsonFieldExtractors1 types: GUESS(low) STANDIN; declared in unmapped/support/FreeFunction_13e9ed0.h
// a_convert, a_count, a_item, a_key, a_message, a_out, a_quietMissing, a_quietType, a_reader, a_records, a_state, a_where, item, items, result: GUESS(low) STANDIN; placeholder names
// Function13f9000, State13f9000: from unmapped/support/FreeFunction_13f9000.h, labelled there
// HeapBlock: from unmapped/support/ServiceRequest.h, labelled there
// Items13e9ed0, JsonReadArray_13f1f30: from unmapped/support/FreeFunction_13e9ed0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "FreeFunction_13e9ed0.h"
#include "FreeFunction_13f9000.h"

struct Records13ea190;

// Stops with an error when the asked record count cannot be held.
[[noreturn]] void LengthError_14041e0();

// Moves the records into a block with room for a_count of them.
void Reallocate_1403290(Records13ea190* a_records, std::size_t a_count);

// Grows the block and adds a new record at a_where.
void Grow_13f5260(Records13ea190* a_records, State13f9000* a_where);

// The converted records.
struct Records13ea190
{
    static constexpr std::size_t kMaxCount = static_cast<std::size_t>(-1) / sizeof(State13f9000);

    // Makes room for a_count records.
    inline void Reserve(std::size_t a_count)
    {
        if (a_count > heap.Size()) {
            if (a_count > kMaxCount) {
                LengthError_14041e0();
            }
            Reallocate_1403290(this, a_count);
        }
    }

    // Adds a new record at the end.
    inline void EmplaceBack()
    {
        if (heap.capacityEnd != heap.end) {
            Function13f9000(this, heap.end);
            ++heap.end;
        } else {
            Grow_13f5260(this, heap.end);
        }
    }

    // Gives the last record.
    inline State13f9000* Back()
    { return heap.end - 1; }

    HeapBlock<State13f9000> heap;  // 00
};

// Converts one array item into a record and reports a failure in the state.
using Convert13ea190 = void (*)(std::uint64_t a_item, State13f9000* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Reads a named array and converts each item into a new record.
bool Function13ea190(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert13ea190 a_convert, Records13ea190* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x13ea190
