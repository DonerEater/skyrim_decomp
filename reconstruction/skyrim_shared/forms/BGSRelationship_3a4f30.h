// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSRelationship: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BGSRelationship::InitializeData, BGSRelationship::SaveGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger calls 0x3a4f30 WriteToSaveGame, its name for this slot
// npc1, npc2, assocType, level, unk39, unk3A, flags, TESNPC, BGSAssociationType: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESForm_3a4f30.h"

class TESNPC : public TESForm
{
};

class BGSAssociationType : public TESForm
{
};

// How two characters are related.
class BGSRelationship : public TESForm
{
public:
    void InitializeData() override;                 // 04
    void SaveGame(BGSSaveFormBuffer* a_buf) override;  // 0E, compared: 0x3a4f30

    TESNPC*             npc1;       // 20
    TESNPC*             npc2;       // 28
    BGSAssociationType* assocType;  // 30
    std::uint8_t        level;      // 38
    std::uint8_t        unk39;      // 39
    std::uint8_t        unk3A;      // 3A
    std::uint8_t        flags;      // 3B
};
static_assert(offsetof(BGSRelationship, npc1) == 0x20, "BGSRelationship::npc1 offset");
static_assert(offsetof(BGSRelationship, assocType) == 0x30, "BGSRelationship::assocType offset");
static_assert(offsetof(BGSRelationship, level) == 0x38, "BGSRelationship::level offset");
