// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPackageDataNameMap44caa0: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a view of BGSPackageDataNameMap from skyrim/ai/BGSPackageDataNameMap_49fcf0.h whose names are released
// NameMapData44caa0, NameMapData44caa0::name, NameMapData44caa0::uid, NameMapData44caa0::isPublic, BGSPackageDataNameMap44caa0::nameMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// NameArray44caa0, NameArray44caa0::Find, NameArray44caa0::Destroy, a_entries, a_count, NameArray44caa0::Clear, NameArray44caa0::Erase, NameArray44caa0::data, NameArray44caa0::capacity, NameArray44caa0::unk0C, NameArray44caa0::size, kNoIndex44caa0, BGSPackageDataNameMap44caa0::Remove44caa0, BGSPackageDataNameMap44caa0::refCount, a_uid, a_index, found, index, entries: GUESS(low) STANDIN
// BSFixedString: declared in bscore/BSFixedString.h
// Unlockce0980: declared in bscore/Unlockce0980.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/Unlockce0980.h"

constexpr std::uint32_t kNoIndex44caa0 = 0xFFFFFFFF;  // the index of an entry that is not there

// The name of one piece of package data.
struct NameMapData44caa0
{
    BSFixedString name;      // 00
    std::int8_t   uid;       // 08
    bool          isPublic;  // 09
};
static_assert(sizeof(NameMapData44caa0) == 0x10, "NameMapData44caa0 size");

// The growable array of the names.
struct NameArray44caa0
{
    // The index of the first entry with the uid.
    std::uint32_t Find(std::int8_t a_uid) const
    {
        std::uint32_t found = kNoIndex44caa0;
        for (std::uint32_t i = 0; i < size && found == kNoIndex44caa0; ++i) {
            if (data[i].uid == a_uid) {
                found = i;
            }
        }
        return found;
    }

    // Destroys a number of entries.
    static void Destroy(NameMapData44caa0* a_entries, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; ++i) {
            a_entries[i].~NameMapData44caa0();
        }
    }

    // Destroys all entries and keeps the block.
    void Clear()
    {
        NameMapData44caa0* const entries = data;
        if (entries) {
            Destroy(entries, size);
            size = 0;
        }
    }

    // Destroys an entry and closes the gap; the last entry leaves an empty array.
    void Erase(std::uint32_t a_index)
    {
        NameMapData44caa0* const entries = data;
        if (size == 1) {
            Clear();
        } else {
            Destroy(&entries[a_index], 1);
            Unlockce0980::Functionce0980(&size, data, a_index, a_index + 1, size - a_index - 1, sizeof(NameMapData44caa0));
            --size;
        }
    }

    NameMapData44caa0* data;      // 00
    std::uint32_t      capacity;  // 08
    std::uint32_t      unk0C;     // 0C
    std::uint32_t      size;      // 10
};
static_assert(offsetof(NameArray44caa0, size) == 0x10, "size offset");

// Partial view of the names of package data.
class BGSPackageDataNameMap44caa0
{
public:
    bool Remove44caa0(std::int8_t a_uid);  // compared: 0x44caa0

    std::uint32_t   refCount;  // 00
    NameArray44caa0 nameMap;   // 08
};
static_assert(offsetof(BGSPackageDataNameMap44caa0, nameMap) == 0x08, "nameMap offset");
