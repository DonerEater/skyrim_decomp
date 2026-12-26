// Source exposure: mixed (sibling decompilation and structures through the included header; the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the array that frees itself follows OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in open pull request 4108 (commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// Recipe reason: Havok is built with the older compiler and without exceptions; the image has no cleanup data for this function.
// 0xb6f4f0 hkpPhantom::~hkpPhantom
// CI hash: 0xb6f4f0 ??1hkpPhantom@@UEAA@XZ
// Adapted bodies: the destructor of OwningArray_b6f4f0, from OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in open pull request 4108 (commit 37670cbba4, same contributor, MIT).
#include "hkpPhantom_b6f4f0.h"

// Lets every phantom listener have a last call, which presumably tells it that the phantom goes away; the two listener
// arrays and the world object part then destroy themselves.
hkpPhantom::~hkpPhantom()
{
    Routine140A913B0();
}
