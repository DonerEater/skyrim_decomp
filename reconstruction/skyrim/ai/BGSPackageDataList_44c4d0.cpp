// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x44c4d0 BGSPackageDataList::SaveGame
// CI hash: 0x44c4d0 ?SaveGame@BGSPackageDataList@@QEAAXPEAVBGSSaveFormBuffer@@PEBV1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_7_o2.cpp:495
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_7_o2.cpp:476
// Adapted bodies: the steps of SaveGame, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_7_o2.cpp:495 (CC0-1.0); the loop of GetByUID, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_7_o2.cpp:476 (CC0-1.0)
#include "BGSPackageDataList_44c4d0.h"

// Saves the values that differ from the ones of a baseline list. A value the baseline does not have is not saved.
void BGSPackageDataList::SaveGame(BGSSaveFormBuffer* a_buffer, const BGSPackageDataList* a_baseline)
{
    std::uint32_t       savedCount = 0;
    const std::uint32_t countPosition = a_buffer->StartVariableSizedValue();
    for (std::uint32_t i = 0; i < dataSize; ++i) {
        IPackageData* const  value = data[i];
        const std::uint8_t   uid = uids[i];
        const BSFixedString& typeName = value->GetTypeName();
        IPackageData* const  baseline = a_baseline->GetByUID(uid);
        if (baseline && (!(baseline->GetTypeName() == typeName) || value->IsNotEqual(baseline))) {
            ++savedCount;
            a_buffer->SaveData(uid);
            a_buffer->SaveString(typeName.data, 0);
            value->SaveGame(a_buffer);
        }
    }
    a_buffer->SaveVariableSizedValue(savedCount, countPosition);
}
