// Source exposure: mixed (community declarations; CrashLogger PDB names; Fallout 4 PDB names and sibling source f3_decomp, both through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: written from the pinned image listing; the lock follows the merged unit bscore/BSTEventSource_cf2b60, the handle constructor follows skyrim_shared/actors/Actor_68fb00
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: BSSpinLock::Lock and BSSpinLockGuard from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT), in the form of the merged unit bscore/BSTEventSource_cf2b60 (MIT); ActorHandle::ActorHandle follows TESObjectREFR::GetHandle in the merged unit skyrim_shared/actors/Actor_68fb00 (MIT)
// 0x688ba0 Actor::SetProcessLevel
// CI hash: 0x688ba0 ?SetProcessLevel@Actor@@QEAA_NW4PROCESS_TYPE@@@Z
#include "Actor_688ba0.h"

// Moves the actor to another process level while the lock is held. For kNone the process is destroyed, if there is one; for
// the other levels a missing process is created first, and the level's own function is called when the level differs from
// the current one. Returns that function's result, true when a process was destroyed, and otherwise false.
bool Actor::SetProcessLevel(PROCESS_TYPE a_level)
{
    BSSpinLockGuard locker(g_processLevelLock3242780);
    bool changed = false;
    if (a_level == PROCESS_TYPE::kNone) {
        if (currentProcess) {
            changed = true;
            const PROCESS_TYPE oldLevel = static_cast<PROCESS_TYPE>(currentProcess->processLevel);
            g_processLists219e570->Function77a940(ActorHandle(this), oldLevel);
            Function17fcd0(nullptr, false);
            delete currentProcess;
            currentProcess = nullptr;
        }
    } else {
        if (!currentProcess) {
            currentProcess = new ActorProcess;
            g_processLists219e570->Function77a890(ActorHandle(this), PROCESS_TYPE::kLow);
        }
        if (GetProcessLevel() != a_level) {
            switch (a_level) {
            case PROCESS_TYPE::kHigh:
                changed = MoveToHigh();
                break;
            case PROCESS_TYPE::kMiddleHigh:
                changed = MoveToMiddleHigh();
                break;
            case PROCESS_TYPE::kMiddleLow:
                changed = MovetoMiddleLow();
                break;
            case PROCESS_TYPE::kLow:
                changed = MovetoLow();
                break;
            }
        }
    }
    return changed;
}
