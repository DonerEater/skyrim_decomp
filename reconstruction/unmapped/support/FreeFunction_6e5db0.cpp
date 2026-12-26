// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; the job list steps follow Job_Actor_animation in unmapped/support/FreeFunction_6e5170.cpp (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e5db0 Job_Non_render_safe_AI
// CI hash: 0x6e5db0 ?Job_Non_render_safe_AI@@YAXPEAX@Z
// Adapted bodies: Job_Actor_animation (unmapped/support/FreeFunction_6e5170.cpp, CC0-1.0)
#include "FreeFunction_6e5db0.h"

// Runs with the bit of this thread set in the shared mask. Signals the start event and, between two calls that switch
// something of the process lists on and off, hands them job list 9, submits the list, finishes it, clears it, and calls
// the process lists, the player and the player's process once each. Signals a second event, calls the main object and
// signals the last event. That the process lists put their jobs on the list is a guess.
void Job_Non_render_safe_AI(void*)
{
    ThreadBitScope threadBitScope;
    JobList* const list = GetJobListByIndex(kSafeAIJobList);
    {
        ThreadBitScope listBitScope;
        Functionec1d30(kSafeAIStartEvent);
        g_processLists219e570->Function783f20(true);
        {
            JobScope scope(list);
            g_processLists219e570->Function783f40(list);
        }
        list->Submit(nullptr, false);
        list->Finish();
        list->CallClear();
        g_processLists219e570->Function784770(g_frameSeconds3275608);
        g_player3230778->sub_1406A4EA0();
        g_player3230778->GetCurrentProcess()->Function720d90(g_player3230778);
        g_processLists219e570->Function783f20(false);
        Functionec1d30(kSafeAIListDoneEvent);
    }
    Main::singleton->Function65b1f0();
    Functionec1d30(kSafeAIDoneEvent);
}
