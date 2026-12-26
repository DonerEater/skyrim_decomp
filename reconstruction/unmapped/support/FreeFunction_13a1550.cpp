// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the text at the end follows FixedString in the merged unmapped/support/FixedString_1349f30.h.
// SPDX-License-Identifier: CC0-1.0
// 0x13a1550 Function13a1550
// CI hash: 0x13a1550 ?Function13a1550@@YAPEAVState13a1550@@XZ
// Adapted bodies: Text13a1550::Text13a1550, from FixedString::clear in unmapped/support/FixedString_1349f30.h
#include "FreeFunction_13a1550.h"

#include <new>

// Gets memory for the object from the allocation hook, clears it and constructs the object there.
State13a1550* Function13a1550()
{
    void* memory = g_allocator3356368.acquire(sizeof(State13a1550));
    return new (memory) State13a1550();
}
