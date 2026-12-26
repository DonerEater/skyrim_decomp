// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbfe620 ListObject_bfe620::CreateInstance
// Adapted bodies: none
#include "ListObject_bfe620.h"

// Makes an object in the heap of the current thread.
ListObject_bfe620* ListObject_bfe620::CreateInstance()
{
    hkMemoryRouter* const router = static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot));
    void* const           block = router->heap->BlockAlloc(sizeof(ListObject_bfe620));
    return new (block) ListObject_bfe620;
}
