// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h; repository layouts through the merged Function_80d6f0.h and StaticZeroTable.h).
// Code origin: adapted from the merged units of the teardowns of the same objects (0x17a22a0, 0x17a2790); the constructor arguments are original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_CombatDisableActionControllerRegistration, g_CombatFlankingSearchDataRegistration: GUESS(low); the names the merged units of their teardowns use
// 0xaf500 g_CombatFlankingSearchDataRegistration (initialiser)
// 0xafec0 g_CombatDisableActionControllerRegistration (initialiser)
// CI hash: 0xaf500 ??__Eg_CombatFlankingSearchDataRegistration@@YAXXZ
// CI hash: 0xafec0 ??__Eg_CombatDisableActionControllerRegistration@@YAXXZ
// Adapted bodies: the definitions of the objects, from the merged units of their teardowns; here with the constructor arguments.
#include "AutoRegisterCombatObject_af500.h"

// Registers a creator of CombatFlankingSearchData objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatFlankingSearchData> g_CombatFlankingSearchDataRegistration(
    GetCombatFlankingSearchDataClassKey_89d7a0());

// Registers a creator of CombatDisableActionController objects with the combat object manager, under the key of the class.
static AutoRegisterCombatObject_ad750<CombatDisableActionController> g_CombatDisableActionControllerRegistration(
    GetCombatDisableActionControllerClassKey_8c21b0());
