// Source exposure: mixed (community declarations; sibling sources fnv_decomp and f3_decomp, cited for a resemblance only; the executable's run-time type information; CrashLogger PDB names; names from the 2013 linker map; the pinned image listing).
// Code origin: written from the pinned image listing; the tables follow skyrim_shared/forms/TESForm_1e3350.h, the callback of TESFile::RemoveFirst follows unmapped/support/ListNode1d1240.cpp.
// Adapted bodies: the removal step in TESFile::RemoveFirst from unmapped/support/ListNode1d1240.cpp (ListNode1d1240::RemoveAll, CC0-1.0), with the sibling sources that unit cites
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1cf4c0 TESFile::ClearMasterLists
// 0x1cff50 TESFile::SetTempIDOwnedByFile
// CI hash: 0x1cf4c0 ?ClearMasterLists@TESFile@@QEAAXXZ
// CI hash: 0x1cff50 ?SetTempIDOwnedByFile@TESFile@@SAXIPEAV1@@Z
// names as labelled in the header
#include "TESFile_1cf4c0.h"

// Releases the names and the data records of all master files and forgets their number.
void TESFile::ClearMasterLists()
{
    AutoMemContext context(kFileContext);
    while (masters.item) {
        delete[] static_cast<char*>(masters.item);
        RemoveFirst<ListNode1d1240>(masters, nullptr, nullptr);
    }
    while (mastersData.item) {
        delete static_cast<std::uint64_t*>(mastersData.item);
        RemoveFirst<ListNode1d12f0>(mastersData, nullptr, nullptr);
    }
    masterCount = 0;
}

// Records a_owner as the owner of a temporary form id, creating the map on first use, and counts the file once.
void TESFile::SetTempIDOwnedByFile(FormID a_tempID, TESFile* a_owner)
{
    TESFile* const owner = a_owner;  // a_owner itself is handed to the map by reference
    AutoMemContext context(kFileContext);
    if (!pOwnedTempIDMap) {
        pOwnedTempIDMap = new TempIDMap1cf4c0(kTempIDsMinSize, g_endMark2078010);
    }
    pOwnedTempIDMap->table.Function1d0510(a_tempID, a_owner, NoOpPreviousValueFunctor<TESFile*>());
    if (!(owner->recordFlags & kTempIDOwner)) {
        owner->recordFlags |= kTempIDOwner;
        ++iOwnerFileCount;
    }
}
