// Source exposure: mixed (the pinned image listing; the image's run-time type information; community declarations; CrashLogger PDB names and layouts; sibling decompilation code; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations).
// Code origin: original reconstruction from the pinned image listing, on the shared combat headers of this folder; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Adapted bodies: none
// CombatBehaviorThread, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSLoadGameBuffer::LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out
// BGSLoadGameBuffer::LoadObject: GUESS(low); the offsets, sizes, order and constants are from the listing
// CombatBehaviorContextMagic: EXE_RTTI STANDIN; only the members used here are declared, the bases between them are left out; declared and labelled in ActorMagicCaster.h
#pragma once

#include "ActorMagicCaster.h"

// Reads what a saved game holds.
class BGSLoadGameBuffer
{
public:
    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70
    bool          ReadFormID(std::uint32_t& a_formID);                                           // callee at 0x637ab0
    CombatObject* LoadObject();                                                                  // callee at 0x855090
};
