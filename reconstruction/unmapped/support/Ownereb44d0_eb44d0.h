// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; BSSimpleList_1c7780.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b50000_a_o2.cpp:35
// Adapted bodies: Functioneb44d0, from src/f4staging/f4blk_141b50000_a_o2.cpp (0x141b5a110) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// g_useArchives20ce981, g_archiveList33017e0, g_masterFile33016d0, g_bufferSize33017d4: GUESS(low); declared only, not yet defined in this repository
// Ownereb44d0, Ownereb44d0::Functioneb44d0: GUESS(low)
// a_useArchives, a_masterFile, a_bufferSize: GUESS(low)
// length: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_archiveList: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: from bscore/BSSimpleList_1c7780.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_1c7780.h"

extern bool g_useArchives20ce981;
extern char* g_archiveList33017e0;
extern char g_masterFile33016d0[260];
extern std::uint32_t g_bufferSize33017d4;

// Holds only this static function; the class it belongs to is unknown.
class Ownereb44d0
{
public:
    // Records the flag, copies the archive list into the game heap (an empty string when it is null), copies the master
    // file path (empty when it is null) and records the buffer size.
    static void Functioneb44d0(bool a_useArchives, const char* a_masterFile, const char* a_archiveList, std::uint32_t a_bufferSize);  // compared: 0xeb44d0
};
