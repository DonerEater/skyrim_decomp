// Source exposure: mixed (the pinned image listing and its run-time type information; through bscore/AutoMemContext.h, bscore/BSFixedString.h, bscore/BSTArray_3aa130.h, bscore/BSThread_ce3fa0.h, bscore/MemoryManager.h, bsmain/SettingT.h, unmapped/support/FreeFunction_6e4b30.h and unmapped/support/FreeFunction_ec1e10.h, CrashLogger PDB names, sibling names and CommonLibSSE-NG declarations, labelled there; singleton template declarations of bsscript/PathingCallbackMgr_9c1cd0.h and skyrim_shared/pathfinding/BSPathEventManager_1211670.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; singleton template as in bsscript/PathingCallbackMgr_9c1cd0.h and skyrim_shared/pathfinding/BSPathEventManager_1211670.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x60d740 SetupJobLists
// CI hash: 0x60d740 ?SetupJobLists@@YAXXZ
// 0x60ef30 JobListMaker::Function60ef30
// CI hash: 0x60ef30 ?Function60ef30@JobListMaker@@QEAAPEAVJobListWithEvent@@PEBUJobStep@@PEBDEI@Z
// priority, maker: GUESS(low)
// Adapted bodies: none.
// AutoMemContext: from bscore/AutoMemContext.h; BSFixedString: from bscore/BSFixedString.h; Setting, data, u: from bsmain/SettingT.h; Function6e4b30: from unmapped/support/FreeFunction_6e4b30.h; Functionec1e10: from unmapped/support/FreeFunction_ec1e10.h, labelled there
#include "FreeFunction_60d740.h"

#include "../bscore/AutoMemContext.h"
#include "../unmapped/support/FreeFunction_6e4b30.h"
#include "../unmapped/support/FreeFunction_ec1e10.h"

// Starts the thread that serves the job lists, then makes the lists of a frame one after the other.
void SetupJobLists()
{
    AutoMemContext context(0x59);
    Functionec1e10(1);
    g_poolThreads3220a98->Functionec1b40(0, 0x1A);
    g_poolThreads3220a98->Functionec1b40(1, 0xA);
    Function6e4b30(1);
    JobListManager::ServingThread::Create();

    const std::uint32_t priority = g_setting20b5230.data.u;
    JobListMaker        maker;
    JobListWithEvent*   list;
    g_jobLists3220a78.Append(maker.Function60ef30(g_steps20b4d00, kText_1906408, kFrameJobs, priority));
    list = new JobListWithEvent(BSFixedString(kText_1906420), kFrameJobs, priority, 0x80, 0, g_setting20b51c0.data.u, false);
    g_jobLists3220a10[2].reset(list);
    g_jobLists3220a78.Append(maker.Function60ef30(g_steps20b4d60, kText_1906430, kFrameJobs, priority));
    g_jobLists3220a78.Append(maker.Function60ef30(g_steps20b4d90, kText_1906448, kFrameJobs, priority));
    list = new JobListWithEvent(BSFixedString(kText_1906460), kFrameJobs, priority, 0x200, 0, g_setting20b51d8.data.u, false);
    g_jobLists3220a10[0].reset(list);
    g_jobLists3220a78.Append(maker.Function60ef30(g_steps20b4ed0, kText_1906478, kFrameJobs, priority));
    g_jobLists3220a78.Append(maker.Function60ef30(g_steps20b5000, kText_1906490, kFrameJobs, priority));
    g_jobLists3220a78.Append(maker.Function60ef30(g_steps20b50e0, kText_19064a8, kFrameJobs, priority));
    g_jobLists3220a78.Append(maker.Function60ef30(g_steps20b5150, kText_19064b8, kFrameJobs, priority));
    list = new JobListWithEvent(BSFixedString(kText_19064d0), kFrameJobs, priority, 0x80, 0, g_setting20b5208.data.u, false);
    g_jobLists3220a10[3].reset(list);
    list = new JobListWithEvent(BSFixedString(kText_19064e8), kFrameJobs, priority, 0x80, 0, g_setting20b5208.data.u, false);
    g_jobLists3220a10[4].reset(list);
    list = new JobListWithEvent(BSFixedString(kText_1906500), kFrameJobs, priority, 0x80, 0, g_setting20b5208.data.u, false);
    g_jobLists3220a10[5].reset(list);
    list = new JobListWithEvent(BSFixedString(kText_1906518), kFrameJobs, priority, 0x400, 0, g_setting20b5220.data.u, false);
    g_jobLists3220a10[6].reset(list);
    list = new JobListWithEvent(BSFixedString(kText_1906528), kFrameJobs, priority, 0x80, 0, g_setting20b5208.data.u, false);
    g_jobLists3220a10[11].reset(list);
    list = new JobListWithEvent(BSFixedString(kText_1906538), kFrameJobs, priority, 0x80, 0, g_setting20b5208.data.u, false);
    g_jobLists3220a10[12].reset(list);
    list = new JobListWithEvent(BSFixedString(kText_1906548), kFrameJobs, priority, 0x400, 0, g_setting20b5208.data.u, false);
    g_jobLists3220a10[7].reset(list);
    list = new JobListWithEvent(BSFixedString(kText_1906558), kFrameJobs, priority, 0x80, 0, g_setting20b5208.data.u, false);
    g_jobLists3220a10[8].reset(list);
    list = new JobListWithEvent(BSFixedString(kText_1906570), kFrameJobs, priority, 0x80, 0, g_setting20b5208.data.u, false);
    g_jobLists3220a10[9].reset(list);
    list = new JobListWithEvent(BSFixedString(kText_1906588), kFrameJobs, priority, 0x400, 0, g_setting20b5208.data.u, false);
    g_jobLists3220a10[10].reset(list);
    list = new JobListWithEvent(BSFixedString(kText_1906598), kFrameJobs, priority, 0x1000, 8, g_setting20b51f0.data.u, false);
    g_jobLists3220a10[1].reset(list);
}
