// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the image's run-time type information, through an included header; the pinned image listing).
// Code origin: written from the pinned image listing; the class is laid out as in the community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/C/CombatGroup.h; declared again because the merged CombatGroup_821330.h gives the locations and most of the time stamps no types
// CombatTarget::targetHandle, CombatTarget::detectLevel, CombatTarget::stealthPoints, CombatTarget::unk0C, CombatTarget::lastKnownLoc, CombatTarget::unk28, CombatTarget::unk40, CombatTarget::searchLoc, CombatTarget::unk70, CombatTarget::unk88, CombatTarget::unk8C, CombatTarget::lastKnownTimeStamp, CombatTarget::unk94, CombatTarget::unk98, CombatTarget::unk9C, CombatTarget::attackedMember, CombatTarget::attackerCount, CombatTarget::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CombatTarget::SaveGame, a_buffer: GUESS(low); the owner is inferred from the offsets and types of all the members written
// SaveTimeOne_736f90, a_value: GUESS(low); the name the merged unit leaves/BGSSaveGameBufferSave_02.cpp gives the function
// AreaLocation, ActorHandle, BGSSaveGameBuffer, AITimeStamp: from CombatAreaReference_80ef80.h and AITimeStamp_736ff0.h, labelled there; the community headers call the location class BGSWorldLocation
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../ai/AITimeStamp_736ff0.h"
#include "CombatAreaReference_80ef80.h"

// guess: writes one time stamp
void SaveTimeOne_736f90(float* a_value, BGSSaveGameBuffer* a_buffer);  // compared callee: 0x736f90

// What a combat group knows about one actor it fights.
class CombatTarget
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x817a30

    ActorHandle   targetHandle;        // 00
    std::int32_t  detectLevel;         // 04
    float         stealthPoints;       // 08
    float         unk0C;               // 0C
    AreaLocation  lastKnownLoc;        // 10
    AreaLocation  unk28;               // 28
    AreaLocation  unk40;               // 40
    AreaLocation  searchLoc;           // 58
    AreaLocation  unk70;               // 70
    AITimeStamp   unk88;               // 88
    AITimeStamp   unk8C;               // 8C
    AITimeStamp   lastKnownTimeStamp;  // 90
    AITimeStamp   unk94;               // 94
    AITimeStamp   unk98;               // 98
    AITimeStamp   unk9C;               // 9C
    ActorHandle   attackedMember;      // A0
    std::uint16_t attackerCount;       // A4
    std::uint16_t flags;               // A6
};
static_assert(offsetof(CombatTarget, lastKnownLoc) == 0x10, "CombatTarget::lastKnownLoc offset");
static_assert(offsetof(CombatTarget, unk70) == 0x70, "CombatTarget::unk70 offset");
static_assert(offsetof(CombatTarget, unk88) == 0x88, "CombatTarget::unk88 offset");
static_assert(offsetof(CombatTarget, attackedMember) == 0xA0, "CombatTarget::attackedMember offset");
static_assert(offsetof(CombatTarget, flags) == 0xA6, "CombatTarget::flags offset");
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");
