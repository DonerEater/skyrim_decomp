// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: CombatAnimation follows the cited sibling, with every offset, size and call corrected to the pinned image listing (powerof3/CommonLibSSE gives names only); the action classes follow the merged unit bsscript/ConsoleFunctions_376450.h; the rest is original
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ffa350.cpp:200
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ff0000_a_o2.cpp:354
// 0x80e5d0 CombatAnimation::ConstructAndExecute
// Adapted bodies: CombatAnimation::CombatAnimation and CombatAnimation::ConstructAndExecute follow momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ffa350.cpp:200 and src/f4staging/f4blk_140ff0000_a_o2.cpp:354 (CC0-1.0); CombatAnimation::Start, in the header, is that of the second file
#include "CombatAnimation_80e5d0.h"

// Has an actor perform the action of a combat animation on a target; the result is the action's own.
bool CombatAnimation::ConstructAndExecute(Actor* a_actor, TESObjectREFR* a_target, ANIM a_anim)
{
    CombatAnimation animation(a_actor, a_target, a_anim);
    return animation.Start();
}
