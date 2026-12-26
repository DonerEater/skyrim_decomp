// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and community declarations through FreeFunction_1195520.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x117c4b0 SystemHeap117c4b0::AllocSystemMemory
// CI hash: 0x117c4b0 ?AllocSystemMemory@SystemHeap117c4b0@@QEAAPEAX_K@Z
// Adapted bodies: none
#include "SystemHeapRoot117c4b0.h"

// Leaves the request to the shared root.
void* SystemHeap117c4b0::AllocSystemMemory(std::size_t a_size)
{
    return g_heapRoot333fdf0->AllocSystemMemory(a_size);
}
