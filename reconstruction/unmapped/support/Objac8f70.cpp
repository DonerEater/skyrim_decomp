// Source exposure: mixed (the pinned image listing; the names of the CrashLogger PDB; through bshavok/hkPointerMapStorage_b08ae0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xac8f70 Objac8f70::AddBodyac8f70
// CI hash: 0xac8f70 ?AddBodyac8f70@Objac8f70@@QEAAXPEBVhkpRigidBody@@@Z
// Adapted bodies: none
#include "Objac8f70.h"

// Remembers a body when it is part of the ragdoll.
void Objac8f70::AddBodyac8f70(const hkpRigidBody* a_body)
{
    if (ragdoll && ragdoll->FindBodyacad50(a_body) != -1) {
        bodies.Insert(g_containerAllocator20bce08, reinterpret_cast<std::uint64_t>(a_body), 1);
    }
}
