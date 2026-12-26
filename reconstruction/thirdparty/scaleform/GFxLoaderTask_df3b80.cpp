// Source exposure: mixed (community headers; CrashLogger PDB names; sibling source f4_decomp, through GFxLoaderImpl_df69b0; the pinned image listing).
// Code origin: adapted from the merged unit thirdparty/scaleform/GFxLoaderImpl_df69b0 (the removal from the task list); the rest is from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf3b80 GFxLoaderTask::~GFxLoaderTask
// Adapted bodies: the removal of the task, from GFxLoaderImpl::UnRegisterLoadProcess of the merged unit thirdparty/scaleform/GFxLoaderImpl_df69b0, which adapts it from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "GFxLoaderTask_df3b80.h"

// Takes the task off its loader's list while holding the loader's lock, then gives up the load states.
GFxLoaderTask::~GFxLoaderTask()
{
    // NOTE: original reads the loader without a null check of loadStates, which it checks below
    GFxLoaderImpl* loader = loadStates->loader;
    {
        GLock::Locker guard(&loader->LoadProcessesLock);
        for (LoadProcessNode* node = loader->LoadProcesses.next;
             node != reinterpret_cast<LoadProcessNode*>(&loader->LoadProcesses); node = node->next) {
            if (node->value == this) {
                node->prev->next = node->next;
                node->next->prev = node->prev;
                g_globalHeap3275ae0->Free(node);
                break;
            }
        }
    }
    if (loadStates) {
        loadStates->Release();
    }
}
