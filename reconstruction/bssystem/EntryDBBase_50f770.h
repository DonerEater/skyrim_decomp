// Source exposure: mixed (the executable's run-time type information; the pinned image listing; through EntryDB_246390.h, the sources that header names).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x51ffe0 (reconstruction/bssystem/EntryDBBase_51ffe0.cpp) with another data type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryDBBase, BGSDistantTreeBlock: EXE_RTTI STANDIN; the database templates are declared in EntryDB_246390.h
// ArrayMemory50f770, ArraySize50f770, Array50f770, TableA50f770, TableB50f770, Free, data, size, groups, tableA, tableB, unk00, unk08, unk18, unk80: GUESS(low) STANDIN
// Function50f110, Function50a8a0, g_tombstone20b3350, a_queues, a_entry, a_queue, a_data, ReleaseData: GUESS(low) STANDIN
#pragma once

#include "EntryDB_246390.h"

// The memory of an array.
struct ArrayMemory50f770
{
    ~ArrayMemory50f770();  // callee at 0xce0f30
    void Free();           // callee at 0xce0ed0

    void*         data;   // 00
    std::uint64_t unk08;  // 08
};

// The length of an array.
struct ArraySize50f770
{
    ~ArraySize50f770();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// An array whose elements need no destructor.
struct Array50f770 : public ArrayMemory50f770, public ArraySize50f770
{
    ~Array50f770()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(Array50f770) == 0x18, "Array50f770 size");

// The two hash tables of a block.
struct TableA50f770
{
    ~TableA50f770();  // callee at 0x50d250, matched in bsscript/Key50d250.cpp

    std::uint64_t unk00[6];  // 00
};
struct TableB50f770
{
    ~TableB50f770();  // callee at 0x50d310, matched in bsscript/Key50d310.cpp

    std::uint64_t unk00[6];  // 00
};

// The distant trees of one block of cells. A partial view: only what its destructor uses is declared. The merged BGSDistantTreeBlock_50abd0.h and its siblings have other parts.
class BGSDistantTreeBlock
{
public:
    Array50f770   groups;  // 00
    std::uint64_t unk18;   // 18
    TableA50f770  tableA;  // 20
    TableB50f770  tableB;  // 50
    std::uint64_t unk80;   // 80
};
static_assert(sizeof(BGSDistantTreeBlock) == 0x88, "BGSDistantTreeBlock size");

// Appends an entry to one of the database's release queues.
// noexcept: the compared exception data opens no unwind state around this call
void Function50f110(void* a_queues, void* a_entry, std::uint32_t a_queue) noexcept;  // callee at 0x50f110

// Tells whether an entry's data may be released.
// noexcept: the compared exception data opens no unwind state around this call
bool Function50a8a0(void* a_entry, void* a_data) noexcept;  // callee at 0x50a8a0

// Marks a slot of the table whose entry was removed.
extern std::uint32_t g_tombstone20b3350;

// Deletes an entry's data and leaves no pointer to it.
inline void ReleaseData(BGSDistantTreeBlock*& a_data)
{
    delete a_data;
    a_data = nullptr;
}
