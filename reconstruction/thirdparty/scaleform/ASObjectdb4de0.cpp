// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the layout follows the merged units thirdparty/scaleform/ASGCScandb4570 and StringHandle_d07300.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdb4de0 ASObjectdb4de0::Unk_01
// Adapted bodies: none
#include "ASObjectdb4de0.h"

// Frees the list of children, gives up the string and lets the base release its own parts. Presumably the collector
// calls this instead of the destructor.
void ASObjectdb4de0::Unk_01()
{
    if (children) {
        g_globalHeap->Free(children->data);
        g_globalHeap->Free(children);
    }
    handle.~StringHandle();
    GASObject::Unk_01();
}
