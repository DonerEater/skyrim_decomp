// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x631740 BGSSaveLoadReferencesMap::~BGSSaveLoadReferencesMap
// CI hash: 0x631740 ??1BGSSaveLoadReferencesMap@@QEAA@XZ
// 0x631b90 BGSSaveLoadReferencesMap::RemoveReference
// CI hash: 0x631b90 ?RemoveReference@BGSSaveLoadReferencesMap@@QEAAXIIAEBUNiPoint3@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_c_o2.cpp:481
// Adapted bodies: the steps of the inlined BGSCellFormIDArrayMap::RemoveReference, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_c_o2.cpp:481 (CC0-1.0)
#include "BGSSaveLoadReferencesMap_631740.h"

// The storage of the tables stays.
inline void BGSSaveLoadReferencesMap::Clear()
{
    unk08.KillTable([](FormIDTable::EntryType& a_entry) { DestroyFormIDEntry(&a_entry, &a_entry.Value); }, false);
    interiors.Clear();
    worldspaces.KillTable([](CellMapTable::EntryType& a_entry) { delete a_entry.Value; }, false);
}

BGSSaveLoadReferencesMap::~BGSSaveLoadReferencesMap()
{
    Clear();
}

// Forgets a reference that was at a place of a worldspace.
void BGSSaveLoadReferencesMap::RemoveReference(std::uint32_t a_worldspaceID, std::uint32_t a_referenceID, const NiPoint3& a_position)
{
    BGSCellFormIDArrayMap* cells;
    if (worldspaces.Find(a_worldspaceID, cells)) {
        cells->RemoveReference(TESWorldSpace::GetKeyForWorldCoord(a_position), a_referenceID);
    }
}
