// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names and one name of the anonymous Fallout 4 sibling through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141026a60.cpp:179
// 0x8195c0 CombatGroup8195c0::StopCombat
// CI hash: 0x8195c0 ?StopCombat@CombatGroup8195c0@@QEAAXXZ
// Adapted bodies: the function and the scratch array members follow the cited sibling file (CC0-1.0).
#include "CombatGroup8195c0.h"

// Takes every member out of combat, over a copy of the member list. guess: a copy because the group can change meanwhile.
void CombatGroup8195c0::StopCombat()
{
    ScrapArray8195c0<MemberHandle8195c0> members(MemberArray.size);
    for (std::uint32_t i = 0; i < MemberArray.size; ++i) {
        members.Add(MemberHandle8195c0(MemberArray[i].hActor));
    }
    for (std::uint32_t i = 0; i < members.size; ++i) {
        const ActorPointer8195c0 actor(members[i]);
        if (actor) {
            actor->StopCombat();
        }
    }
}
