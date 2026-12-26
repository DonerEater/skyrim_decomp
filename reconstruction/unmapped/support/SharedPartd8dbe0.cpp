// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd8dbe0 SharedPartd8dbe0::SharedPartd8dbe0
// CI hash: 0xd8dbe0 ??0SharedPartd8dbe0@@QEAA@PEAVGMemoryHeap@@_N@Z
// Adapted bodies: none.
#include "SharedPartd8dbe0.h"

// Builds the object with two empty strings on the given heap.
SharedPartd8dbe0::SharedPartd8dbe0(GMemoryHeap* a_heap, bool a_flag) :
    unk10(nullptr),
    unk18(nullptr),
    size(100, 100),
    unk28(1),
    heap(a_heap),
    unk38(1),
    unk40(a_heap),
    unk50(a_heap),
    unk60(nullptr),
    unk68(nullptr),
    unk80(a_flag)
{
}
