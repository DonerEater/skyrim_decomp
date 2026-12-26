// Source exposure: mixed (the pinned image listing; the included JsonFieldExtractors1.h and the headers behind InlineText130c6e0.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: written from the pinned image listing; the function follows Function13e9750 (unmapped/support/FreeFunction_13e9750) and the merged unmapped/support/FreeFunction_13e8b80; the record follows Element1410420 (unmapped/support/Owner1410420_1410420.h).
// Adapted bodies: Function140cb00, from Function13e8b80 in unmapped/support/FreeFunction_13e8b80.cpp (this project, CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Function140cb00, Convert140cb00, Records140cb00, a_reader, a_key, a_convert, a_out, a_quietMissing, a_quietType, a_item, a_state, a_message: GUESS(low)
// Element140cb00, unk0000, unk0080, unk00B0, unk0A38, unk13C8, unk1468, unk14C8, unk1528, unk1740, unk1780, unk1788, unk17D0, unk17D8, unk1820, unk1828, unk1870, unk1878: GUESS(low) STANDIN; the merged Element1410420 describes the same object as plain numbers and has no constructor
// List140cb00, Size, heap, count, storage, Text140cb00: GUESS(low) STANDIN; only the size of the room in place is known, not what the lists hold
// JsonReadArray_140e940, a_doc, a_items: GUESS(low)
// Back_1412240, a_records: GUESS(low); merged as Obj1412240::Function1412240, a class of plain bytes that does not know the record
// JsonFieldExtractors1, JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, Items13e9750, Records13e9750, ReportFailedArray13e9750, InlineText130c6e0, HookAllocator12655f0: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../buffers/InlineText130c6e0.h"
#include "FreeFunction_13e9750.h"

// Only a tag: keeps the text types of this record apart from others of the same capacity.
struct Text140cb00;

// A list with Size bytes of room in place. guess: the items are not known, so both places hold plain numbers.
template <std::size_t Size>
struct List140cb00
{
    // Starts empty; the room in place is left alone.
    List140cb00() : count(0) {}

    std::vector<std::uint64_t, HookAllocator12655f0<std::uint64_t>> heap;  // 00
    std::size_t count;                                                     // 18
    std::uint64_t storage[Size / 8];                                       // 20
};

// The record one array item is converted to. The members follow what the function at 0x137cbe0 sets up.
// The move constructor and the destructor are only declared: the vector of these records needs them.
struct Element140cb00
{
    Element140cb00() = default;
    Element140cb00(Element140cb00&&);
    ~Element140cb00();

    List140cb00<0x60> unk0000;                      // 0000
    List140cb00<0x10> unk0080;                      // 0080
    List140cb00<0x968> unk00B0;                     // 00B0
    List140cb00<0x970> unk0A38;                     // 0A38
    InlineText130c6e0<0x7f, Text140cb00> unk13C8;   // 13C8
    InlineText130c6e0<0x3f, Text140cb00> unk1468;   // 1468
    InlineText130c6e0<0x3f, Text140cb00> unk14C8;   // 14C8
    InlineText130c6e0<0x1f7, Text140cb00> unk1528;  // 1528
    InlineText130c6e0<0x1f, Text140cb00> unk1740;   // 1740
    std::uint64_t unk1780 = 0;                      // 1780
    InlineText130c6e0<0x27, Text140cb00> unk1788;   // 1788
    std::uint64_t unk17D0 = 0;                      // 17D0
    InlineText130c6e0<0x27, Text140cb00> unk17D8;   // 17D8
    std::uint64_t unk1820 = 0;                      // 1820
    InlineText130c6e0<0x27, Text140cb00> unk1828;   // 1828
    std::uint64_t unk1870 = 0;                      // 1870
    InlineText130c6e0<0x27, Text140cb00> unk1878;   // 1878
};
static_assert(sizeof(Element140cb00) == 0x18C0, "Element140cb00 size");

// The converted records.
using Records140cb00 = Records13e9750<Element140cb00, 2>;

// The image calls these three as functions of their own.
extern template void std::vector<Element140cb00, HookAllocator12655f0<Element140cb00>>::reserve(std::size_t);  // callee at 0x1412c60
extern template void Records140cb00::EmptyPlace(std::size_t);                                                 // callee at 0x1411ac0
extern template void Records140cb00::AppendToHeap();                                                          // callee at 0x1410420

using Convert140cb00 = void (*)(std::uint64_t a_item, Element140cb00* a_out, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message);

int JsonReadArray_140e940(void* a_doc, const char* a_key, Items13e9750<2>* a_items);  // callee at 0x140e940
Element140cb00* Back_1412240(Records140cb00* a_records);                              // callee at 0x1412240

bool Function140cb00(JsonFieldExtractors1JsonReader* a_reader, const char* a_key, Convert140cb00 a_convert, Records140cb00* a_out, bool a_quietMissing, bool a_quietType);  // compared: 0x140cb00
