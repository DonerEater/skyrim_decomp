// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; through NiStream_ee3980.h, CommonLibSSE-NG declarations, sibling source, symbol tables and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the class comes from the merged header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xee3be0 NiStream::~NiStream
// CI hash: 0xee3be0 ??1NiStream@@UEAA@XZ
// Adapted bodies: none
#include "NiStream_ee3be0.h"

// Closes the files, forgets the objects and deletes the work of the background thread.
NiStream::~NiStream()
{
    delete iStr;
    delete oStr;
    RemoveAllObjects();
    delete unk2F8;
}
