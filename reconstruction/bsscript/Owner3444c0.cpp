// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the FNV sibling decompilation; bsscript/Script_344620.h and skyrim_shared/world/TESRegionDataLandscape.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the cited sibling body by way of this project's 0x344620 (bsscript/Script_344620.cpp, itself adapted from that body); see the body label.
// 0x3444c0 Owner3444c0::Function3444c0
// CI hash: 0x3444c0 ?Function3444c0@Owner3444c0@@SAXPEAV?$BSSimpleList@PEAURecord3444c0@@@@0PEAV1@@Z
// body: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the only origin of the body: the cited sibling file was opened while drafting, and 0x344620 is adapted from it too
// MemoryManager, MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24); used through HeapObject344620 of bsscript/Script_344620.h
// Adapted bodies: Script::CopyVariableList
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:1281 and :1599 (file opened while drafting, before this unit was written)
#include "Owner3444c0.h"

// Appends a heap copy of each record in a_from to a_to, stopping at the first bare entry.
void Owner3444c0::Function3444c0(BSSimpleList<Record3444c0*>* a_from, BSSimpleList<Record3444c0*>* a_to, Owner3444c0*)
{
    if (!a_to) {
        return;
    }
    for (auto* entry = &a_from->head; entry; entry = entry->link) {
        if (BSSimpleList<Record3444c0*>::IsBare(entry)) {
            return;
        }
        a_to->Append(new Record3444c0(*entry->value));
    }
}
