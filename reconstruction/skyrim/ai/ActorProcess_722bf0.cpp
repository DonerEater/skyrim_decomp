// Source exposure: mixed (community declarations; CrashLogger PDB names; the run-time type information of the image; sibling source fnv_decomp and f3_decomp through gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x722bf0 ActorProcess::Function722bf0
// CI hash: 0x722bf0 ?Function722bf0@ActorProcess@@QEAAXPEAVActor@@@Z
// chairEvent, bedEvent, sleepEvent: GUESS(low)
// Adapted bodies: none
#include "ActorProcess_722bf0.h"

// Passes the names of the events for getting up to the actor's animation graph holder: the one for a chair while the actor
// sits, otherwise the ones for a bed and for sleep.
void ActorProcess::Function722bf0(Actor* a_subject)
{
    static BSFixedStringCI chairEvent(Text_19228f0);
    static BSFixedStringCI bedEvent(Text_1922900);
    static BSFixedStringCI sleepEvent(Text_1922910);

    // NOTE: original reads the actor without a null check.
    if (IsSitting(a_subject)) {
        a_subject->graphHolder.Function547c60(chairEvent);
    } else {
        a_subject->graphHolder.Function547c60(bedEvent);
        a_subject->graphHolder.Function547c60(sleepEvent);
    }
}
