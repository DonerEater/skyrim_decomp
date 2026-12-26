// Source exposure: mixed (community declarations; the image's run-time type information, through the included header; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: written from the pinned image listing; the class, SavePoint and the buffer functions are taken from skyrim/ai/combat/CombatCoverSearch_814330 of open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT), whose function has the body of 0x813d70 inlined.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCoverSearchData: SYMBOLS(fo4-pdb) STANDIN; the name the merged unit CombatCoverSearch_816350.h uses
// CombatCoverSearchData::SaveGame, a_buffer: GUESS(low)
// searchedActor, unk04, unk08, unk0C, unk10, unk11, unk14, unk18, unk1C, unk28, unk34, unk38, unk50: GUESS(low); the offsets are those of the merged unit CombatCoverSearch_816350.h, the types follow what is written here
// SaveObject854fa0, a_object: GUESS(low); the name the merged unit CombatBehaviorSearchInvestigateDoor_8c8990.h gives the callee
// SaveVariable639cd0, a_value: GUESS(low); BGSSaveGameBuffer::SaveVariable in the merged header BGSSaveGameBuffer.h
// SavePoint, a_point, GetPoints, handle, count, i: GUESS(low); invented helpers and locals
// CombatObject, NiPoint3, BGSSaveGameBuffer, ActorHandle, BSTArray: from skyrim/ai/combat/CombatAreaReference_80ef80.h and bscore/BSTArray_73c7e0.h, labelled there
// Adapted bodies: SavePoint, GetPoints and SaveGame, from CombatCoverSearch_814330 of open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT); the array loop there follows the merged unit unmapped/support/BGSProcedureTreeRandomExecState_48c8c0.cpp
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray_73c7e0.h"
#include "CombatAreaReference_80ef80.h"

// guess: writes a combat object, or that there is none
void SaveObject854fa0(BGSSaveGameBuffer* a_buffer, CombatObject* a_object);  // compared callee: 0x854fa0

// guess: writes a number in as few bytes as it needs. A free function, because the included buffer header does not declare it.
void SaveVariable639cd0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_value);  // compared callee: 0x639cd0

// Writes the three components of a point.
inline void SavePoint(BGSSaveGameBuffer* a_buffer, const NiPoint3& a_point)
{
    a_buffer->SaveDataEndian(&a_point, sizeof(NiPoint3), sizeof(float), 0);
}

// The state of one search for cover. Declared again: the merged views (CombatCoverSearch_816100.h, CombatCoverSearch_816350.h) have
// no save function, and the first has no members while the second does not type the handle, the points or the object.
class CombatCoverSearchData
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x813d70

    // The points that the search has collected (a guess).
    const BSTArray<NiPoint3>* GetPoints() const { return &unk38; }

    ActorHandle        searchedActor;  // 00
    std::uint32_t      unk04;          // 04
    std::uint32_t      unk08;          // 08
    std::uint32_t      unk0C;          // 0C
    bool               unk10;          // 10
    bool               unk11;          // 11
    std::uint32_t      unk14;          // 14
    std::uint32_t      unk18;          // 18
    NiPoint3           unk1C;          // 1C
    NiPoint3           unk28;          // 28
    std::uint32_t      unk34;          // 34
    BSTArray<NiPoint3> unk38;          // 38
    CombatObject*      unk50;          // 50
};
static_assert(offsetof(CombatCoverSearchData, unk10) == 0x10, "CombatCoverSearchData::unk10 offset");
static_assert(offsetof(CombatCoverSearchData, unk14) == 0x14, "CombatCoverSearchData::unk14 offset");
static_assert(offsetof(CombatCoverSearchData, unk1C) == 0x1C, "CombatCoverSearchData::unk1C offset");
static_assert(offsetof(CombatCoverSearchData, unk38) == 0x38, "CombatCoverSearchData::unk38 offset");
static_assert(offsetof(CombatCoverSearchData, unk50) == 0x50, "CombatCoverSearchData::unk50 offset");
