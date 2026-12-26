// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; sibling-build symbol names; through the included headers, community declarations).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// m_elem: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged FreeFunction_ab59d0.h, whose map the callee also takes
// m_numElems, m_hashMod: SYMBOLS(fo4-pdb); as in the merged FreeFunction_ab59d0.h
// hkIndexedStringArray, hkStringIndexMap, insert, append, m_texts, unk10, m_indices, a_texts, a_text, a_count, a_index: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkStringPtr_aa7850.h"

// Finds the position of a text.
// A partial view of the map in the merged FreeFunction_ab59d0.h: the operations object behind the counts (10) is left
// out. The counts are signed as in hkCachedHashMap_abf820.h.
class hkStringIndexMap
{
public:
    void insert(const char* a_text, std::int64_t a_index);  // callee at 0xab5b10

private:
    void*        m_elem;      // 00
    std::int32_t m_numElems;  // 08
    std::int32_t m_hashMod;   // 0C
};

// A list of texts that also finds the position of each of them.
class hkIndexedStringArray
{
public:
    void append(const char* const* a_texts, int a_count);  // compared: 0xc01190
    void append(const hkStringPtr* a_texts, int a_count);  // compared: 0xc01260

private:
    void append(const char* a_text);

    hkArray<hkStringPtr> m_texts;    // 00
    hkArray<void*>       unk10;      // 10
    hkStringIndexMap     m_indices;  // 20
};
