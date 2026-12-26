// Source exposure: mixed (sibling game-code body; CrashLogger PDB names and layout; community declarations; the pinned image listing; declarations of skyrim/ai/combat/CombatSearchLocation_822d20.h, labelled there).
// Code origin: the default constructor adapted from the sibling decompilation; the loop is that of the included header; the class is laid out as CrashLogger's PDB has it
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_b_o2.cpp:252
// Adapted bodies: CombatTarget::CombatTarget, from src/f4staging/f4blk_141030000_b_o2.cpp (0x14103b280) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// CombatTarget: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because main's CombatTarget (skyrim/ai/combat/CombatTarget_817a30.h) has no constructors, neither for itself nor for its locations and time stamps
// CombatTarget::CombatTarget: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// targetHandle, lastKnownLoc, searchLoc, lastKnownTimeStamp, attackedMember: CRASHLOGGER_PDB(59818@2026.10.24)
// detectLevel, stealthPoints, attackerCount, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged CombatTarget_817a30.h
// unk0C, unk28, unk40, unk70, unk88, unk8C, unk94, unk98, unk9C: GUESS(low)
// BGSWorldLocation, AITimeStamp, BSTArray, BSTArray::ConstructRange, a_first, a_count: from skyrim/ai/combat/CombatSearchLocation_822d20.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "CombatSearchLocation_822d20.h"

// What a combat group knows about one actor it fights.
struct CombatTarget
{
    // A new one has no target and no attacked member. The default constructors of the included header make its places the
    // origin without a space and its times earlier than every other.
    CombatTarget() : targetHandle(0), attackedMember(0) {}

    std::uint32_t    targetHandle;        // 00; the number in an actor handle
    std::int32_t     detectLevel;         // 04
    float            stealthPoints;       // 08
    float            unk0C;               // 0C
    BGSWorldLocation lastKnownLoc;        // 10
    BGSWorldLocation unk28;               // 28
    BGSWorldLocation unk40;               // 40
    BGSWorldLocation searchLoc;           // 58
    BGSWorldLocation unk70;               // 70
    AITimeStamp      unk88;               // 88
    AITimeStamp      unk8C;               // 8C
    AITimeStamp      lastKnownTimeStamp;  // 90
    AITimeStamp      unk94;               // 94
    AITimeStamp      unk98;               // 98
    AITimeStamp      unk9C;               // 9C
    std::uint32_t    attackedMember;      // A0; the number in an actor handle
    std::uint16_t    attackerCount;       // A4
    std::uint16_t    flags;               // A6
};
static_assert(offsetof(CombatTarget, attackedMember) == 0xA0, "CombatTarget::attackedMember offset");
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");
