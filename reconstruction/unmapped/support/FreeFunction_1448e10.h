// Source exposure: mixed (the pinned image listing; function boundaries from CrashLogger's PDB through the included headers; FreeFunction_13e9750.h, unmapped/buffers/InlineVector127af60.h, unmapped/wrappers/JsonFieldExtractors1.h, std/StdElement144cc80.h, labelled there).
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Code origin: adapted from this project's reconstruction of 0x13e8b80 (unmapped/support/FreeFunction_13e8b80.h, FreeFunction_13e8b80.cpp).
// SPDX-License-Identifier: CC0-1.0
// Function1448e10, Records1448e10, Convert1448e10, heap, size, Capacity, Append_144c830, items, item, result, a_doc, a_items, a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType, a_records, a_item, a_state, a_message: GUESS(low)
// Function1449a70, Back_144c770: GUESS(low); the accepted 0x1449a70 takes another vector type and its header declares the function at 0x13a06d0 once more, the accepted 0x144c770 takes placeholder types
// Items13e9750, ReportFailedArray13e9750: from FreeFunction_13e9750.h, labelled there
// count: from unmapped/buffers/InlineVector127af60.h, labelled there
// JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, doc, name, errState, errBuf, code, text: from unmapped/wrappers/JsonFieldExtractors1.h, labelled there
// StdElement144cc80: from std/StdElement144cc80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../std/StdElement144cc80.h"
#include "FreeFunction_13e9750.h"

// The converted records: three fit before the list takes a heap block.
// The list of the accepted 0x13e9750 is such a list too, but its heap block has another allocator than the one that the accepted 0x144cc80 grows.
struct Records1448e10
{
    // Returns how many records fit without another block.
    std::size_t Capacity() const { return !heap.empty() ? heap.capacity() : 3; }

    std::vector<StdElement144cc80> heap;  // 00
    std::size_t                    size;  // 18
};
static_assert(offsetof(Records1448e10, size) == 0x18, "Records1448e10::size offset");

// Converts one array item into a record and reports a failure in the state.
using Convert1448e10 = void (*)(std::uint64_t a_item, StdElement144cc80* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

// Collects the items of a named array. Returns 0 on success, else an error code.
int Function1449a70(void* a_doc, const char* a_key, Items13e9750<3>* a_items);  // callee at 0x1449a70, declared only; declared again, the accepted Function1449a70 at 0x1449a70 takes a FixedVector of ConfigNode and lacks the Items13e9750 list of this reader

// Adds an empty record at the end.
void Append_144c830(Records1448e10* a_records);  // callee at 0x144c830, declared only

// Returns the last record.
StdElement144cc80* Back_144c770(Records1448e10* a_records);  // callee at 0x144c770, declared only; the accepted 0x144c770 takes placeholder types

// Reads the array named a_key and converts each item into a new record of a_out.
// Returns false after a failed read or conversion; the quiet flags leave a failed read unreported.
bool Function1448e10(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert1448e10 a_convert, Records1448e10* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x1448e10
