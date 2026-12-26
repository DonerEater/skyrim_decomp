// Source exposure: mixed (CrashLogger PDB names; community declarations of the included merged header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7b8300 AlarmPackage::SaveGame
// CI hash: 0x7b8300 ?SaveGame@AlarmPackage@@UEAAXPEAVBGSSaveFormBuffer@@@Z
// Adapted bodies: none
#include "AlarmPackage_7b8300.h"

// Saves each crime as its type and its index, with their count in front, and then the flag.
void AlarmPackage::SaveGame(BGSSaveFormBuffer* a_buf)
{
    TESPackage::SaveGame(a_buf);

    std::uint32_t       count = 0;
    const std::uint32_t marker = a_buf->BeginBlock();
    for (AlarmNode* node = &crimes; node; node = node->next) {
        AlarmCrime7b8300* const crime = node->item;
        if (crime) {
            std::int8_t   type = crime->type;
            std::uint16_t index = g_processLists219e570->GetCrimeIndex(type, crime);
            a_buf->SaveDataEndian(&type, sizeof(type), sizeof(type), 0);
            a_buf->SaveDataEndian(&index, sizeof(index), sizeof(index), 0);
            ++count;
        }
    }
    a_buf->EndBlock(count, marker);
    a_buf->SaveDataEndian(&unkF0, sizeof(unkF0), sizeof(unkF0), 0);
}
