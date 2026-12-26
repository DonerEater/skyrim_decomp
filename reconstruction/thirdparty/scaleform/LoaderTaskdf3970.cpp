// Source exposure: mixed (community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation through ScaleformHeape43af0_e43af0.h; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf3970 LoaderTaskdf3970::LoaderTaskdf3970
// CI hash: 0xdf3970 ??0LoaderTaskdf3970@@QEAA@PEAVLoadStatesdf3970@@W4TaskId@Taskd3d990@@@Z
// Adapted bodies: none.
#include "LoaderTaskdf3970.h"

// Keeps the load states and enters the task into the list of their loader. NOTE: original quirk: the loader is read without a null check of a_loadStates.
LoaderTaskdf3970::LoaderTaskdf3970(LoadStatesdf3970* a_loadStates, TaskId a_id) :
    Taskd3d990(a_id)
{
    if (a_loadStates) {
        a_loadStates->AddRef();
    }
    loadStates = a_loadStates;
    loadStates->loader->RegisterLoadProcess(this);
}
