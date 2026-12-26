// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation; bsscript/Script_344620.h and skyrim_shared/world/TESRegionDataLandscape.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the cited sibling body by way of this project's 0x344620 (bsscript/Script_344620.cpp, itself adapted from that body); see the body label.
// Record3444c0, Record3444c0::name, ::value, ::type, Text3444c0, a_other, a_from, a_to, a_owner, entry, Function3444c0, Owner3444c0: GUESS(low) STANDIN
// BSStringT, BSStringT::Set, ::_data, ::_size, ::_capacity: from skyrim_shared/world/TESRegionDataLandscape.h, labelled there
// BSSimpleList, head, link, IsBare, Append, HeapObject344620: from bsscript/Script_344620.h, labelled there
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the only origin of the body: the cited sibling file was opened while drafting, and 0x344620 is adapted from it too
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24); used through HeapObject344620 of bsscript/Script_344620.h
// Adapted bodies: Script::CopyVariableList
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:1281 and :1599 (file opened while drafting, before this unit was written)
#pragma once

#include <cstdint>

#include "Script_344620.h"
#include "../skyrim_shared/world/TESRegionDataLandscape.h"

// The merged BSStringT, empty on creation and released by its destructor.
struct Text3444c0 : public BSStringT
{
    // Starts without a buffer.
    Text3444c0()
    {
        _data = nullptr;
        _size = 0;
        _capacity = 0;
    }
    ~Text3444c0();
};

// A named value kept in a list.
struct Record3444c0 : public HeapObject344620
{
    // Copies another record, including its name text.
    inline Record3444c0(const Record3444c0& a_other);

    Text3444c0    name;   // 00
    std::uint64_t value;  // 10
    std::uint32_t type;   // 18
};
static_assert(sizeof(Record3444c0) == 0x20, "Record3444c0 size");

// Copies the name text, then the value and the type.
inline Record3444c0::Record3444c0(const Record3444c0& a_other)
{
    // literal: OBSERVED; empty string
    name.Set(a_other.name._data ? a_other.name._data : "", 0);
    value = a_other.value;
    type = a_other.type;
}

class Owner3444c0
{
public:
    // Appends a heap copy of each record in a_from to a_to, stopping at the first bare entry.
    static void Function3444c0(BSSimpleList<Record3444c0*>* a_from, BSSimpleList<Record3444c0*>* a_to, Owner3444c0* a_owner);  // compared: 0x3444c0
};
