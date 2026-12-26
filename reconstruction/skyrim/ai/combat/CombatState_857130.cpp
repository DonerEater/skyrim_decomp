// Source exposure: mixed (community declarations; the image's run-time type information through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the loops over the arrays follow the merged unit BGSProcedureTreeRandomExecState_48c8c0 (unmapped/support).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x857130 CombatState::SaveGame
// CI hash: 0x857130 ?SaveGame@CombatState@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// Adapted bodies: the array loops, from BGSProcedureTreeRandomExecState::sub_14042A950 in the merged unit 0x48c8c0 (unmapped/support/BGSProcedureTreeRandomExecState_48c8c0.cpp)
#include "CombatState_857130.h"

// Writes the three components of a point. CombatCoverSearch_814330.cpp has the same helper; the two units share no header of their own,
// and the merged buffer header has none for points.
inline void SavePoint(BGSSaveGameBuffer* a_buffer, const NiPoint3& a_point)
{
    a_buffer->SaveDataEndian(&a_point, sizeof(NiPoint3), sizeof(float), 0);
}

// Writes the flags and values, the time stamps and timers, the unreachable places and the threats. Only unk7C and unk98 are left out.
void CombatState::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveValue(isDetected);
    a_buffer->SaveValue(unk06);
    a_buffer->SaveValue(unk07);
    a_buffer->SaveValue(unk08);
    a_buffer->SaveValue(unk09);
    a_buffer->SaveValue(unk0A);
    a_buffer->SaveValue(unk0C);
    SavePoint(a_buffer, unk10);
    a_buffer->SaveValue(unk4C);
    a_buffer->SaveValue(unk6C);
    a_buffer->SaveValue(unk6D);
    a_buffer->SaveValue(confidenceModifier);
    a_buffer->SaveValue(threatValue);
    a_buffer->SaveValue(unk78);
    a_buffer->SaveValue(unk00);
    a_buffer->SaveValue(isFleeing);
    SaveTimeOne_736f90(&activeCombatantLastSeenTime.timeStamp, a_buffer);
    SaveTimeOne_736f90(&unk20.timeStamp, a_buffer);
    SaveTimeOne_736f90(&unk24.timeStamp, a_buffer);
    SaveTimeOne_736f90(&unk28.timeStamp, a_buffer);
    attackDialogueTimer.SaveGame(a_buffer);
    tauntDialogueTimer.SaveGame(a_buffer);
    bleedOutDialogueTimer.SaveGame(a_buffer);
    fleeDialogueTimer.SaveGame(a_buffer);
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetUnreachableLocations() ? unreachableLocations._size : 0;
        SaveVariable639cd0(a_buffer, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            UnreachableLocation& entry = static_cast<UnreachableLocation*>(unreachableLocations._data)[i];
            entry.loc.SaveGame(a_buffer);
            SaveTimeOne_736f90(&entry.timestamp.timeStamp, a_buffer);
        }
    }
    {
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetCombatThreats() ? combatThreats._size : 0;
        SaveVariable639cd0(a_buffer, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            SaveFormID639a80(a_buffer, static_cast<CombatThreat* const*>(combatThreats._data)[i]->formid, 0);
        }
    }
    a_buffer->SaveValue(unkA0);
    threatRatioUpdateTimer.SaveGame(a_buffer);
    strengthUpdateTimer.SaveGame(a_buffer);
    threatUpdateTimer.SaveGame(a_buffer);
    SaveTimeOne_736f90(&unk68.timeStamp, a_buffer);
}
