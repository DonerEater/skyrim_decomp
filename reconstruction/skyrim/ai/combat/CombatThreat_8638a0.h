// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatThreat: EXE_RTTI
// CombatThreat::SaveGame, AITimeStamp, AITimeStamp::SaveGame, AITimeStamp::timeStamp: CRASHLOGGER_PDB(59818@2026.10.24); CombatThreat::SaveGame is named after the PDB's CombatThreat::LoadGame at 0x8639d0, which reads the same members in the same order
// BGSSaveGameBuffer, ObjectRefHandle: from the merged header skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h, labelled there
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveFormID639a80, CombatThreat::Slot00 to CombatThreat::Slot02, CombatThreat::unk08, CombatThreat::formID10, CombatThreat::handle14, CombatThreat::point18, CombatThreat::point24, CombatThreat::unk30, CombatThreat::unk34, CombatThreat::unk38, CombatThreat::unk3C, CombatThreat::time40, CombatThreat::handle44, CombatThreat::unk48, CombatThreat::point58, SavePoint, a_buffer, a_formID, a_flags, a_point: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct AITimeStamp
{
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // callee at 0x736f90

    float timeStamp;  // 00
};

// The buffer's member at 0x639a80, which the merged header does not declare.
void SaveFormID639a80(BGSSaveGameBuffer* a_buffer, std::uint32_t a_formID, std::uint32_t a_flags);  // callee at 0x639a80

// Writes the three coordinates of a point, each in the save's byte order.
inline void SavePoint(BGSSaveGameBuffer* a_buffer, const NiPoint3& a_point)
{
    a_buffer->SaveDataEndian(&a_point, sizeof(NiPoint3), sizeof(float), 0);
}

class CombatThreat
{
public:
    virtual void Slot00();                               // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 03; compared: 0x8638a0

    std::uint64_t   unk08;     // 08
    std::uint32_t   formID10;  // 10
    ObjectRefHandle handle14;  // 14
    NiPoint3        point18;   // 18
    NiPoint3        point24;   // 24
    std::uint32_t   unk30;     // 30
    std::uint32_t   unk34;     // 34
    std::uint32_t   unk38;     // 38
    std::uint32_t   unk3C;     // 3C
    AITimeStamp     time40;    // 40
    ObjectRefHandle handle44;  // 44
    std::uint64_t   unk48[2];  // 48
    NiPoint3        point58;   // 58
};
static_assert(offsetof(CombatThreat, handle14) == 0x14, "CombatThreat::handle14 offset");
static_assert(offsetof(CombatThreat, time40) == 0x40, "CombatThreat::time40 offset");
static_assert(offsetof(CombatThreat, point58) == 0x58, "CombatThreat::point58 offset");
