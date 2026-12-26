// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the loops over the arrays follow the merged unit BGSProcedureTreeRandomExecState_48c8c0 (unmapped/support).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x814330 CombatCoverSearch::SaveGame
// CI hash: 0x814330 ?SaveGame@CombatCoverSearch@@UEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: the array loops, from BGSProcedureTreeRandomExecState::sub_14042A950 in the merged unit 0x48c8c0 (unmapped/support/BGSProcedureTreeRandomExecState_48c8c0.cpp)
#include "CombatCoverSearch_814330.h"

// Writes the three components of a point. CombatState_857130.cpp has the same helper; the two units share no header of their own,
// and the merged buffer header has none for points.
inline void SavePoint(BGSSaveGameBuffer* a_buffer, const NiPoint3& a_point)
{
    a_buffer->SaveDataEndian(&a_point, sizeof(NiPoint3), sizeof(float), 0);
}

// Writes the state of the search, the result, the last value and point, and an empty object at the end. The member unk34 of the
// search data is not written.
void CombatCoverSearch::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    CombatObject::SaveGame(a_buffer);
    {
        const ActorHandle handle(SearchData.searchedActor);
        a_buffer->SaveActorReference(handle, 0);
    }
    a_buffer->SaveValue(SearchData.unk04);
    a_buffer->SaveValue(SearchData.unk08);
    a_buffer->SaveValue(SearchData.unk0C);
    a_buffer->SaveValue(SearchData.unk10);
    a_buffer->SaveValue(SearchData.unk11);
    a_buffer->SaveValue(SearchData.unk14);
    a_buffer->SaveValue(SearchData.unk18);
    SavePoint(a_buffer, SearchData.unk1C);
    SavePoint(a_buffer, SearchData.unk28);
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = SearchData.GetPoints() ? SearchData.unk38._size : 0;
        SaveVariable639cd0(a_buffer, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            SavePoint(a_buffer, static_cast<const NiPoint3*>(SearchData.unk38._data)[i]);
        }
    }
    SaveObject854fa0(a_buffer, SearchData.unk50);
    SaveObject854fa0(a_buffer, result);
    a_buffer->SaveValue(unk70);
    SavePoint(a_buffer, unk74);
    SaveObject854fa0(a_buffer, nullptr);
}
