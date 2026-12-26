// Source exposure: mixed (the pinned image listing; community declarations through bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x158ec50 Obj_158ec50::~Obj_158ec50
#include "FreeFunction_158ec50.h"

// Frees three heap buffers through MemoryManager and releases the trailing refcounted pointer.
Obj_158ec50::~Obj_158ec50()
{
    FreeMemory_158ec50(buf08);
    FreeMemory_158ec50(buf10);
    FreeMemory_158ec50(buf18);
}
