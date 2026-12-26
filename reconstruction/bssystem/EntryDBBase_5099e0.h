// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; the sibling parts of the included NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x51ffe0 (reconstruction/bssystem/EntryDBBase_51ffe0.cpp) with another data type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryDBBase, BGSDistantObjectBlock: EXE_RTTI STANDIN; the database templates are declared in EntryDB_246390.h
// NiPointer, NiRefObject: from the included NiPointer.h, labelled there
// rootNode: GUESS(low); as in BGSDistantObjectBlock_505690.h
// Function509820, Function504ac0, g_tombstone20b3328, a_queues, a_entry, a_queue, a_data, ReleaseData, unk00, unk10: GUESS(low) STANDIN
#pragma once

#include "../gamebryo/nimain/NiPointer.h"
#include "EntryDB_246390.h"

// The distant objects of one block of cells. A partial view: the merged BGSDistantObjectBlock_505690.h has no destructor and lacks the last member.
class BGSDistantObjectBlock
{
public:
    // Lets go of the node before the member's own destructor runs.
    ~BGSDistantObjectBlock() { rootNode = nullptr; }

    std::uint64_t          unk00;     // 00
    NiPointer<NiRefObject> rootNode;  // 08
    std::uint64_t          unk10;     // 10
};
static_assert(sizeof(BGSDistantObjectBlock) == 0x18, "BGSDistantObjectBlock size");

// Appends an entry to one of the database's release queues.
// noexcept: the compared exception data opens no unwind state around this call
void Function509820(void* a_queues, void* a_entry, std::uint32_t a_queue) noexcept;  // callee at 0x509820

// Tells whether an entry's data may be released.
// noexcept: the compared exception data opens no unwind state around this call
bool Function504ac0(void* a_entry, void* a_data) noexcept;  // callee at 0x504ac0

// Marks a slot of the table whose entry was removed.
extern std::uint32_t g_tombstone20b3328;

// Deletes an entry's data and leaves no pointer to it.
inline void ReleaseData(BGSDistantObjectBlock*& a_data)
{
    delete a_data;
    a_data = nullptr;
}
