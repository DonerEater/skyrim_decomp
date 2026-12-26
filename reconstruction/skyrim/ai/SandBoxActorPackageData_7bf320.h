// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the save calls follow the merged unit skyrim/ai/DialoguePackage_7b8f70, and the array loop unmapped/support/BGSProcedureTreeRandomExecState_48c8c0; the member layout is that of the merged header skyrim/ai/SandBoxActorPackageData_7bd510.h; the base class follows skyrim/ai/GuardActorPackageData_7bbbf0.h of the open pull request 4210 (commit ba18474b9a, same contributor, MIT); the count helper and the array getter follow skyrim/ai/combat/CombatState_857130 of the open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorPackageData, SandBoxActorPackageData: EXE_RTTI STANDIN; the function is slot 5 of the table of SandBoxActorPackageData; declared again because the merged headers of the two classes declare no slot besides the destructor and no element type for the array; the ActorPackageData of GuardActorPackageData_7bbd60.h cannot be shared, because the load buffer header there and the one included here each define TESForm
// SandBoxActorPackageData::SaveGame, SandBoxEntry, unk00, unk04, GetEntries, a_buffer, age, count, entry, handle, refr, i: GUESS(low); invented names
// unk08, unk0C, unk10, handle14, unk18, unk1C, unk20, unk28, unk40, unk44, unk45, unk46, unk47, unk48, handle4C, unk50, handle54, unk58, unk5C, unk60, unk64, unk68, unk6C: GUESS(low); after the names of the merged header SandBoxActorPackageData_7bd510.h
// Slot01, Slot02, Slot03, Slot04: GUESS(low); virtual slots whose names are unknown
// SaveVariable639cd0, a_value: GUESS(low); BGSSaveGameBuffer::SaveVariable in the merged header BGSSaveGameBuffer.h
// g_counterValue3275610: GUESS(low); the spelling of the merged header bsmain/Main_6595c0.h
// ObjectRefHandle, BGSSaveGameBuffer, BSTArray_79b410, HeapStorage_79b410: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_79b410.h"
#include "../../skyrim_shared/saveload/BGSSaveGameBuffer_17ad80.h"

extern std::uint32_t g_counterValue3275610;

// guess: writes a number in as few bytes as it needs. A free function, because the included buffer header does not declare it.
void SaveVariable639cd0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_value);  // compared callee: 0x639cd0

class ActorPackageData
{
public:
    virtual ~ActorPackageData();                         // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual void Slot03();                               // 03
    virtual void Slot04();                               // 04
    virtual void SaveGame(BGSSaveGameBuffer* a_buffer);  // 05
};

// A reference and three values that belong to it.
struct SandBoxEntry
{
    ObjectRefHandle unk00;  // 00
    std::uint32_t   unk04;  // 04
    std::uint32_t   unk08;  // 08
    std::uint32_t   unk0C;  // 0C
};
static_assert(sizeof(SandBoxEntry) == 0x10, "SandBoxEntry size");

// What an actor running a sandbox package keeps.
class SandBoxActorPackageData : public ActorPackageData
{
public:
    // Writes the values, the three references and the entries.
    void SaveGame(BGSSaveGameBuffer* a_buffer) override;  // 05, compared: 0x7bf320

    // The entries of the array.
    const BSTArray_79b410<SandBoxEntry, HeapStorage_79b410>* GetEntries() const { return &unk28; }

    std::uint32_t   unk08;     // 08
    std::int32_t    unk0C;     // 0C
    std::uint32_t   unk10;     // 10
    ObjectRefHandle handle14;  // 14
    std::uint32_t   unk18;     // 18
    std::uint32_t   unk1C;     // 1C
    std::int32_t    unk20;     // 20
    BSTArray_79b410<SandBoxEntry, HeapStorage_79b410> unk28;  // 28
    std::uint32_t   unk40;     // 40
    std::uint8_t    unk44;     // 44
    std::uint8_t    unk45;     // 45
    std::uint8_t    unk46;     // 46
    std::uint8_t    unk47;     // 47
    std::uint32_t   unk48;     // 48
    ObjectRefHandle handle4C;  // 4C
    std::uint8_t    unk50;     // 50
    ObjectRefHandle handle54;  // 54
    std::uint32_t   unk58;     // 58
    std::uint32_t   unk5C;     // 5C
    std::uint32_t   unk60;     // 60
    std::uint32_t   unk64;     // 64
    std::int32_t    unk68;     // 68
    std::uint8_t    unk6C[7];  // 6C
};
static_assert(offsetof(SandBoxActorPackageData, handle14) == 0x14, "SandBoxActorPackageData::handle14 offset");
static_assert(offsetof(SandBoxActorPackageData, unk28) == 0x28, "SandBoxActorPackageData::unk28 offset");
static_assert(offsetof(SandBoxActorPackageData, unk40) == 0x40, "SandBoxActorPackageData::unk40 offset");
static_assert(offsetof(SandBoxActorPackageData, unk47) == 0x47, "SandBoxActorPackageData::unk47 offset");
static_assert(offsetof(SandBoxActorPackageData, handle4C) == 0x4C, "SandBoxActorPackageData::handle4C offset");
static_assert(offsetof(SandBoxActorPackageData, handle54) == 0x54, "SandBoxActorPackageData::handle54 offset");
static_assert(offsetof(SandBoxActorPackageData, unk6C) == 0x6C, "SandBoxActorPackageData::unk6C offset");
static_assert(sizeof(SandBoxActorPackageData) == 0x78, "the size its deleting destructor frees");
