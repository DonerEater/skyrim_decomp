// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code through CombatBehaviorController_86dd40.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x86dd40 CombatBehaviorController::UpdateThread
// CI hash: 0x86dd40 ?UpdateThread@CombatBehaviorController@@QEAAXPEAVCombatBehaviorThread@@@Z
// previous: GUESS(low)
// Adapted bodies: none
#include "CombatBehaviorController_86dd40.h"

// Runs a thread until it has to wait, and forgets it when it has no node left.
void CombatBehaviorController::UpdateThread(CombatBehaviorThread* a_thread)
{
    if ((a_thread->flags & (CombatBehaviorThread::kWaiting | CombatBehaviorThread::kUnk1)) == 0) {
        CombatBehaviorThread* const previous = g_currentThread_tls_0x6a0;
        g_currentThread_tls_0x6a0 = a_thread;
        while (!a_thread->Update()) {
        }
        if (!a_thread->currentNode) {
            const std::uint32_t index = activeThreads.Find(a_thread);
            if (index != BSTArray<CombatBehaviorThread*>::kNoIndex) {
                activeThreads.RemoveAt(index);
            }
        }
        g_currentThread_tls_0x6a0 = previous;
    }
}
