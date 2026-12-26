// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names and layouts; community declarations, also through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc3ab10 hkpConvexVerticesShape::~hkpConvexVerticesShape
// CI hash: 0xc3ab10 ??1hkpConvexVerticesShape@@UEAA@XZ
// Adapted bodies: none
#include "hkpConvexVerticesShape_c3ab10.h"

// Gives up the reference to the object at 0x88, if there is one. The two arrays then free themselves, last one first.
hkpConvexVerticesShape::~hkpConvexVerticesShape()
{
    if (unk88) {
        unk88->RemoveReference();
    }
}
