// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; permitted sibling game code; sibling source f3_decomp, cited for a resemblance only; sibling sources, through the included headers; the pinned image listing).
// Code origin: the constructors are written from the pinned image listing; the ActorCause class has the text of skyrim_shared/actors/ActorCause_441af0.h in open pull request 4546 (commit ec0ebcb349, same contributor, MIT); see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x441930 ActorCause::ActorCause()
// CI hash: 0x441930 ??0ActorCause@@QEAA@XZ
// 0x441cb0 ActorCause::ActorCause(Actor*)
// CI hash: 0x441cb0 ??0ActorCause@@QEAA@PEAVActor@@@Z
// Adapted bodies: BSSimpleList::AddHead, BSSimpleList::BSSimpleList and BSSimpleList::operator new follow the merged bscore/BSSimpleList_2409f0.h, which adapted them from fo4-private@1b765c70 src/BSCore/BSSimpleList.h:112.
#include "ActorCause_441930.h"

// A cause without an actor at the zero point. Takes the next id and puts the cause in front of the global list.
ActorCause::ActorCause() : actor(0)
{
    origin = g_zeroPoint331c458;
    refCount = 0;
    actorCauseID = g_nextCauseID31e7738++;
    BSSpinLockGuard lock(g_lock31e7750);
    g_list31e7740.AddHead(this);
}

// A cause for an actor at the place where the actor is, or one with the empty handle at the zero point when there is no actor.
// Takes the next id and puts the cause in front of the global list.
ActorCause::ActorCause(Actor* a_subject) : actor(0)
{
    if (a_subject) {
        origin = a_subject->data.location;
        actor = a_subject->CreateHandle687400();
    } else {
        origin = g_zeroPoint331c458;
        actor = ActorHandle(g_invalidHandle219e55c);
    }
    refCount = 0;
    actorCauseID = g_nextCauseID31e7738++;
    BSSpinLockGuard lock(g_lock31e7750);
    g_list31e7740.AddHead(this);
}
