// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; the sibling parts of the included NiPointer.h are used for its destructor).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x19de10 (reconstruction/bssystem/EntryDBBase_19de10.cpp) with a plain data pointer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryDBBase: EXE_RTTI STANDIN; declared in EntryDB_246390.h
// BGSTerrainVisibilityData: EXE_RTTI STANDIN
// Function51fe80, Function51d570, a_queues, a_entry, a_queue, a_data, g_tombstone20b3490: GUESS(low) STANDIN
#pragma once

#include "EntryDB_246390.h"
#include "EntryDBBase_514e60.h"

#include "../unmapped/support/FreeFunction_51d510.h"

// The data of an entry, for its deletion. A partial view: only the part with the destructor.
class BGSTerrainVisibilityData : public Element51cf40
{
};

// Appends an entry to one of the database's release queues; matched as QueueSet51fe80<Node51fe80,16>::Push, whose
// header declares Sleep with another parameter type than EntryDB_246390.h and cannot be included with it.
void Function51fe80(void* a_queues, void* a_entry, std::uint32_t a_queue);  // callee at 0x51fe80

// Tells whether an entry's data may be released.
bool Function51d570(void* a_entry, void* a_data);  // callee at 0x51d570

// Marks a slot of the table whose entry was removed.
extern std::uint32_t g_tombstone20b3490;
