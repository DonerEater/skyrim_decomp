// Source exposure: mixed (the image's run-time type information; the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code).
// Code origin: written from the pinned image listing; the path object and its test follow the merged CombatBehaviorPathing in skyrim/ai/combat/CombatBehaviorSavedData.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x88ead0 CombatBehaviorFindAllyAttackLocation_88ead0::Update
// CI hash: 0x88ead0 ?Update@CombatBehaviorFindAllyAttackLocation_88ead0@@QEAAXXZ
// Adapted bodies: CombatPathing8d8da0::IsRunning, from skyrim/ai/combat/CombatBehaviorSavedData.h
#include "CombatBehaviorFindAllyAttackLocation_88ead0.h"

// Fails and returns to the parent node when the path failed, and returns to it without failing when the path is no longer
// followed. Otherwise, when more than a quarter of a second has passed since the last check, returns to the parent node if
// the combat state's byte at 0x09 is set, and restarts the timer in either case.
void CombatBehaviorFindAllyAttackLocation_88ead0::Update()
{
    pathing->Function8d8da0();
    const std::uint32_t status = pathing->unk14;
    if (status == kStatusFailed) {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        thread->SetFailed(true);
        thread->Ascend();
    } else if (!CombatPathing8d8da0::IsRunning(status)) {
        g_currentThread_tls_0x6a0->Ascend();
    } else if (checkTimer.IsExpired()) {
        CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        if (thread->controller->combatController->state->unk09) {
            thread->Ascend();
        }
        checkTimer = AITimer(g_clock324430c, kCheckInterval);
    }
}
