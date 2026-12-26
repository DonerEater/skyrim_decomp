// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the lock lookup has the form of the merged FreeFunction_1555990.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15559d0 IsThreadRenderContextLocked
// CI hash: 0x15559d0 ?IsThreadRenderContextLocked@@YA_NXZ
// Adapted bodies: none.
#include "FreeFunction_15559d0.h"

// Tells whether the lock of the render context that the running thread uses is held.
bool IsThreadRenderContextLocked()
{
    return reinterpret_cast<RenderContext*>(g_threadRenderContexts)[g_renderContextIndex].lock.lockCount != 0;
}
