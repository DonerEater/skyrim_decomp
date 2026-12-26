// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x563a50 CombatController563a50::UpdateAimControllers
// CI hash: 0x563a50 ?UpdateAimControllers@CombatController563a50@@QEAAXXZ
// Adapted bodies: none.
#include "CombatController563a50.h"

// Guess: picks the usable aim controller with the highest value for each of the two priorities.
void CombatController563a50::UpdateAimControllers()
{
    BSSpinLockGuard            guard(aimControllerLock);
    CombatAimController563a50* best1 = nullptr;
    std::uint32_t              bestValue1 = 0;
    CombatAimController563a50* best2 = nullptr;
    std::uint32_t              bestValue2 = 0;
    for (std::uint32_t i = 0; i < aimControllers.size; ++i) {
        CombatAimController563a50* controller = aimControllers[i];
        if (controller->IsFlagClear(kExcludedBit563a50) && controller->IsFlagSet(kUsableBit563a50)) {
            const std::uint32_t value2 = controller->Function80a290(controller->priority2);
            if (value2 > bestValue2) {
                bestValue2 = value2;
                best2 = controller;
            }
            const std::uint32_t value1 = controller->Function80a290(controller->priority1);
            if (value1 > bestValue1) {
                bestValue1 = value1;
                best1 = controller;
            }
        }
    }
    currentAimController = best1;
    previousAimController = best2;
}
