// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: CombatBehaviorLand_8ab810::LoadGame.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x8ab810 CombatBehaviorLand_8ab810::LoadGame
// CI hash: 0x8ab810 ?LoadGame@CombatBehaviorLand_8ab810@@QEAAXPEAULoadBuffer_8ab810@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141150000_1_o2.cpp:41
// Adapted bodies: CombatBehaviorLand_8ab810::LoadGame.
#include "CombatBehaviorLand_8ab810.h"

// Reads the path, the controller and the distance.
void CombatBehaviorLand_8ab810::LoadGame(LoadBuffer_8ab810* a_buffer)
{
    spPath = a_buffer->LoadObject();
    spDisableActionController = a_buffer->LoadObject();
    a_buffer->LoadDataEndian(&fDistance, 4, 4);
}
