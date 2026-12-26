// Source exposure: mixed (the body follows the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/ai/combat/CombatBehaviorAccessors.h, CombatBehaviorController.h and CombatBehaviorEnableBlackboardFlag.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_d_o2.cpp:522
// Adapted bodies: Function8bba90, from src/f4staging/f4blk_141160000_d_o2.cpp (0x14116d750) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Owner8bba90::Function8bba90: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is chosen here, the body is adapted from the cited function
// Owner8bba90, a_flag, a_set: GUESS(low)
// CombatBehaviorThread, CombatBehaviorThread::controller, g_currentThread_tls_0x6a0, CombatBehaviorController, combatController, CombatController, blackboard, CombatBlackboard, flags, CombatBlackboardFlag, mask: from skyrim/ai/combat/CombatBehaviorAccessors.h, CombatBehaviorController.h and CombatBehaviorEnableBlackboardFlag.h, labelled there
#pragma once

#include "../../skyrim/ai/combat/CombatBehaviorAccessors.h"
#include "../../skyrim/ai/combat/CombatBehaviorController.h"
#include "../../skyrim/ai/combat/CombatBehaviorEnableBlackboardFlag.h"

class Owner8bba90
{
public:
    // Sets the flag's bits on the combat blackboard of the running behaviour thread when a_set is true and clears them
    // when it is false; returns the object itself.
    Owner8bba90* Function8bba90(const CombatBlackboardFlag* a_flag, bool a_set);  // compared: 0x8bba90
};
