// Source exposure: mixed (the listing of the pinned image and its run-time type information; community declarations through AutoRegisterFactory.h).
// Code origin: written from the pinned image listing; the managers follow BSTCreateFactoryManager in the merged unmapped/support/FreeFunction_46d710.h, the registrations follow AutoRegisterFactory in the merged skyrim/ai/combat/AutoRegisterCombatMagicCaster_84a8c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: FactoryMap860230 and GetSingleton, after BSTCreateFactoryManager in the merged unmapped/support/FreeFunction_46d710.h; AutoRegisterFactory and Register, after the merged skyrim/ai/combat/AutoRegisterCombatMagicCaster_84a8c0.h
// AutoRegisterCombatPathingRequestGeneric, CombatPathingGoalPolicyFindAttackLocation, BSTCreateFactoryManager, CombatObject: EXE_RTTI
// GetSingleton, instance: GUESS(low)
// Sentinel_20b96b0: GUESS(low); from leaves/StaticZeroTable.h
#pragma once

#include "AutoRegisterCombatPathingRequestGeneric.h"
#include "AutoRegisterCombatPathingRequestGeneric_860230.h"

class CombatPathingGoalPolicyFindAttackLocation;

// Starts without a creator.
inline BSTCreateFactoryManager<unsigned int, CombatObject, 256>::BSTCreateFactoryManager() :
    FactoryMap860230(Sentinel_20b96b0)
{
}

// The body that the registrations of this header and of the units that include it expand in place. The other two
// registrations call the separate copy, so the shared header only declares it.
// noexcept: for the reason given at the declaration, in AutoRegisterCombatPathingRequestGeneric_860230.h
inline BSTCreateFactoryManager<unsigned int, CombatObject, 256>* BSTCreateFactoryManager<unsigned int, CombatObject, 256>::GetSingleton() noexcept
{
    static BSTCreateFactoryManager instance;
    return &instance;
}
