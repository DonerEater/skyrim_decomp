// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; symbol files; community headers; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x64f2a0 GarbageCollector_64f2a0::RemoveObjectHandle64f2a0
// CI hash: 0x64f2a0 ?RemoveObjectHandle64f2a0@GarbageCollector_64f2a0@@QEAAXAEBI@Z
// Adapted bodies: none.
#include "GarbageCollector_64f2a0.h"

// Takes an object handle out of the list of objects that wait for their deletion.
void GarbageCollector_64f2a0::RemoveObjectHandle64f2a0(const std::uint32_t& a_handle)
{
    garbageCollection->lock.Lock();
    const std::uint32_t index = event_source_send::Find(garbageCollection->objectHandles, a_handle);
    if (index != ~0u) {
        garbageCollection->objectHandles.RemoveFast(index);
    }
    garbageCollection->lock.Unlock();
}
