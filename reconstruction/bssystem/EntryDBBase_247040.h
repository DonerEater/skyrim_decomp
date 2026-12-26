// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x51ffe0 (reconstruction/bssystem/EntryDBBase_51ffe0.cpp) with another data type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryDBBase: EXE_RTTI STANDIN; declared in EntryDB_246390.h
// LipSynchAnim: EXE_RTTI STANDIN
// Callee245630: GUESS(low); declared in Obj2426d0.h
// IsReleasable: CRASHLOGGER_PDB(59818@2026.10.24); the function at 0x242700, which has the same test
// Function246e80, Function242700, unk00, unk28, a_queues, a_entry, a_queue, a_data, g_tombstone2079f40: GUESS(low) STANDIN
#pragma once

#include "EntryDB_246390.h"
#include "../unmapped/support/Obj2426d0.h"

// The lip movement of a spoken line. A partial view: only the count that keeps it loaded; the merged LipSynchAnim_244430.h has other members.
class LipSynchAnim
{
public:
    std::uint64_t unk00[5];  // 00
    std::uint32_t unk28;     // 28, guess: how many users it has
};
static_assert(offsetof(LipSynchAnim, unk28) == 0x28, "LipSynchAnim::unk28 offset");

// Appends an entry to one of the database's release queues; matched as Obj246e80::Push, whose header declares Sleep
// with another parameter type than EntryDB_246390.h and cannot be included with it.
void Function246e80(void* a_queues, void* a_entry, std::uint32_t a_queue);  // callee at 0x246e80

// Tells whether an entry's data may be released.
bool Function242700(void* a_entry, void* a_data);  // callee at 0x242700

// Marks a slot of the table whose entry was removed.
extern std::uint32_t g_tombstone2079f40;
