// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through hkMemoryAllocator_aa3a70.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbd9510 OwnedHavokBlock_bd9510::~OwnedHavokBlock_bd9510
// Adapted bodies: none
#include "OwnedHavokBlock_bd9510.h"

// Frees the block through the heap of the current thread.
OwnedHavokBlock_bd9510::~OwnedHavokBlock_bd9510()
{
    if (owns) {
        void* const owned = block;
        static_cast<hkMemoryRouter_bd9510*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->heap->sub_1409C7AF0(owned);
    }
}
