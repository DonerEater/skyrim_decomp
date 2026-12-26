// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x614f40 BGSSaveLoadFormIDMap::Load
// CI hash: 0x614f40 ?Load@BGSSaveLoadFormIDMap@@QEAAXPEAVWin32FileType@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_a_o2.cpp:1339
// Adapted bodies: the steps of the inlined Clear, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_a_o2.cpp:1339 (CC0-1.0)
#include "BGSSaveLoadFormIDMap_614f40.h"

extern BGSSaveLoadGame* g_saveLoadGame3223e18;  // data at 0x3223e18

// Forms that the game created itself have this in the upper byte of their number.
constexpr std::uint8_t kCreatedFormIndex = 0xFF;

// The number that a form of the save has now. Forms that the game created itself keep theirs.
inline std::uint32_t ToCurrentFormID(std::uint32_t auiFormID)
{
    if (static_cast<std::uint8_t>(auiFormID >> 24) != kCreatedFormIndex) {
        auiFormID = g_saveLoadGame3223e18->GetCurrentFormID(auiFormID);
    }
    return auiFormID;
}

inline void BGSSaveLoadFormIDMap::Clear()
{
    const auto destroy = [](ScatterTableEntry<std::uint32_t, std::uint32_t>& arEntry) { DestroyFormIDEntry(&arEntry, &arEntry.Value); };
    formIDToIndex.table.KillTable(destroy, true);
    indexToFormID.table.KillTable(destroy, true);
    nextIndex = 0;
    AddFormID(0);
}

// Reads the numbers of the forms in their order. A form that is gone keeps its place, without a number.
void BGSSaveLoadFormIDMap::Load(Win32FileType* apFile)
{
    Clear();

    std::uint32_t uiCount = 0;
    apFile->Read(&uiCount, sizeof(uiCount));
    for (std::uint32_t i = 0; i < uiCount; ++i) {
        std::uint32_t uiSavedFormID = 0;
        apFile->Read(&uiSavedFormID, sizeof(uiSavedFormID));
        const std::uint32_t uiFormID = ToCurrentFormID(uiSavedFormID);
        if (uiFormID != 0) {
            formIDToIndex.table.Insert(uiFormID, nextIndex);
        }
        indexToFormID.table.Insert(nextIndex, uiFormID);
        ++nextIndex;
    }
}
