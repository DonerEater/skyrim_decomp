// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; permitted sibling game code and a sibling source, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the lock, the list and the handle check come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x4420d0 FreeFunction_4420d0
// CI hash: 0x4420d0 ?FreeFunction_4420d0@@YAXPEAVActor@@@Z
// Adapted bodies: none in this file; the included headers disclose their own.
// node, handle, cause, lock: GUESS(low); the other names are labelled in the header
#include "FreeFunction_4420d0.h"

// Goes through the listed causes and clears the actor handle and the origin of each one whose handle is still valid
// and is that of the given actor. The causes stay in the list.
void FreeFunction_4420d0(Actor* a_actor)
{
    BSSpinLockGuard            lock(g_lock31e7750);
    BSSimpleList<ActorCause*>* node = &g_list31e7740;
    std::uint32_t              handle;
    CreateHandle687400(a_actor, &handle);
    // An empty list is one node without an item and without a next node.
    while (node && (node->m_pkNext || node->m_item)) {
        ActorCause* const cause = node->m_item;
        node = node->m_pkNext;
        if (cause && BSPointerHandleManagerInterface<Actor>::IsValid(cause->actor) && cause->actor._handle == handle) {
            cause->actor._handle = g_invalidHandle219e55c;
            cause->origin = g_zeroPoint331c458;
        }
    }
}
