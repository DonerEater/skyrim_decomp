// Source exposure: mixed (community declarations; CrashLogger PDB names; names and structure of the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim/interface/ConsoleLog_90f1b0.h, labelled there; skyrim_shared/actors/Actor_6a2400.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// GameFunctions: GUESS(low); a static container for script command handlers; the original owner is unverified
// GameFunctions::GetLineOfSight: CRASHLOGGER_PDB(59818@2026.10.24); the condition function of the command, body adapted from the file named in the .cpp
// Actor, Actor::GetLineOfSightImplementation: from skyrim_shared/actors/Actor_6a2400.h, labelled there
// ConsoleLog, ConsoleLog::Function90f1b0: from skyrim/interface/ConsoleLog_90f1b0.h, labelled there
// TESObjectREFR, formType, PlayerCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the code uses is declared
// TESObjectREFR::GetReferenceName, PlayerCharacter::GetLineOfSightImplementation: STANDIN GUESS(low); only what the code uses is declared
// g_player31df300, g_player3230778, g_31dfb70, Script_tls_0x600: GUESS(low); the names merged units use for these globals
// g_text1836f48, g_text1836f58: GUESS(low); the two console messages
// unk00, kActorType, a_thisObj, a_target, a_param2, a_result, a_flag, actor, seen, targetActor, log: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim/interface/ConsoleLog_90f1b0.h"
#include "../../skyrim_shared/actors/Actor_6a2400.h"

// Partial view of TESObjectREFR: the form type and the name.
class TESObjectREFR
{
public:
    const char* GetReferenceName() const;  // compared callee: 0x2f0b30

    std::uint8_t unk00[0x1A];  // 00
    std::uint8_t formType;     // 1A
};

// The form type of an actor reference.
constexpr std::uint8_t kActorType = 0x3E;

// Partial view of PlayerCharacter: the player's sight test.
class PlayerCharacter
{
public:
    bool GetLineOfSightImplementation(TESObjectREFR* a_target, bool& a_flag);  // not reconstructed here: 0x74bbe0
};

extern __declspec(thread) bool Script_tls_0x600;  // thread flag: the command reports to the console
extern Actor*                  g_player31df300;  // the player as an actor
extern PlayerCharacter*        g_player3230778;  // the player
extern ConsoleLog*             g_31dfb70;  // the console log
extern const char              g_text1836f48[];  // guess: message for a seen target
extern const char              g_text1836f58[];  // guess: message for an unseen target

class GameFunctions
{
public:
    // Puts 1 in a_result when the actor reference sees the target, else 0; a target that is no actor is only seen by
    // the player's own test. The console reports the answer only while the thread's report flag is set. Always returns true.
    static bool GetLineOfSight(TESObjectREFR* a_thisObj, TESObjectREFR* a_target, void* a_param2, double& a_result);
};
