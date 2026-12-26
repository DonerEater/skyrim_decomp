// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations, CrashLogger PDB names and public symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c8730 SharedCache7c8730::FindOrLoad
// CI hash: 0x7c8730 ?FindOrLoad@SharedCache7c8730@@QEAA_NAEBQEBXAEAV?$BSTSmartPointer@VCountedObject@@@@@Z
// Adapted bodies: none here; the lock functions that are inlined are the adapted ones of the included bscore headers.
#include "SharedCache7c8730.h"

// Gives the object of a key; one that is not in the map yet is loaded and added.
bool SharedCache7c8730::FindOrLoad(const void* const& a_key, BSTSmartPointer<CountedObject>& a_out)
{
    bool                  isFound = true;
    const BSSpinLockGuard guard(lock);
    if (!map.Find(a_key, a_out)) {
        if (Load7c7370(a_key, g_text3250840, a_out)) {
            NoOpPreviousValueFunctor<BSTSmartPointer<CountedObject>> previous;
            map.table.SetAtImpl(a_key, a_out, previous);
        } else {
            isFound = false;
        }
    }
    return isFound;
}
