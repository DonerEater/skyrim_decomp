// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: hkbBehaviorJobQueueUtils_10e4b50::RegisterWithJobQueue.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10e4b50 hkbBehaviorJobQueueUtils_10e4b50::RegisterWithJobQueue
// CI hash: 0x10e4b50 ?RegisterWithJobQueue@hkbBehaviorJobQueueUtils_10e4b50@@SAXPEAVhkJobQueue_10e4b50@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141e10000_a_o2.cpp:748
// Adapted bodies: hkbBehaviorJobQueueUtils_10e4b50::RegisterWithJobQueue.
#include "hkbBehaviorJobQueueUtils_10e4b50.h"

// Fills the handler table and registers it under the behavior job type.
void hkbBehaviorJobQueueUtils_10e4b50::RegisterWithJobQueue(hkJobQueue_10e4b50* a_jobQueue)
{
    JobHandlers_10e4b50 handlers;
    handlers.processFuncCount = 3;
    handlers.popJobFunc = reinterpret_cast<void*>(&PopBehaviorJob_10e4b50);
    handlers.finishJobFunc = reinterpret_cast<void*>(&FinishBehaviorJob_10e4b50);
    handlers.processFuncs = g_behaviorProcessFuncs_10e4b50;
    g_behaviorProcessFuncs_10e4b50[0] = reinterpret_cast<void*>(&ProcessGenerateBehaviorGraphJob_10e4b50);
    g_behaviorProcessFuncs_10e4b50[1] = reinterpret_cast<void*>(&ProcessFinishJob_10e4b50);
    g_behaviorProcessFuncs_10e4b50[2] = reinterpret_cast<void*>(&ProcessUpdateCharacterJob_10e4b50);
    a_jobQueue->RegisterJobHandler(kBehaviorJob, handlers);
}
