// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code through CombatBehaviorController_86dd40.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x86de50 CombatBehaviorController::Abort
// CI hash: 0x86de50 ?Abort@CombatBehaviorController@@QEAAXXZ
// Adapted bodies: none
#include "CombatBehaviorController_86de50.h"

// Ends the first thread together with everything it still has to run.
void CombatBehaviorController::Abort()
{
    if (defaultThread) {
        if (defaultThread->currentNode) {
            queued.Push(defaultThread);
            defaultThread->Abort();
            while (queued.size != 0) {
                UpdateThread(queued.Pop());
            }
        }
        delete defaultThread;
        defaultThread = nullptr;
    }
}
