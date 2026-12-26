// Source exposure: mixed (CrashLogger PDB names; community declarations through the included hkpWorld_b5a190.h; the pinned image listing).
// Code origin: written from the pinned image listing; the job stand-ins and the timed call follow Function110b450 (reconstruction/bshavok/FreeFunction_c41680.cpp and .h) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc41730 Functionc41730
// Adapted bodies: Functionc41730, from Function110b450 (reconstruction/bshavok/FreeFunction_c41680.cpp) in open pull request 4096 (contrib/batch-54, commit 7d97c9fb04, same contributor, MIT).
#include "FreeFunction_c41730.h"

// Runs the behavior graph of the job with the values stored beside it, inside a timer list.
void Functionc41730(JobQueuec41680*, Jobc41680* a_job)
{
    hkTimerBeginList(g_timerList1a127e8, g_timerName19e4028);
    // The queue hands every kind of job over as the common base.
    const GraphRecordc41730* record = static_cast<Jobc41730*>(a_job)->unk10;
    record->behaviorGraph->generate(record->unk48, record->unk50, record->unk7A, record->unk70, false);
    hkTimerEndList();
}
