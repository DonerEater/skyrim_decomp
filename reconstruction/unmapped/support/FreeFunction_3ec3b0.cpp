// Source exposure: mixed (community declarations and FO4 PDB name through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; allocator accessor from bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x3ec3b0 ReleaseRefObject_3ec3b0
// Adapted bodies: none.
#include "FreeFunction_3ec3b0.h"

// Releases one reference to a_obj and deletes it when the count reaches zero.
void ReleaseRefObject_3ec3b0(RefObject_3ec3b0* a_obj)
{
    // Atomic decrement on shared object reference count.
    if (a_obj != nullptr && _InterlockedDecrement(&a_obj->refCount) == 0) {
        delete a_obj;
    }
}
