// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x290b50 BGSLargeRefData::Clear
// CI hash: 0x290b50 ?Clear@BGSLargeRefData@@QEAAXXZ
// Adapted bodies: none
#include "BGSLargeRefData_290b50.h"

constexpr std::uint32_t kContextLargeRefs = 0x6B;

typedef ScatterTableEntry<CellID, std::uint32_t*> CellEntry;
typedef ScatterTableEntry<std::uint32_t, std::uint32_t> FormEntry;

// noexcept: the body is empty, and the image has no cleanup for an exception from this call
void DestroyFormIDEntry(FormEntry* a_entry, std::uint32_t* a_value) noexcept;  // callee at 0x294250

// Frees the lists of references and empties the three maps.
void BGSLargeRefData::Clear()
{
    const AutoMemContext context(kContextLargeRefs);
    const auto deleteList = [](CellEntry& a_entry) { delete a_entry.Value; };
    cellFormIDMapFiltered.table.KillTable(deleteList, false);
    cellFormIDMap.table.KillTable(deleteList, false);
    formIDCellMap.table.KillTable([](FormEntry& a_entry) { DestroyFormIDEntry(&a_entry, &a_entry.Value); }, true);
}
