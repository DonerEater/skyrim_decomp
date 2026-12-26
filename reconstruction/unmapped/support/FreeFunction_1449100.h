// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; FreeFunction_13e9750.h, unmapped/buffers/InlineVector127af60.h, unmapped/wrappers/JsonFieldExtractors1.h, std/StdVector144cce0.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from this project's reconstruction of 0x13e8b80 (unmapped/support/FreeFunction_13e8b80.h, FreeFunction_13e8b80.cpp).
// SPDX-License-Identifier: CC0-1.0
// Function1449100, Records1449100, Convert1449100, heap, size, Capacity, JsonReadArray_140e940, items, item, result, a_doc, a_items, a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType, a_records, a_item, a_state, a_message: GUESS(low)
// Append_144ca90, Back_144c7a0: GUESS(low); the accepted 0x144ca90 has an element type of its own, the accepted 0x144c7a0 takes placeholder types
// Items13e9750, ReportFailedArray13e9750: from FreeFunction_13e9750.h, labelled there
// count: from unmapped/buffers/InlineVector127af60.h, labelled there
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, doc, name, errState, errBuf, code, text: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// StdVector144cce0: from std/StdVector144cce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../std/StdVector144cce0.h"
#include "FreeFunction_13e9750.h"

// The converted records: two fit before the list takes a heap block.
// The list of the accepted 0x144ca90 is such a list too, but its heap block has another element type and allocator than the one that the accepted 0x144cce0 grows.
struct Records1449100
{
    // Returns how many records fit without another block.
    std::size_t Capacity() const { return !heap.empty() ? heap.capacity() : 2; }

    std::vector<StdVector144cce0> heap;  // 00
    std::size_t                   size;  // 18
};
static_assert(offsetof(Records1449100, size) == 0x18, "Records1449100::size offset");

// Converts one array item into a record and reports a failure in the state.
using Convert1449100 = void (*)(std::uint64_t a_item, StdVector144cce0* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Collects the items of a named array. Returns 0 on success, else an error code.
int JsonReadArray_140e940(void* a_doc, const char* a_key, Items13e9750<2>* a_items);  // callee at 0x140e940, declared only; the accepted 0x140cb00 declares it the same way

// Adds an empty record at the end.
void Append_144ca90(Records1449100* a_records);  // callee at 0x144ca90, declared only; the accepted 0x144ca90 has an element type of its own

// Returns the last record.
StdVector144cce0* Back_144c7a0(Records1449100* a_records);  // callee at 0x144c7a0, declared only; the accepted 0x144c7a0 takes placeholder types

// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
bool Function1449100(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert1449100 a_convert, Records1449100* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x1449100
