// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkbBehaviorJobQueueUtils_10e4b50::RegisterWithJobQueue, hkbBehaviorJobQueueUtils_10e4b50: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// RegisterWithJobQueue, PopBehaviorJob, FinishBehaviorJob, hkJobQueue_10e4b50, JobHandlers_10e4b50, RegisterJobHandler, ProcessGenerateBehaviorGraphJob, ProcessFinishJob, ProcessUpdateCharacterJob, g_behaviorProcessFuncs, processFuncs, processFuncCount, popJobFunc, finishJobFunc, kBehaviorJob, a_jobQueue, a_type, a_funcs: GUESS(low); installs the job handlers of the behavior jobs
#pragma once

struct JobHandlers_10e4b50 {
    void** processFuncs;   // 00
    int processFuncCount;  // 08
    void* popJobFunc;      // 10
    void* finishJobFunc;   // 18
};

// Partial view of hkJobQueue: handler registration. No data members: partial view of hkJobQueue.
class hkJobQueue_10e4b50 {
public:
    void RegisterJobHandler(int a_type, JobHandlers_10e4b50 a_funcs);  // callee at 0xbf9680
};

void PopBehaviorJob_10e4b50();                 // passed by address: 0x10e4be0
void FinishBehaviorJob_10e4b50();              // passed by address: 0x10e4c50
void ProcessGenerateBehaviorGraphJob_10e4b50();  // passed by address: 0xc41680
void ProcessFinishJob_10e4b50();               // passed by address: 0xc417f0
void ProcessUpdateCharacterJob_10e4b50();      // passed by address: 0xc41800

extern void* g_behaviorProcessFuncs_10e4b50[3];  // external: 0x3339a88

// The behavior jobs' link to the job queue.
struct hkbBehaviorJobQueueUtils_10e4b50 {
    static constexpr int kBehaviorJob = 7;

    static void RegisterWithJobQueue(hkJobQueue_10e4b50* a_jobQueue);  // compared: 0x10e4b50
};
