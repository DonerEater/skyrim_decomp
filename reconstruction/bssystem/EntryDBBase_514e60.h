// Source exposure: mixed (the executable's run-time type information; community headers; the pinned image listing; the sibling parts of the included NiPointer.h are used for its destructor).
// Code origin: original reconstruction from the pinned image listing; the body is the one of 0x19de10 (reconstruction/bssystem/EntryDBBase_19de10.cpp) with a plain data pointer.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EntryDBBase: EXE_RTTI STANDIN; declared in EntryDB_246390.h
// BGSTerrainChunk: EXE_RTTI STANDIN
// DestroyReleased, Function514ca0, Function510650, unk00, T, a_queues, a_entry, a_queue, a_data, g_tombstone20b3360: GUESS(low) STANDIN
#pragma once

#include "EntryDB_246390.h"
#include "EntryDBBase_19de10.h"

// The terrain chunk as its release sees it. BGSTerrainChunk_5105f0.h declares a class BGSBtrDB, which
// EntryDB_246390.h declares as a namespace, so it cannot be included here.
class BGSTerrainChunk
{
public:
    ~BGSTerrainChunk();  // callee at 0x5110c0

    std::uint8_t unk00[0x28];  // 00
};

// Deletes the object a data pointer holds, if any, and clears the pointer either way.
template <class T>
inline void DestroyReleased(T*& a_data)
{
    delete a_data;
    a_data = nullptr;
}

// Appends an entry to one of the database's release queues; matched as Obj514ca0::Push, whose header declares Sleep
// with another parameter type than EntryDB_246390.h and cannot be included with it.
void Function514ca0(void* a_queues, void* a_entry, std::uint32_t a_queue);  // callee at 0x514ca0

// Tells whether an entry's data may be released.
bool Function510650(void* a_entry, void* a_data);  // callee at 0x510650

// Marks a slot of the table whose entry was removed.
extern std::uint32_t g_tombstone20b3360;
