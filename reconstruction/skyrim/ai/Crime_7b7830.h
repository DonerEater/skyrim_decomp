// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the save calls follow the merged unit skyrim/ai/DialoguePackage_7b8f70, the array loop unmapped/support/BGSProcedureTreeRandomExecState_48c8c0; the count helper and the array getter follow skyrim/ai/SpectatorPackage_7c1f40 of the open pull request 4603 (commit b1d25081d4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Crime, TESBoundObject, TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); Crime is declared again because the one in skyrim/ai/ProcessLists_782700.h has only the number and the faction
// Crime::actorsKnowOfCrime, Crime::crimeFaction, Crime::lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Crime::unk00, Crime::unk08, Crime::unk10, Crime::unk20, Crime::unk40, Crime::unk50, Crime::unk58, Crime::unk68, Crime::unk74: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); most are 64-bit words there, the sizes here are the ones the image saves
// Crime::object: CRASHLOGGER_PDB(59818@2026.10.24); the only reader here saves it as a form
// Crime::crimeID: GUESS(low); the name of the merged header skyrim/ai/ProcessLists_782700.h
// Crime::Function7b7830, Crime::GetActors, unk04, unk0C, unk4C, unk54, unk6A, a_buffer, listGuard, count, i, handle, refr, actor: GUESS(low)
// SaveVariable639cd0, a_value: GUESS(low); BGSSaveGameBuffer::SaveVariable in the merged header BGSSaveGameBuffer.h
// SaveTimeOne_736f90: GUESS(low); the name of the merged unit leaves/BGSSaveGameBufferSave_02.cpp, which saves a time stamp
// ActorHandle, ObjectRefHandle, TESForm, BGSSaveGameBuffer, ActorPointer18ff80, BSReadWriteLock, BSReadLockGuard, BSTArray_79b410, HeapStorage_79b410: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/BSTArray_79b410.h"
#include "../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"

// guess: writes a number in as few bytes as it needs. A free function, because the included buffer header does not declare it.
void SaveVariable639cd0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_value);  // compared callee: 0x639cd0

void SaveTimeOne_736f90(float* a_value, BGSSaveGameBuffer* a_buffer);  // compared callee: 0x736f90

class TESBoundObject : public TESForm
{
};

class TESFaction : public TESForm
{
};

// A crime and the actors who know of it.
struct Crime
{
    void Function7b7830(BGSSaveGameBuffer* a_buffer);  // compared: 0x7b7830

    // The actors who know of the crime.
    const BSTArray_79b410<ActorHandle, HeapStorage_79b410>* GetActors() const { return &actorsKnowOfCrime; }

    std::uint32_t   unk00;    // 00
    std::uint32_t   unk04;    // 04
    ObjectRefHandle unk08;    // 08
    ActorHandle     unk0C;    // 0C
    std::uint8_t    unk10;    // 10
    TESBoundObject* object;   // 18
    std::uint32_t   unk20;    // 20
    BSTArray_79b410<ActorHandle, HeapStorage_79b410> actorsKnowOfCrime;  // 28
    TESForm*        unk40;         // 40
    std::int32_t    crimeID;       // 48
    std::uint8_t    unk4C;         // 4C
    std::uint32_t   unk50;         // 50
    float           unk54;         // 54
    std::uint32_t   unk58;         // 58
    TESFaction*     crimeFaction;  // 60
    std::uint8_t    unk68;         // 68
    std::uint16_t   unk6A;         // 6A
    mutable BSReadWriteLock lock;  // 6C
    std::uint32_t   unk74;         // 74
};
static_assert(offsetof(Crime, unk08) == 0x08, "Crime::unk08 offset");
static_assert(offsetof(Crime, unk0C) == 0x0C, "Crime::unk0C offset");
static_assert(offsetof(Crime, object) == 0x18, "Crime::object offset");
static_assert(offsetof(Crime, unk20) == 0x20, "Crime::unk20 offset");
static_assert(offsetof(Crime, actorsKnowOfCrime) == 0x28, "Crime::actorsKnowOfCrime offset");
static_assert(offsetof(Crime, unk40) == 0x40, "Crime::unk40 offset");
static_assert(offsetof(Crime, crimeID) == 0x48, "Crime::crimeID offset");
static_assert(offsetof(Crime, unk54) == 0x54, "Crime::unk54 offset");
static_assert(offsetof(Crime, crimeFaction) == 0x60, "Crime::crimeFaction offset");
static_assert(offsetof(Crime, unk6A) == 0x6A, "Crime::unk6A offset");
static_assert(offsetof(Crime, lock) == 0x6C, "Crime::lock offset");
static_assert(sizeof(Crime) == 0x78, "Crime size");
