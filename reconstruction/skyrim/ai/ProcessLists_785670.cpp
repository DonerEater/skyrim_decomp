// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x785670 ProcessLists::Function785670
// CI hash: 0x785670 ?Function785670@ProcessLists@@QEAAXXZ
// Adapted bodies: none.
#include "ProcessLists_785670.h"

// Detaches and drops the effects of the world and of magic, each list under its lock, then hands the rest of the work on, through the task queue when that is required.
void ProcessLists::Function785670()
{
    BSSpinLockGuard guard(globalEffectsLock);
    BSTempEffectArray& globals = globalTempEffects;
    globals.ForEach(DetachTempEffect789510);
    if (globals.QItems()) {
        globals.DestructItems(0, globals.QSize());
        globals.Free();
        globals.iSize = 0;
    }
    guard = BSSpinLockGuard(magicEffectsLock);
    BSTempEffectArray& magic = magicEffects;
    magic.ForEach(DetachTempEffect789510);
    if (magic.QItems()) {
        magic.DestructItems(0, magic.QSize());
        magic.Free();
        magic.iSize = 0;
    }
    if (TaskQueueInterface::IsTaskPoolRequired()) {
        g_taskQueue3242650->Function669220(true);
    } else {
        g_object21a3df8->Function1ff9d0(true);
    }
}
