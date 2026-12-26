// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78a780 ProcessLists::PopStackableEffects
// CI hash: 0x78a780 ?PopStackableEffects@ProcessLists@@QEAAXAEBQEAVBSTempEffect@@@Z
// Adapted bodies: none.
#include "ProcessLists_78a780.h"

// Brings the stackable effects that match an ended one up again.
void ProcessLists::PopStackableEffects(BSTempEffect* const& a_effect)
{
    BSSpinLockGuard guard(magicEffectsLock);
    magicEffects.ForEach([&](BSTempEffect* a_other) {
        if (a_other && a_other->GetStackable() && a_other->GetStackableMatch(a_effect)) {
            a_other->Pop();
        }
        return ForEachResult::kContinue;
    });
}
