// Source exposure: mixed (the public Fallout 4 sibling decompilation; CrashLogger PDB names; sibling-build symbol names; the pinned image listing; community declarations through the included headers).
// Code origin: declarations after the cited sibling; offsets from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417f0000_6_o2.cpp:91 hkVersionPatchManager::UidFromClassVersion::get (CC0-1.0)
// hkVersionPatchManager, UidFromClassVersion: CRASHLOGGER_PDB(59818@2026.10.24)
// get, cache, hkStringMap, getOrInsert, m_indexFromName, m_names, m_cachedNames: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkStringMap::m_elem, hkStringMap::m_numElems, hkStringMap::m_hashMod: SYMBOLS(fo4-pdb)
// hkStringMap::unk10: GUESS(low)
// hkArray, hkArrayUtil, hkContainerHeapAllocator: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"

// A hash map from a string to a number.
class hkStringMap
{
public:
    // The number stored for the key; a new key gets the given one.
    std::uint64_t getOrInsert(const char* a_key, std::uint64_t a_default);  // callee at 0xab5a20

    void*         m_elem;      // 00
    std::int32_t  m_numElems;  // 08
    std::int32_t  m_hashMod;   // 0C
    std::uint64_t unk10;       // 10
};
static_assert(sizeof(hkStringMap) == 0x18, "hkStringMap size");

class hkVersionPatchManager
{
public:
    // Numbers the classes by name and packs the number with a version.
    class UidFromClassVersion
    {
    public:
        // The version in the high half, the number of the name in the low half.
        std::uint64_t get(const char* a_name, int a_version) const;  // compared: 0xc744a0

    private:
        // The manager's own copy of a name.
        const char* cache(const char* a_name) const;  // callee at 0xc74570

        mutable hkStringMap          m_indexFromName;  // 00
        mutable hkArray<const char*> m_names;          // 18
        mutable hkStringMap          m_cachedNames;    // 28
    };
    static_assert(sizeof(UidFromClassVersion) == 0x40, "UidFromClassVersion size");
};
