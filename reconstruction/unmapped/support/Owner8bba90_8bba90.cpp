// Source exposure: mixed (the body follows the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim/ai/combat/CombatBehaviorAccessors.h, CombatBehaviorController.h and CombatBehaviorEnableBlackboardFlag.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141160000_d_o2.cpp:522
// Adapted bodies: Function8bba90, from src/f4staging/f4blk_141160000_d_o2.cpp (0x14116d750) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: Owner8bba90_8bba90.h.
// 0x8bba90 Owner8bba90::Function8bba90
// CI hash: 0x8bba90 ?Function8bba90@Owner8bba90@@QEAAPEAV1@PEBVCombatBlackboardFlag@@_N@Z
#include "Owner8bba90_8bba90.h"

// Sets the flag's bits on the combat blackboard of the running behaviour thread when a_set is true and clears them
// when it is false; returns the object itself.
Owner8bba90* Owner8bba90::Function8bba90(const CombatBlackboardFlag* a_flag, bool a_set)
{
    CombatBlackboard* blackboard = g_currentThread_tls_0x6a0->controller->combatController->blackboard;
    if (a_set) {
        blackboard->flags |= a_flag->mask;
    } else {
        blackboard->flags &= ~a_flag->mask;
    }
    return this;
}
