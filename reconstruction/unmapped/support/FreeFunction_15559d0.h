// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and CommonLibSSE-NG declarations through the included header).
// Code origin: original reconstruction from the pinned image listing; the lock lookup has the form of the merged FreeFunction_1555990, whose types and globals are used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsThreadRenderContextLocked: GUESS(low)
// RenderContext, BSSpinLock, g_threadRenderContexts, g_renderContextIndex: from FreeFunction_1555990.h, which labels them
#pragma once

#include "FreeFunction_1555990.h"

bool IsThreadRenderContextLocked();  // compared: 0x15559d0
