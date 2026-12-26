// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/ai/combat/CombatBehaviorSavedData.h, labelled there; gamebryo/nimain/NiPointer.h, labelled there).
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8b8d10 CombatBehaviorContextMelee_8b8d10::LoadGame
// CI hash: 0x8b8d10 ?LoadGame@CombatBehaviorContextMelee_8b8d10@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_6_o2.cpp:233
// Adapted bodies: CombatBehaviorContextMelee_8b8d10::LoadGame, from src/f4staging/f4blk_141160000_6_o2.cpp (0x1411662e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "CombatBehaviorContextMelee_8b8d10.h"

// Reads the context from a save: its values, guess: the aim controller and the recovery timers of the attacks. Saved timers
// beyond the number of gathered attacks are read and dropped.
void CombatBehaviorContextMelee_8b8d10::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    a_buffer->LoadValue(unk00);
    a_buffer->LoadValue(unk34);
    a_buffer->LoadValue(unk04);
    timeStamp.LoadGame(a_buffer);
    aimController = a_buffer->LoadObject();
    GatherAttackData();
    std::uint32_t attackDataCount = 0;
    a_buffer->LoadValue(attackDataCount);
    for (std::uint32_t i = 0; i < attackDataCount; ++i) {
        if (attackData.size > i) {
            attackData.data[i].recoveryTimer.LoadGame(a_buffer);
        } else {
            AttackData_8b8d10 temp;
            temp.recoveryTimer.LoadGame(a_buffer);
        }
    }
}
