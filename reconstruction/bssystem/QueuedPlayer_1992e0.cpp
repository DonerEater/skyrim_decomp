// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1992e0 QueuedPlayer_1992e0::Process
// Adapted bodies: none.
#include "QueuedPlayer_1992e0.h"

// Runs the load step under the task's memory context; guess: both steps set it, as each task step does.
bool QueuedPlayer_1992e0::Process()
{
    AutoMemContext context(memoryContext);
    return ProcessLoaded();
}

// Runs the base step under the task's memory context; when it succeeds and a node is loaded, attaches it to the reference.
bool QueuedPlayer_1992e0::ProcessLoaded()
{
    AutoMemContext context(memoryContext);
    const bool loaded = ProcessBase_193770();
    if (loaded && node) {
        const BSPointerHandle<QueuedPlayer_1992e0Ref> handle = refHandle;
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<QueuedPlayer_1992e0Ref>> ref(handle);
        PublishAttach(ref.get(), node);
        Attach_198c30();
        PublishAttach(nullptr, nullptr);
    }
    return loaded;
}
