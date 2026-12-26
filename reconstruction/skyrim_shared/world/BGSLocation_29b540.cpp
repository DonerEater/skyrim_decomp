// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; symbol names from the 2013 linker map; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; BSTTuple follows the cited sibling; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_1_o2.cpp:643
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141110000_c_o2.cpp:72 (BSTTuple::operator=)
// 0x29b540 BGSLocation::SaveGameStaticData
// Adapted bodies: none in this file; SaveGameStaticData has the same logic as the first half of the cited sibling body; in the header, BSTTuple follows the cited sibling
#include "BGSLocation_29b540.h"

// Writes a global table under its lock: how many entries it has, then the form ID and the value of each.
void BGSLocation::SaveGameStaticData(BGSSaveGameBuffer* apSaveGameBuffer)
{
    const BSReadLockGuard guard(g_lock31a5738);
    apSaveGameBuffer->SaveVariable(g_table207b720.Count());
    for (SavedValueTable29b540::iterator it = g_table207b720.begin(); it != g_table207b720.end(); ++it) {
        std::uint32_t    formID;
        SavedValue29b540 value;
        g_table207b720.GetAt(it, formID, value);
        apSaveGameBuffer->SaveFormID(formID, 0);
        apSaveGameBuffer->SaveDataEndian(&value, sizeof(value), BGSSaveGameBuffer::kValueSwapSize, 0);
    }
}
