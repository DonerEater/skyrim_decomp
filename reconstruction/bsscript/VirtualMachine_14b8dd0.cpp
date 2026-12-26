// Source exposure: mixed (community headers; sibling decompilation code through VirtualMachine_14b8dd0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14b8dd0 BSScript::Internal::VirtualMachine::GetStackByID
// CI hash: 0x14b8dd0 ?GetStackByID@VirtualMachine@Internal@BSScript@@UEAA_NIAEAV?$BSTSmartPointer@VStack@BSScript@@@@@Z
// 0x14bb1c0 BSScript::Internal::VirtualMachine::TasksToJobs
// CI hash: 0x14bb1c0 ?TasksToJobs@VirtualMachine@Internal@BSScript@@UEAAXAEAVJobList@BSJobs@@@Z
// guard, tasklet: GUESS(low)
// Adapted bodies: BSSpinLock::Unlock, BSSpinLockGuard::BSSpinLockGuard, BSSpinLockGuard::~BSSpinLockGuard (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT) inlined through bscore/BSSpinLockGuard_14b8dd0.h
#include "VirtualMachine_14b8dd0.h"

// Shares the running script with this number; false when there is none.
bool BSScript::Internal::VirtualMachine::GetStackByID(std::uint32_t a_stackID, BSTSmartPointer<Stack>& a_stack)
{
    BSSpinLockGuard guard(runningStacksLock);
    a_stack.reset();
    return allRunningStacks.GetAt(a_stackID, a_stack);
}

// Hands every waiting tasklet to the threads.
void BSScript::Internal::VirtualMachine::TasksToJobs(BSJobs::JobList& a_jobList)
{
    BSSpinLockGuard guard(funcQueueLock);
    for (CodeTasklet* const tasklet : vmTasks) {
        a_jobList.QueueJob(&RunTasklet, tasklet, 0);
    }
    vmTasks.clear();
}
