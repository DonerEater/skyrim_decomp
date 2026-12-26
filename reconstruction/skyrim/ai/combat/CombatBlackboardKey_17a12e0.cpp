// Source exposure: mixed (the pinned image listing; its run-time type information; the sources of the included header, named there).
// Code origin: original; the class and its getter come from CombatBlackboardKey_84c6c0.h (0x84c6c0, the merged unit)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x17a12e0 CombatBlackboardManager_84c6c0::QInstance, teardown of its static instance
// CI hash: 0x17a12e0 ??__Finstance@?1??QInstance@CombatBlackboardManager_84c6c0@@SAAEAV1@XZ@YAXXZ
// Adapted bodies: the instantiation line, from skyrim/ai/combat/CombatBlackboardKey_84c6c0.cpp
#include "CombatBlackboardKey_17a12e0.h"

// A user of the static object: this constructor, compared by the unit of the included header, adds the key to the manager that
// the getter makes on first use. The compared function destroys that manager at exit: first the flags, then the keys.
template CombatBlackboardKey<AITimer>::CombatBlackboardKey(const char* a_name);
