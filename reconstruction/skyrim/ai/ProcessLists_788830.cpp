// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x788830 ProcessLists::AddTempEffect
// CI hash: 0x788830 ?AddTempEffect@ProcessLists@@QEAAXPEAVBSTempEffect@@@Z
// Adapted bodies: none.
#include "ProcessLists_788830.h"

// Puts an effect in the list for its kind. Only one effect of the interface is shown at a time.
void ProcessLists::AddTempEffect(BSTempEffect* a_effect)
{
    if (a_effect) {
        if (a_effect->IsReferenceEffect()) {
            if (a_effect->IsInterfaceEffect()) {
                BSSpinLockGuard guard(interfaceEffectsLock);
                if (interfaceEffects.QSize() != 0) {
                    interfaceEffects.Clear(true);
                }
                interfaceEffects.Add(a_effect);
            } else {
                BSSpinLockGuard guard(magicEffectsLock);
                PushStackableEffects(a_effect);
                magicEffects.Add(a_effect);
            }
        } else {
            BSSpinLockGuard guard(globalEffectsLock);
            globalTempEffects.Add(a_effect);
        }
    }
}
