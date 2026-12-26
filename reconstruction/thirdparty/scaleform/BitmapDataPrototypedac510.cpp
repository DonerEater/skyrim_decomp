// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: the split into an object and its prototype follows the merged 0xd855b0 (reconstruction/unmapped/support/MovieClipLoaderPrototype_d855b0.h); offsets and callees are read from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdac510 BitmapDataPrototypedac510::~BitmapDataPrototypedac510
// CI hash: 0xdac510 ??1BitmapDataPrototypedac510@@UEAA@XZ
// 0xdac870 BitmapDataObjectdac510::Unk_01
// CI hash: 0xdac870 ?Unk_01@BitmapDataObjectdac510@@UEAAXXZ
// Adapted bodies: BitmapDataPrototypedac510::~BitmapDataPrototypedac510 from the class MovieClipLoaderPrototype_d855b0 of the merged unmapped/support/MovieClipLoaderPrototype_d855b0.h (MIT).
#include "BitmapDataPrototypedac510.h"

// Destroys the prototype part, gives back the two resources, the second one first, and destroys the script object.
BitmapDataPrototypedac510::~BitmapDataPrototypedac510() {}

// Lets go of both resources early, then does the same step of the base object.
void BitmapDataObjectdac510::Unk_01()
{
    first.Clear();
    second.Clear();
    GASObject::Unk_01();
}
