// Source exposure: mixed (community declarations; the image's run-time type information through the included header; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the loops over the arrays follow the merged unit BGSProcedureTreeRandomExecState_48c8c0 (unmapped/support).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatState: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// CombatState::SaveGame, a_buffer: GUESS(low)
// isFleeing, isDetected, unk00, unk06, unk07, unk08, unk09, unk0A, unk0C, unk10, activeCombatantLastSeenTime, unk20, unk24, unk28, attackDialogueTimer, tauntDialogueTimer, bleedOutDialogueTimer, fleeDialogueTimer, unk4C, combatThreats, unk68, unk6C, unk6D, confidenceModifier, threatValue, unk78, unk7C, unreachableLocations, unk98, unkA0, strengthUpdateTimer, threatRatioUpdateTimer, threatUpdateTimer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UnreachableLocation, UnreachableLocation::loc, UnreachableLocation::timestamp, AITimeStamp, AITimeStamp::timeStamp, CombatThreat, CombatController: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// formid: CRASHLOGGER_PDB(59818@2026.10.24)
// unk1C, CombatThreat::unk00: GUESS(low)
// SaveTimeOne_736f90, a_value, a_buf: GUESS(low); the name the matched unit leaves/BGSSaveGameBufferSave_02.cpp gives the function at this address, which saves a time stamp
// SaveVariable639cd0: GUESS(low); BGSSaveGameBuffer::SaveVariable in the merged header BGSSaveGameBuffer.h
// SaveFormID639a80, a_formID, a_flags: GUESS(low); BGSSaveGameBuffer::SaveFormID in the merged header BGSSaveGameBuffer_639a80.h
// SavePoint, a_point, GetUnreachableLocations, GetCombatThreats, count, entry, i: GUESS(low); invented helpers and locals
// AITimer, AreaLocation, NiPoint3, BGSSaveGameBuffer, BSTArray: from the included headers, labelled there
// CombatState is declared again: the merged views (CombatState_856970.h and others) declare one function each and few members. Also declared again: UnreachableLocation, whose place in CombatState_856970.h has no save function; CombatThreat, whose merged headers (CombatThreat_8633b0.h and others) bring their own bases and point type; AITimeStamp, whose merged headers (AITimeStamp_736ff0.h, DetectionState_7c6760.h and others) bring classes that this unit has from elsewhere.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSTArray_73c7e0.h"
#include "CombatAreaReference_80ef80.h"

class CombatController;

void SaveTimeOne_736f90(float* a_value, BGSSaveGameBuffer* a_buf);  // callee at 0x736f90

// The next two are free functions, because the included buffer header does not declare them.
// guess: writes a number in as few bytes as it needs
void SaveVariable639cd0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_value);  // compared callee: 0x639cd0
// guess: writes the number of a form
void SaveFormID639a80(BGSSaveGameBuffer* a_buffer, std::uint32_t a_formID, std::uint32_t a_flags);  // compared callee: 0x639a80

// A moment in game time.
struct AITimeStamp
{
    float timeStamp;  // 00
};

// A place the actor could not reach, and when that was found.
struct UnreachableLocation
{
    AreaLocation  loc;        // 00
    AITimeStamp   timestamp;  // 18
    std::uint32_t unk1C;      // 1C
};
static_assert(sizeof(UnreachableLocation) == 0x20, "UnreachableLocation size");

// Only the number that is saved is declared.
class CombatThreat
{
public:
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t formid;       // 10
};
static_assert(offsetof(CombatThreat, formid) == 0x10, "CombatThreat::formid offset");

class CombatState
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x857130

    // The places the actor could not reach.
    const BSTArray<UnreachableLocation>* GetUnreachableLocations() const { return &unreachableLocations; }

    // The threats the actor knows of.
    const BSTArray<CombatThreat*>* GetCombatThreats() const { return &combatThreats; }

    float                         unk00;                        // 00
    bool                          isFleeing;                    // 04
    bool                          isDetected;                   // 05
    std::uint8_t                  unk06;                        // 06
    std::uint8_t                  unk07;                        // 07
    std::uint8_t                  unk08;                        // 08
    std::uint8_t                  unk09;                        // 09
    std::uint8_t                  unk0A;                        // 0A
    std::uint32_t                 unk0C;                        // 0C
    NiPoint3                      unk10;                        // 10
    AITimeStamp                   activeCombatantLastSeenTime;  // 1C
    AITimeStamp                   unk20;                        // 20
    AITimeStamp                   unk24;                        // 24
    AITimeStamp                   unk28;                        // 28
    AITimer                       attackDialogueTimer;          // 2C
    AITimer                       tauntDialogueTimer;           // 34
    AITimer                       bleedOutDialogueTimer;        // 3C
    AITimer                       fleeDialogueTimer;            // 44
    std::uint32_t                 unk4C;                        // 4C
    BSTArray<CombatThreat*>       combatThreats;                // 50
    AITimeStamp                   unk68;                        // 68
    std::uint8_t                  unk6C;                        // 6C
    std::uint8_t                  unk6D;                        // 6D
    float                         confidenceModifier;           // 70
    float                         threatValue;                  // 74
    float                         unk78;                        // 78
    std::uint32_t                 unk7C;                        // 7C
    BSTArray<UnreachableLocation> unreachableLocations;         // 80
    CombatController*             unk98;                        // 98
    std::uint8_t                  unkA0;                        // A0
    AITimer                       strengthUpdateTimer;          // A4
    AITimer                       threatRatioUpdateTimer;       // AC
    AITimer                       threatUpdateTimer;            // B4
};
static_assert(offsetof(CombatState, unk0C) == 0x0C, "CombatState::unk0C offset");
static_assert(offsetof(CombatState, activeCombatantLastSeenTime) == 0x1C, "CombatState::activeCombatantLastSeenTime offset");
static_assert(offsetof(CombatState, attackDialogueTimer) == 0x2C, "CombatState::attackDialogueTimer offset");
static_assert(offsetof(CombatState, unk4C) == 0x4C, "CombatState::unk4C offset");
static_assert(offsetof(CombatState, combatThreats) == 0x50, "CombatState::combatThreats offset");
static_assert(offsetof(CombatState, unk68) == 0x68, "CombatState::unk68 offset");
static_assert(offsetof(CombatState, unk6C) == 0x6C, "CombatState::unk6C offset");
static_assert(offsetof(CombatState, confidenceModifier) == 0x70, "CombatState::confidenceModifier offset");
static_assert(offsetof(CombatState, unreachableLocations) == 0x80, "CombatState::unreachableLocations offset");
static_assert(offsetof(CombatState, unkA0) == 0xA0, "CombatState::unkA0 offset");
static_assert(offsetof(CombatState, strengthUpdateTimer) == 0xA4, "CombatState::strengthUpdateTimer offset");
static_assert(offsetof(CombatState, threatUpdateTimer) == 0xB4, "CombatState::threatUpdateTimer offset");
static_assert(sizeof(CombatState) == 0xC0, "CombatState size");
