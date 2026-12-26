// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; through CombatBehaviorSavedData.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations and sibling decompilation code; community declarations).
// Code origin: from the pinned image listing; the class is declared in the merged CombatBehaviorSavedData.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorSavedData.h and CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// 0x8d4560 CombatBehaviorWaitBehindCover::Update
// CI hash: 0x8d4560 ?Update@CombatBehaviorWaitBehindCover@@QEAAXXZ
// Adapted bodies: none
// kPathingFailed, pathing, thread: GUESS(low)
#include "CombatBehaviorWaitBehindCover_8d4560.h"

// guess: the pathing state of a path that could not be followed
constexpr std::uint32_t kPathingFailed = 5;

// While the actor still follows a path, updates it: a failed path fails the behavior and ends it, and a path that has
// stopped running is dropped and the wait starts over. Without a path the behavior ends when the wait is over.
void CombatBehaviorWaitBehindCover::Update()
{
    if (object08) {
        static_cast<CombatPathing8d8da0*>(object08.get())->Function8d8da0();
        CombatPathing8d8da0* const pathing = static_cast<CombatPathing8d8da0*>(object08.get());
        if (pathing->unk14 == kPathingFailed) {
            CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
            thread->SetFailed(true);
            thread->Ascend();
        } else if (!pathing->IsRunning()) {
            object08 = nullptr;
            // NOTE: original starts the timer again with its own interval
            StartTimer(timer10, timer10.timer);
        }
    } else if (g_clock324430c - timer10.aiTimer > timer10.timer) {
        g_currentThread_tls_0x6a0->Ascend();
    }
}
