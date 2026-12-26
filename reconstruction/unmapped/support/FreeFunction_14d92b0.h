// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/ScrapHeapAllocator1d04c0.h and unmapped/support/Objeb1100.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function14d92b0.
// Function14d92b0: GUESS(low); the name is our own, the body is adapted from the sibling
// scope, block, exhausted, removeCount, oldCount, record: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// RecordScope_14d92b0, RecordBlock_14d92b0, RecordStack_14d92b0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// stack, count, previous, next, records, allocator, lastBlock, appendLink, type, value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); in a class named here
// Record_14d92b0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with an address added here
// unk08, unk10, unk14: GUESS(low); names chosen here
// ScrapHeap, Deallocate: from bscore/ScrapHeapAllocator1d04c0.h, labelled there
// Objeb1100: from unmapped/support/Objeb1100.h, labelled there
#pragma once

#include "../../bscore/ScrapHeapAllocator1d04c0.h"
#include "Objeb1100.h"

#include <cstddef>
#include <cstdint>

// guess: a tagged record; only the tag and the object at 04 are used.
struct Record_14d92b0
{
    std::uint32_t type;        // 00
    Objeb1100     value;       // 04
    std::uint32_t unk08;       // 08
};
static_assert(sizeof(Record_14d92b0) == 0xC, "Record_14d92b0 size");

// What the code uses of RecordBlock: previous, next, count and records.
struct RecordBlock_14d92b0
{
    RecordBlock_14d92b0* previous;  // 00
    RecordBlock_14d92b0* next;      // 08
    std::uint32_t        count;     // 10
    std::uint32_t        unk14;     // 14
    Record_14d92b0*      records;   // 18
};

// What the code uses of RecordStack: allocator, count, lastBlock and appendLink; the unknown members only keep the places.
struct RecordStack_14d92b0
{
    ScrapHeap*              allocator;   // 00
    std::uint32_t           unk08;       // 08
    std::uint32_t           count;       // 0C
    std::uint64_t           unk10[5];    // 10
    RecordBlock_14d92b0*    lastBlock;   // 38
    RecordBlock_14d92b0**   appendLink;  // 40
};

// What the code uses of RecordScope: stack and count; the unknown members only keep the places.
struct RecordScope_14d92b0
{
    RecordStack_14d92b0* stack;  // 00
    std::uint64_t        unk08;  // 08
    std::uint32_t        count;  // 10
};

// Takes the scope's count of records off the stack, newest first, and gives emptied blocks back to the heap.
void Function14d92b0(RecordScope_14d92b0* scope);
