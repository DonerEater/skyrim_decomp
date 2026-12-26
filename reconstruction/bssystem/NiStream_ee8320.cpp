// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee8320 NiStream::Functionee8320
// CI hash: 0xee8320 ?Functionee8320@NiStream@@QEAAXXZ
// Adapted bodies: none
#include "NiStream_ee8320.h"

// Starts loading the file on a thread of its own.
void NiStream::Functionee8320()
{
    load = 0xFFFFFFFFu;
    if (!unk2F8) {
        unk2F8 = new BackgroundLoadProcedure(this);
    }
    unk2F0 = NiStreamBackgroundTask::Create(unk2F8, kDefaultStackSize);
    unk2F0->SetAffinity(ThreadProcessors(kLoadProcessor, kLoadProcessors));
    if (inputFilePath[0]) {
        unk2F0->SetName(inputFilePath);
    }
    unk2F0->SetPriority(unk300);
    unk2F0->Resume();
    unk2D8 = kLoading;
}
