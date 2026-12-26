// Source exposure: mixed (the pinned image listing; declarations of the included FreeFunction_13ecab0.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Items14013a0, JsonReadArray13f1f30, Entry14013a0, ConvertEntry14013a0, ParsePlatform1400120, ConvertEntry14011b0, ReadEntry13ec400, Function14013a0, Text_1b0fa40, Text_1aed5a8, Text_1b0f888, first, last, cap, begin, end, unk00, unk08, unk10, a_items, a_key, a_doc, a_out, a_errorState, a_errorBuf, a_text, a_item, a_reader, a_convert, a_quietMissing, a_quietType: GUESS(low) STANDIN
// JsonReader13ecab0, Function13ecab0, OptionalValue13ecab0, JsonFieldExtractors1JsonReader, JsonFieldExtractors1JsonErrorState, JsonFieldExtractors1JsonErrorBuf, gGlobalAllocFn, gGlobalFreeFn: declared and labelled in the included headers
// Adapted bodies: none.
#pragma once

#include <array>
#include <cstddef>
#include <cstdint>

#include "FreeFunction_13ecab0.h"

// Owning dynamic array of JSON item pointers freed through the global allocator hooks.
struct Items14013a0
{
    Items14013a0() :
        first(nullptr),
        last(nullptr),
        cap(nullptr)
    {
    }

    // noexcept: the target's exception data has a terminate state covering this destructor.
    ~Items14013a0() noexcept
    {
        if (first) {
            if (gGlobalAllocFn && gGlobalFreeFn) {
                gGlobalFreeFn(first);
            }
        }
    }

    void** begin() { return first; }
    void** end() { return last; }

    void** first;  // 00
    void** last;   // 08
    void** cap;    // 10
};
static_assert(sizeof(Items14013a0) == 0x18, "Items14013a0 size");

int JsonReadArray13f1f30(void* a_doc, const char* a_key, Items14013a0* a_items);  // callee at 0x13f1f30

// Per-platform entry populated from each JSON array element.
struct Entry14013a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Entry14013a0) == 0x18, "Entry14013a0 size");

using ConvertEntry14013a0 = void (*)(
    std::uint64_t                        a_item,
    Entry14013a0*                        a_out,
    JsonFieldExtractors1JsonErrorState*  a_errorState,
    JsonFieldExtractors1JsonErrorBuf*    a_errorBuf);

OptionalValue13ecab0 ParsePlatform1400120(const char* a_text);  // callee at 0x1400120
void ConvertEntry14011b0(
    std::uint64_t                        a_item,
    Entry14013a0*                        a_out,
    JsonFieldExtractors1JsonErrorState*  a_errorState,
    JsonFieldExtractors1JsonErrorBuf*    a_errorBuf);  // callee at 0x14011b0
bool ReadEntry13ec400(
    JsonFieldExtractors1JsonReader* a_reader,
    const char*                     a_key,
    ConvertEntry14013a0             a_convert,
    Entry14013a0*                   a_out,
    bool                            a_quietMissing,
    bool                            a_quietType);  // callee at 0x13ec400

extern const char Text_1b0fa40[];
extern const char Text_1aed5a8[];
extern const char Text_1b0f888[];

void Function14013a0(
    const char*                         a_key,
    void*                               a_doc,
    std::array<Entry14013a0, 12>*       a_out,
    JsonFieldExtractors1JsonErrorState* a_errorState,
    JsonFieldExtractors1JsonErrorBuf*   a_errorBuf);  // compared: 0x14013a0
