// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through MemoryManager.h, community declarations and symbol-file names; through NiNode_ee1330.h, community declarations, CrashLogger PDB names, sibling sources and symbol-file names; through NiPointer.h, community declarations and sibling sources; through BSExtraData_185420.h, community declarations)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x185420 ExtraEditorRef3DData::~ExtraEditorRef3DData
// CI hash: 0x185420 ??1ExtraEditorRef3DData@@UEAA@XZ
// Adapted bodies: none
#include "ExtraEditorRef3DData_185420.h"

// Both objects leave their parents before they are given up.
ExtraEditorRef3DData::~ExtraEditorRef3DData()
{
    if (data3D) {
        if (data3D->parent) {
            data3D->parent->DetachChild2(data3D);
        }
        data3D = nullptr;
    }
    if (dataBound) {
        if (dataBound->parent) {
            dataBound->parent->DetachChild2(dataBound);
        }
        dataBound = nullptr;
    }
}
