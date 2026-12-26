// Source exposure: mixed (the pinned image listing; sibling sources; CrashLogger PDB names; community declarations; the image's run-time type information; the sources of the included shared headers).
// Code origin: reconstruction from the pinned image listing, with its outline taken from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141cf0000_6_o2.cpp:637
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xffdd60 BSProceduralLightningController::Functionffdd60
// Adapted bodies: Functionffdd60, from the unnamed function at the cited place (CC0-1.0); SetTasklet, from the matched BSProceduralLightningController_ffdf10.cpp
#include "BSProceduralLightningController_ffdd60.h"

// Makes the task group and the task that builds the bolt, unless the controller has them already.
void BSProceduralLightningController::Functionffdd60()
{
    if (!taskGroupHandle.data) {
        BSWin32TaskletManager::GetSingleton()->CreateTaskGroup(taskGroupHandle);
    }
    if (!tasklet) {
        BSProceduralLightningTasklet* newTasklet = new BSProceduralLightningTasklet(counts, shape);
        BSTasklet task(newTasklet);
        BSWin32TaskletManager::GetSingleton()->OpenTaskGroup(taskGroupHandle);
        BSWin32TaskletManager::GetSingleton()->AttachTask(taskGroupHandle, task, 0);
        BSWin32TaskletManager::GetSingleton()->CloseTaskGroup(taskGroupHandle);
        SetTasklet(newTasklet);
    }
}
