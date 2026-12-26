// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling decompilation code; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below, some of them from the sibling body that the .cpp cites.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (similar body: NiPoint3::operator=, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (similar body: NiPoint3::operator=, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_7_f2_mnipoint3copy-nipoint3ops.cpp:87 (similar body: BGSWorldLocation::operator=, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: none; the cited bodies are only look-alikes
// TESForm, NiPoint3, x, y, z, BGSWorldLocation, AITimeStamp, timeStamp, CombatTarget, targetHandle, detectLevel, stealthPoints, lastKnownLoc, searchLoc, lastKnownTimeStamp, attackedMember, attackerCount, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// space: CRASHLOGGER_PDB(59818@2026.10.24)
// position, Merge: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_rhs, unk0C, unk28, unk40, unk70, unk88, unk8C, lostTime, unk98, unk9C, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class NiPoint3
{
public:
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A position and the space that holds it.
struct BGSWorldLocation
{
    NiPoint3      position;  // 00
    std::uint32_t unk0C;     // 0C
    TESForm*      space;     // 10

    BGSWorldLocation& operator=(const BGSWorldLocation& a_rhs)
    {
        position = a_rhs.position;
        space = a_rhs.space;
        return *this;
    }
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// A point in the combat AI's time.
class AITimeStamp
{
public:
    bool operator>(const AITimeStamp& a_rhs) const { return timeStamp > a_rhs.timeStamp; }

    float timeStamp;  // 00
};

// What a combat group knows about one actor it fights.
class CombatTarget
{
public:
    // Takes over from another record of the same actor what that record knows better or learned later.
    void Merge(const CombatTarget& a_other);  // compared: 0x817830

    std::uint32_t    targetHandle;        // 00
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
    AITimeStamp      lostTime;               // 94
    AITimeStamp      unk98;               // 98
    AITimeStamp      unk9C;               // 9C
    std::uint32_t    attackedMember;      // A0
    std::uint16_t    attackerCount;       // A4
    std::uint16_t    flags;               // A6
};
static_assert(offsetof(CombatTarget, unk88) == 0x88, "CombatTarget::unk88 offset");
static_assert(sizeof(CombatTarget) == 0xA8, "CombatTarget size");
