// Source exposure: mixed (sibling sources; community declarations; the pinned image listing; the sources of the included shared headers).
// Code origin: Function345aa0 drafted from the pinned image listing before f3blk_00500000_o2.cpp:17063, which has the same logic with one more list, was read; Function345c50 is adapted from the merged unit skyrim_shared/refs/TESObjectREFR_345c50.cpp
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:17063
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:4714
// Adapted bodies: TESObjectREFR::Function345c50, after the merged skyrim_shared/refs/TESObjectREFR_345c50.cpp; the shared headers name those of their helpers
// CRITICAL_SECTION, EnterCriticalSection, LeaveCriticalSection: OBSERVED; the Windows imports the listing calls
// g_refList31dfbb8, g_refList31dfbc8, gRefListLock, a_ref, a_section: GUESS(low)
// From the included headers, labelled there: TESObjectREFR (skyrim_shared/refs/TESObjectREFR_6b2000.h); BSSimpleList (bscore/BSSimpleList_3033e0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList_3033e0.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

struct CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* a_section);  // import at 0x17c8258
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* a_section);  // import at 0x17c8250

// Neighbouring global lists of references and the lock they share.
extern CRITICAL_SECTION             gRefListLock;      // data at 0x31dfb90
extern BSSimpleList<TESObjectREFR*> g_refList31dfbb8;  // data at 0x31dfbb8
extern BSSimpleList<TESObjectREFR*> g_refList31dfbc8;  // data at 0x31dfbc8

// Tells whether the second list holds the reference.
inline bool TESObjectREFR::Function345c50(TESObjectREFR* a_ref)
{
    bool found = false;
    EnterCriticalSection(&gRefListLock);
    if (a_ref) {
        for (BSSimpleList<TESObjectREFR*>* node = &g_refList31dfbc8; node; node = node->next) {
            if (node->item == a_ref) {
                found = true;
                break;
            }
        }
    }
    LeaveCriticalSection(&gRefListLock);
    return found;
}
