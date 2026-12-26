// Source exposure: mixed (community declarations through GString.h and GRefCountImplCore.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names except where labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd7d900 LoadTaskData_d7d900::AddFrameName
// Adapted bodies: none.
#include "LoadTaskData_d7d900.h"

// Under the frame lock, the label names the frame that is loading now. The log is not used.
void LoadTaskData_d7d900::AddFrameName(const GString& a_name, void* a_log)
{
    GLock::Locker lock(&frameLock);
    frameLabels.Set(a_name, frameLoading);
}
