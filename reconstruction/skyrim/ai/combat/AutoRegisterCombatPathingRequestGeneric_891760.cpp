// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: written from the pinned image listing; the managers follow BSTCreateFactoryManager in the merged unmapped/support/FreeFunction_46d710.h, the registrations follow AutoRegisterFactory in the merged skyrim/ai/combat/AutoRegisterCombatMagicCaster_84a8c0.h; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x891760 AutoRegisterCombatPathingRequestGeneric::AutoRegisterCombatPathingRequestGeneric
// CI hash: 0x891760 ??0?$AutoRegisterCombatPathingRequestGeneric@VCombatPathingGoalPolicyFindAttackLocation@@VCombatPathingSearchPolicyStandard@@VCombatPathDestinationNone@@@@QEAA@XZ
// Adapted bodies: FactoryMap860230 and GetSingleton, after BSTCreateFactoryManager in the merged unmapped/support/FreeFunction_46d710.h; AutoRegisterFactory and Register, after the merged skyrim/ai/combat/AutoRegisterCombatMagicCaster_84a8c0.h
#include "AutoRegisterCombatPathingRequestGeneric_891760.h"

// Registers what a combat path needs to find a location to attack from.
template AutoRegisterCombatPathingRequestGeneric<CombatPathingGoalPolicyFindAttackLocation, CombatPathingSearchPolicyStandard, CombatPathDestinationNone>::AutoRegisterCombatPathingRequestGeneric();
