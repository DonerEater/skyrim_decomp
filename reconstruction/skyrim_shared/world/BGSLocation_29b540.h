// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; symbol names from the 2013 linker map; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; BSTTuple follows the cited sibling; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: only the members the compared function uses are declared.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_1_o2.cpp:643
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_c_o2.cpp:72 (BSTTuple::operator=)
// BGSLocation: EXE_RTTI
// BGSLocation::SaveGameStaticData, apSaveGameBuffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveGameBuffer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveFormID: SYMBOLS(tesv-2013-map); as in the merged saveload/BGSSaveGameBuffer_639a80.h
// a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveVariable, a_value, a_formID, a_unusedMetaDataArg, a_swapSize, a_flags: GUESS(low); as in the merged saveload/BGSSaveGameBuffer.h and BGSSaveGameBuffer_639a80.h
// BSTTuple, first, second, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the copy assignment without a self-assignment test is that of the cited sibling BSTTuple
// BSReadLockGuard: from bscore/BSReadWriteLock.h; g_lock31a5738: from bscore/BSReadWriteLock_ef20.h; labelled there
// g_table207b720: GUESS(low); as in the merged bsscript/BSTScatterTableBase_197a0.h, here with the fields of key and value
// SavedValue29b540, SavedValueTable29b540, kValueSwapSize: GUESS(low)
// Adapted bodies: BSTTuple::operator= follows the cited sibling (CC0-1.0)
// BSTScatterTable: from bscore/BSTHashMap_3dad50.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSReadWriteLock_ef20.h"
#include "bscore/BSTHashMap_3dad50.h"

// Two values kept together.
template <class T1, class T2>
struct BSTTuple
{
    BSTTuple() : first(), second() {}

    // Copies member by member.
    BSTTuple& operator=(const BSTTuple& a_rhs)
    {
        first = a_rhs.first;
        second = a_rhs.second;
        return *this;
    }

    T1 first;   // 00
    T2 second;  // 04 for two four-byte values
};

// What the table keeps for a form; the meaning of the two values is unknown.
using SavedValue29b540 = BSTTuple<std::uint32_t, std::uint32_t>;
static_assert(sizeof(SavedValue29b540) == 0x8, "SavedValue29b540 size");

// The saved values by form ID.
using SavedValueTable29b540 = BSTScatterTable<std::uint32_t, SavedValue29b540>;

extern SavedValueTable29b540 g_table207b720;  // rva: 0x207b720, guarded by g_lock31a5738

class BGSSaveGameBuffer
{
public:
    // Element size handed on for values that are not byte-swapped.
    static constexpr std::uint32_t kValueSwapSize = 1;

    void SaveVariable(std::uint32_t a_value);                                                                          // callee at 0x639cd0
    void SaveFormID(std::uint32_t a_formID, std::uint32_t a_unusedMetaDataArg);                                         // callee at 0x639a80
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00
};

// Partial view: the base classes TESForm, TESFullName and BGSKeywordForm are left out.
class BGSLocation
{
public:
    static void SaveGameStaticData(BGSSaveGameBuffer* apSaveGameBuffer);  // compared: 0x29b540
};
