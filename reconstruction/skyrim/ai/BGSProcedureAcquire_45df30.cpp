// Source exposure: mixed (community headers through the shared bscore/BSReadWriteLock.h; the pinned image listing; two sibling helpers the origin check flagged as similar, not opened).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x45df30 BGSProcedureAcquire_45df30::Update
// Adapted bodies: none known. The origin check reports TestBit as similar to two sibling helpers (see the header); it was written from the cookbook rule 16 form.
#include "BGSProcedureAcquire_45df30.h"

// Mark the actor busy; in the one movement mode, acquire unless the actor carries the blocking extra data
// (a flag forces the acquire); clear the mark again once the procedure is done.
void BGSProcedureAcquire_45df30::Update(BGSProcedureAcquire_45df30ExecState* a_state)
{
    BGSProcedureAcquire_45df30Actor* actor = a_state->context->actor;
    actor->actorState.stateFlags |= 4;
    if (actor->actorState.GetMoveModeBits_6e1530(0x200) && !actor->actorState.GetMoveModeBits_6e1530(0x400)) {
        if (TestBit(actor->flags, 1) || !actor->extraList.HasType(0xA9)) {
            Acquire_45dd80(a_state);
        }
    }
    if (a_state->done) {
        actor->actorState.stateFlags &= ~4u;
    }
}
