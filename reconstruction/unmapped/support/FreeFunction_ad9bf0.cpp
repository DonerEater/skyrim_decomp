// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; unmapped/support/hkbWorld_ad98a0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xad9bf0 hkbWorld::stepMultithreaded
// CI hash: 0xad9bf0 ?stepMultithreaded@hkbWorld@@QEAAXMPEAVhkJobQueue@@PEAVhkJobThreadPool@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1418c0000_2_o2.cpp:296
// Adapted bodies: hkbWorld::stepMultithreaded, from src/f4staging/f4blk_1418c0000_2_o2.cpp (0x1418c2540) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ad9bf0.h"

// Steps the world on the job queue and thread pool, one stage of jobs after another, inside a list of timers.
void hkbWorld::stepMultithreaded(float deltaTime, hkJobQueue* jobQueue, hkJobThreadPool* threadPool)
{
    constexpr int kJobCount = 21;
    JobThreadPool_ad9bf0* pool = reinterpret_cast<JobThreadPool_ad9bf0*>(threadPool);

    hkTimerBeginList_ad9bf0(g_timerStepMultithreaded19c10f0, g_timerStepBegin19c0d60);
    Functionad9dc0(this, deltaTime);
    hkTimerCommandAdd(g_timerStepJobs19c1110);
    int count = 0;
    while (Functionad9e20(this, jobQueue)) {
        pool->Unk_03(jobQueue, kJobCount);
        Calleebf9330(jobQueue);
        pool->Unk_04();
        ++count;
        if (count == 1) {
            hkTimerCommandAdd(g_timerStepSecond19c1120);
        } else if (count == 2) {
            hkTimerCommandAdd(g_timerStepThird19c1130);
        }
    }
    hkTimerCommandAdd(g_timerEnd);
}
