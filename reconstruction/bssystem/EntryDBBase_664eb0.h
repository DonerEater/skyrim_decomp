// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; the sibling parts of the included NiPointer.h are used for its destructor).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x19de10 (reconstruction/bssystem/EntryDBBase_19de10.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryDBBase: EXE_RTTI STANDIN; declared in EntryDB_246390.h
// NiTexture: EXE_RTTI STANDIN
// Function664e40, Functionfd5dd0, Functionfd5d50, g_tombstone20b6390, a_data: GUESS(low) STANDIN
#pragma once

#include "EntryDB_246390.h"
#include "EntryDBBase_19de10.h"

// The texture of an entry, for its reference count. A partial view: only its base.
class NiTexture : public NiRefObject
{
};

// Appends an entry to one of the database's release queues; matched as QueueSet51fe80<Node664e40,32>::Push, whose
// header declares Sleep with another parameter type than EntryDB_246390.h and cannot be included with it.
void Function664e40(void* a_queues, void* a_entry, std::uint32_t a_queue);  // callee at 0x664e40

// Tell whether an entry's data may be released, and release it.
bool Functionfd5dd0(void* a_entry, void* a_data);  // callee at 0xfd5dd0
void Functionfd5d50(void* a_data);                 // callee at 0xfd5d50

// Marks a slot of the table whose entry was removed.
extern std::uint32_t g_tombstone20b6390;
