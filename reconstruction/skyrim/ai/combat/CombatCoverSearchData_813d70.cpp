// Source exposure: mixed (community declarations; the image's run-time type information, through the included header; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the class, SavePoint and the buffer functions are taken from skyrim/ai/combat/CombatCoverSearch_814330 of open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT), whose function has the body of 0x813d70 inlined.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x813d70 CombatCoverSearchData::SaveGame
// CI hash: 0x813d70 ?SaveGame@CombatCoverSearchData@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: SavePoint, GetPoints and SaveGame, from CombatCoverSearch_814330 of open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT); the array loop there follows the merged unit unmapped/support/BGSProcedureTreeRandomExecState_48c8c0.cpp
#include "CombatCoverSearchData_813d70.h"

// Writes the actor, the plain values, both points, the array of points and the object. The member unk34 is not written.
void CombatCoverSearchData::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    {
        const ActorHandle handle(searchedActor);
        a_buffer->SaveActorReference(handle, 0);
    }
    a_buffer->SaveValue(unk04);
    a_buffer->SaveValue(unk08);
    a_buffer->SaveValue(unk0C);
    a_buffer->SaveValue(unk10);
    a_buffer->SaveValue(unk11);
    a_buffer->SaveValue(unk14);
    a_buffer->SaveValue(unk18);
    SavePoint(a_buffer, unk1C);
    SavePoint(a_buffer, unk28);
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetPoints() ? unk38._size : 0;
        SaveVariable639cd0(a_buffer, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            SavePoint(a_buffer, static_cast<const NiPoint3*>(unk38._data)[i]);
        }
    }
    SaveObject854fa0(a_buffer, unk50);
}
