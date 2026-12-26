// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ContentInfoBase, LongList, NumberList, ContentEntryList, RecordListA, RecordListB, platforms: GUESS(low); the members named by their offset are not identified
// bnet::Optional, OptionalText, FixedList, InlineString, Buffer126ded0, Buffer126dff0: declared and labelled in the included headers
#pragma once

#include "Buffer126ded0.h"
#include "InlineString.h"
#include "SearchParams.h"

// guess: a list of numbers, and a longer one.
struct NumberList : public FixedList<Buffer126dff0, std::uint64_t, 9> {};
struct LongList : public FixedList<Buffer126ded0, std::uint64_t, 0x30> {};

// Three kinds of lists whose elements are not known.
struct ContentEntryList
{
    ContentEntryList() : begin(nullptr), end(nullptr), cap(nullptr), count(0) {}
    ~ContentEntryList();  // callee at 0x12c8620

    void*         begin;       // 00
    void*         end;         // 08
    void*         cap;         // 10
    std::uint64_t count;       // 18
    std::uint64_t room[0x18];  // 20
};
struct RecordListA
{
    std::uint64_t unk00[0x54];  // 000
};
struct RecordListB
{
    std::uint64_t unk00[0x28];  // 000
};

namespace bnet {
template <>
Optional<NumberList>::~Optional();  // callee at 0x12c8720
template <>
Optional<LongList>::~Optional();  // callee at 0x12c86b0
template <>
void Optional<RecordListA>::Reset();  // callee at 0x12ca550
template <>
void Optional<RecordListB>::Reset();  // callee at 0x12ca3e0
}  // namespace bnet

// What is told to the service about new content and new collections alike.
struct ContentInfoBase
{
    bnet::OptionalText                         unk000;     // 000
    InlineString<0x40>                         unk110;     // 110
    InlineString<0x100>                        unk170;     // 170
    InlineString<0x100>                        unk290;     // 290
    FixedList<Buffer126dff0, std::uint64_t, 9> platforms;  // 3B0
};
static_assert(sizeof(ContentInfoBase) == 0x418, "ContentInfoBase size");
