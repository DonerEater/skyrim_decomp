// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the save calls follow the merged unit skyrim/ai/DialoguePackage_7b8f70, and the array loop unmapped/support/BGSProcedureTreeRandomExecState_48c8c0; the member layout is that of the merged load function in unmapped/support/SpectatorPackage_7c2210; the count helper and the array getter follow skyrim/ai/combat/CombatState_857130 of the open pull request 4577 (commit 5a0fb00bf7, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SpectatorPackage: EXE_RTTI STANDIN; declared again because the class in the merged header SpectatorPackage_7c2210.h has no TESPackage base, no save function and no array size
// SpectatorPackage::WriteToSaveGame: CRASHLOGGER_PDB(59818@2026.10.24); slot 0x0E of the table of SpectatorPackage, declared here as a plain member like the merged DialoguePackage::WriteToSaveGame
// SpectatorPackageEntry, subject, target, value08, timestamp, value18, position, destination, flag34, flag35, startTime, valueE4, valueE8, valueEC, flagF0, spectators: STANDIN GUESS(low); the names of the merged header SpectatorPackage_7c2210.h; SpectatorPackageEntry is declared again because that header holds the two handles as plain numbers
// unk38, RefrPointer18ff80, GetSpectators, a_buffer, age, count, entry, elapsed, handle, refr, i: GUESS(low); invented names
// SaveVariable639cd0, a_value: GUESS(low); BGSSaveGameBuffer::SaveVariable in the merged header BGSSaveGameBuffer.h
// g_counterValue3275610: GUESS(low); the spelling of the merged header bsmain/Main_6595c0.h
// GetTickCount: OBSERVED; the import the image calls, declared as in the merged header bsaudio/BSAudioManager_ccb540.h
// TESPackage, ObjectRefHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BGSSaveGameBuffer, BSTArray_79b410, HeapStorage_79b410: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_79b410.h"
#include "DialoguePackage_7b8f70.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

extern std::uint32_t g_counterValue3275610;

// guess: writes a number in as few bytes as it needs. A free function, because the included buffer header does not declare it.
void SaveVariable639cd0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_value);  // compared callee: 0x639cd0

// The lookup of this function is the copy at 0x18ff80.
using RefrPointer18ff80 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// One of the actors the package watches (a guess).
struct SpectatorPackageEntry
{
    ObjectRefHandle subject;         // 00
    ObjectRefHandle target;          // 04
    std::uint32_t   value08;         // 08
    std::uint64_t   timestamp;       // 10
    std::uint32_t   value18;         // 18
    float           position[3];     // 1C
    float           destination[3];  // 28
    bool            flag34;          // 34
    bool            flag35;          // 35
    std::uint64_t   unk38;           // 38
};
static_assert(offsetof(SpectatorPackageEntry, timestamp) == 0x10, "SpectatorPackageEntry::timestamp offset");
static_assert(offsetof(SpectatorPackageEntry, position) == 0x1C, "SpectatorPackageEntry::position offset");
static_assert(offsetof(SpectatorPackageEntry, flag35) == 0x35, "SpectatorPackageEntry::flag35 offset");
static_assert(sizeof(SpectatorPackageEntry) == 0x40, "SpectatorPackageEntry size");

class SpectatorPackage : public TESPackage
{
public:
    // Writes the package, its values and every entry; times are written as ages.
    void WriteToSaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x7c1f40

    // The entries of the package.
    const BSTArray_79b410<SpectatorPackageEntry, HeapStorage_79b410>* GetSpectators() const { return &spectators; }

    std::uint32_t startTime;    // E0
    std::uint32_t valueE4;      // E4
    std::uint32_t valueE8;      // E8
    std::uint32_t valueEC;      // EC
    bool          flagF0;       // F0
    float         position[3];  // F4
    BSTArray_79b410<SpectatorPackageEntry, HeapStorage_79b410> spectators;  // 100
};
static_assert(offsetof(SpectatorPackage, startTime) == 0xE0, "SpectatorPackage::startTime offset");
static_assert(offsetof(SpectatorPackage, position) == 0xF4, "SpectatorPackage::position offset");
static_assert(offsetof(SpectatorPackage, spectators) == 0x100, "SpectatorPackage::spectators offset");
