// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing before the cited sibling body, which has the same logic with one more list, was read; the inlined list members and Function345c50 are named in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:17063
// 0x345aa0 TESObjectREFR::Function345aa0
// Adapted bodies: none in this file; those of the header are named there
#include "TESObjectREFR_345aa0.h"

// Moves a reference from the first list to the second one, which gets it only once.
void TESObjectREFR::Function345aa0(TESObjectREFR* a_ref)
{
    EnterCriticalSection(&gRefListLock);
    if (a_ref) {
        g_refList31dfbb8.Remove(a_ref, nullptr, nullptr);
        if (!Function345c50(a_ref)) {
            g_refList31dfbc8.AddHead(a_ref, nullptr, nullptr);
        }
    }
    LeaveCriticalSection(&gRefListLock);
}
