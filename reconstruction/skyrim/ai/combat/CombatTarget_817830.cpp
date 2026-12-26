// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through CombatTarget_817830.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x817830 CombatTarget::Merge
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141020000_4_o2.cpp:268 CombatTarget::Merge (CC0-1.0)
// Adapted bodies: CombatTarget::Merge
// The names come from the included header, labelled there.
#include "CombatTarget_817830.h"

void CombatTarget::Merge(const CombatTarget& a_other)
{
    if (detectLevel < a_other.detectLevel) {
        detectLevel = a_other.detectLevel;
    }
    // Also taken over when one of the two is not a number.
    if (!(a_other.stealthPoints >= stealthPoints)) {
        stealthPoints = a_other.stealthPoints;
    }
    if (a_other.unk8C > unk8C) {
        unk8C = a_other.unk8C;
        unk28 = a_other.unk28;
    }
    if (a_other.unk88 > unk88) {
        unk88 = a_other.unk88;
        unk40 = a_other.unk40;
    }
    if (a_other.lastKnownTimeStamp > lastKnownTimeStamp) {
        lastKnownTimeStamp = a_other.lastKnownTimeStamp;
        lastKnownLoc = a_other.lastKnownLoc;
    }
    if (a_other.lostTime > lostTime) {
        lostTime = a_other.lostTime;
    }
    if (a_other.unk98 > unk98) {
        unk98 = a_other.unk98;
        searchLoc = a_other.searchLoc;
    }
    if (a_other.unk9C > unk9C) {
        unk9C = a_other.unk9C;
        unk70 = a_other.unk70;
    }
    attackerCount += a_other.attackerCount;
    flags = a_other.flags;
}
