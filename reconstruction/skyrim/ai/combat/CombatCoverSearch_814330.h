// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the loops over the arrays follow the merged unit BGSProcedureTreeRandomExecState_48c8c0 (unmapped/support).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatCoverSearch, CombatObject: EXE_RTTI; the function is slot 3 of the table of CombatCoverSearch
// CombatObject::GetObjectType, CombatObject::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slots 2 and 3, as CommonLibSSE-NG orders them in CombatObject
// CombatCoverSearchData, SearchData: SYMBOLS(fo4-pdb) STANDIN; the names the merged unit CombatCoverSearch_816350.h uses
// searchedActor, unk04, unk08, unk0C, unk10, unk11, unk14, unk18, unk1C, unk28, unk34, unk38, unk50, result, unk70, unk74, a_buffer: GUESS(low); the offsets are those of the merged unit CombatCoverSearch_816350.h, the types follow what is written here
// SaveObject854fa0, a_object: GUESS(low); the name the merged unit CombatBehaviorSearchInvestigateDoor_8c8990.h gives the callee
// SaveVariable639cd0, a_value: GUESS(low); BGSSaveGameBuffer::SaveVariable in the merged header BGSSaveGameBuffer.h
// SavePoint, a_point, GetPoints, count, handle, i: GUESS(low); invented helpers and locals
// CombatObject, NiPoint3, BGSSaveGameBuffer, ActorHandle, BSTArray: from the included headers, labelled there
// CombatCoverSearch and CombatCoverSearchData are declared again: the merged views (CombatCoverSearch_816100.h, CombatCoverSearch_816350.h) have no save function, their bases do not declare its slot, and the data does not type the handle, the points or the object.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray_73c7e0.h"
#include "CombatAreaReference_80ef80.h"

// guess: writes a combat object, or that there is none
void SaveObject854fa0(BGSSaveGameBuffer* a_buffer, CombatObject* a_object);  // compared callee: 0x854fa0

// guess: writes a number in as few bytes as it needs. A free function, because the included buffer header does not declare it.
void SaveVariable639cd0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_value);  // compared callee: 0x639cd0

// The state of one search for cover.
struct CombatCoverSearchData
{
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

class CombatCoverSearch : public CombatObject
{
public:
    std::uint32_t GetObjectType() override;             // 02
    void          SaveGame(BGSSaveGameBuffer* a_buffer) override;  // 03, compared: 0x814330

    CombatCoverSearchData SearchData;  // 10
    CombatObject*         result;      // 68
    std::uint32_t         unk70;       // 70
    NiPoint3              unk74;       // 74
};
static_assert(offsetof(CombatCoverSearch, SearchData) == 0x10, "CombatCoverSearch::SearchData offset");
static_assert(offsetof(CombatCoverSearch, result) == 0x68, "CombatCoverSearch::result offset");
static_assert(offsetof(CombatCoverSearch, unk70) == 0x70, "CombatCoverSearch::unk70 offset");
static_assert(offsetof(CombatCoverSearch, unk74) == 0x74, "CombatCoverSearch::unk74 offset");
