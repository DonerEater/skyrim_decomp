// Source exposure: mixed (sibling game-code names and body through the included bscore/BSTArray_3aa130.h; community headers through the included headers; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the append is adapted in the included bscore/BSTArray_3aa130.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// BSTArray: EXE_RTTI
// BSString: GUESS(low); declared in reconstruction/bscore/BSString.h
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission)
// Obj608210, Obj608210::Function608210, Obj608210::unk00, Obj608210::items28, Obj608210::items40, Obj608210::Function608340, Entry608210, Entry608210::first, Entry608210::second, Entry608210::part, Part608210, Part608210::unk00, Part608210::unk04, Part608210::text08, Part608210::text18, a_rhs, a_out, i, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSString.h"
#include "../../bscore/BSTArray_3aa130.h"

// The third member of an entry: two numbers and two texts. Its copy constructor and destructor treat it so.
struct Part608210
{
    Part608210(const Part608210& a_rhs);  // callee at 0x584b00
    ~Part608210();                        // callee at 0x125ad10

    std::uint32_t unk00;   // 00
    std::uint32_t unk04;   // 04
    BSString      text08;  // 08
    BSString      text18;  // 18
};
static_assert(sizeof(Part608210) == 0x28, "Part608210 size");

// Two strings and one more member, copied as a whole.
struct Entry608210
{
    BSFixedString first;   // 00
    BSFixedString second;  // 08
    Part608210    part;    // 10
};
static_assert(sizeof(Entry608210) == 0x38, "Entry608210 size");

// The owner of two arrays of pointers to entries; nothing else of it is known here.
class Obj608210
{
public:
    // Appends a copy of every entry of the first array to the given array and returns that array's size.
    std::uint32_t Function608210(BSTArray<Entry608210, BSTArrayHeapAllocator>& a_out);  // compared: 0x608210

    // The same for the second array.
    std::uint32_t Function608340(BSTArray<Entry608210, BSTArrayHeapAllocator>& a_out);  // compared: 0x608340

    std::uint8_t                                  unk00[0x28];  // 00
    BSTArray<Entry608210*, BSTArrayHeapAllocator> items28;      // 28
    BSTArray<Entry608210*, BSTArrayHeapAllocator> items40;      // 40
};
static_assert(offsetof(Obj608210, items28) == 0x28, "Obj608210::items28 offset");
static_assert(offsetof(Obj608210, items40) == 0x40, "Obj608210::items40 offset");
