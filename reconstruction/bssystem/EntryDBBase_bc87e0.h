// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; CrashLogger PDB names and community declarations through hkbNode.h).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x51ffe0 (reconstruction/bssystem/EntryDBBase_51ffe0.cpp) with another data type.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryDBBase: EXE_RTTI STANDIN; declared in EntryDB_246390.h
// BShkbHkxDB, DBData: STANDIN EXE_RTTI; declared again because the hkReferencedObject below the merged DBData_bc4510.h has no RemoveReference
// hkReferencedObject, RemoveReference: from bshavok/hkbNode.h, labelled there
// Functionbc8620, Functionbc49b0, a_queues, a_entry, a_queue, a_data, g_tombstone20c5a50: GUESS(low) STANDIN
#pragma once

#include "../bshavok/hkbNode.h"
#include "EntryDB_246390.h"

namespace BShkbHkxDB
{
    // A loaded Havok file. A partial view: only its base, for the reference count.
    class DBData : public hkReferencedObject
    {
    };
}

// Appends an entry to one of the database's release queues; matched as Objbc8620::Push, whose header declares Sleep
// with another parameter type than EntryDB_246390.h and cannot be included with it.
// noexcept: declared as in AnimationFileManagerSingleton_be7300.h, whose compared exception data shows it; it makes no difference in this unit
void Functionbc8620(void* a_queues, void* a_entry, std::uint32_t a_queue) noexcept;  // callee at 0xbc8620

// Tells whether an entry's data may be released.
bool Functionbc49b0(void* a_entry, void* a_data);  // callee at 0xbc49b0

// Marks a slot of the table whose entry was removed.
extern std::uint32_t g_tombstone20c5a50;
