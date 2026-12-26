// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; BindTaskData::SetState and the lock and wait members follow the merged thirdparty/scaleform/GFxMovieBindProcess_d81780, and the emptying of the set comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7c1b0 GFxMovieBindProcess::~GFxMovieBindProcess
// CI hash: 0xd7c1b0 ??1GFxMovieBindProcess@@UEAA@XZ
// Adapted bodies: BindTaskData::SetState from GFxMovieBindProcess::OnAbandon of the merged thirdparty/scaleform/GFxMovieBindProcess_d81780.cpp (MIT); GPtr::~GPtr from the merged bscore/MemoryContextImpl_d7d810.h (MIT); BindMutex::Locker::Locker and BindMutex::Locker::~Locker resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GAtomic.cpp:7 to 16 (MIT).
#include "GFxMovieBindProcess_d7c1b0.h"

// Reports a binding that still runs as failed, lets go of everything it worked on, and tells the threads that wait
// for the movie that loading is over.
GFxMovieBindProcess::~GFxMovieBindProcess()
{
    GPtr<GFxLoadUpdateSync> sync(bindTaskData ? bindTaskData->updateSync : nullptr);
    if (bindTaskData) {
        if (bindTaskData->taskState == kBindRunning) {
            bindTaskData->SetState(kBindFailed);
        }
        bindTaskData.Clear();
    }
    delete unk58;
    imagePacker.Clear();
    if (sync) {
        sync->NotifyFinished();
    }
}
