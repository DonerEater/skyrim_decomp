// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_a_o2.cpp:1339
// Win32FileType: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// Win32FileType::Read, kCreatedFormIndex, ToCurrentFormID, Clear: GUESS(low)
// g_saveLoadGame3223e18: GUESS(low); data named after its use, with its address
// a_buffer, a_size: GUESS(low)
// BGSSaveLoadFormIDMap::Load: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of the inlined Clear, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_a_o2.cpp:1339 (CC0-1.0)
#pragma once

#include "BGSSaveLoadGame_618000.h"

class Win32FileType
{
public:
    bool Read(void* a_buffer, std::uint32_t a_size);  // callee at 0x614170
};
