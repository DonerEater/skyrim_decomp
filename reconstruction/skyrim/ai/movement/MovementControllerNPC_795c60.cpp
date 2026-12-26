// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via the included shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x795c60 MovementControllerNPC_795c60::PlayIdle
// 0x795d90 MovementControllerNPC_795c60::StopIdle
// Adapted bodies: none.
#include "MovementControllerNPC_795c60.h"

// guess: replaces the pending idle request with a new play-idle message and lets the controller act on it.
void MovementControllerNPC_795c60::PlayIdle(const IdleName_795c60& a_name, const IdleData_795c60& a_idle, const IdleTarget_795c60& a_target)
{
    BSSpinLockGuard guard(unk1A0);
    MovementMessage_795c60* message = new PlayIdleMessage_795c60(a_name, a_idle, a_target);
    MovementMessage_795c60* old = unk1B0.ptr;
    if (message != old) {
        if (message) {
            _InterlockedIncrement(&message->refCount);  // the new holder takes a reference atomically
        }
        unk1B0.ptr = message;
        if (old && old->DecRef() == 0) {
            delete old;
        }
    }
    Function798c30();
}

// guess: drops the pending idle request, either from the queued messages or from the animation file loader.
void MovementControllerNPC_795c60::StopIdle()
{
    {
        BSSpinLockGuard guard(unk1A0);
        if (unk188.QSize() != 0) {
            Helper_6bd610(&unk188, true);
            Helper_799de0(&movementMessages, PlayIdleMessage_795c60::QClassType_121a9c0(), &unk170);
        } else if (unk1A8) {
            g_animationFiles_31e0b30->Functionbe7920(unk1A8);
        }
        unk1A8 = nullptr;
        unk1B0.Reset();
    }
    if (MovementQuery_795c60* query = QueryInterface(&g_unk_3350a38)) {
        query->Slot02();
    }
}
