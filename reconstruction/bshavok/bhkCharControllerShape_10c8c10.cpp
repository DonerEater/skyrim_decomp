// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the building step follows the merged bhkConvexVerticesShape::Unk_2E (reconstruction/bshavok/bhkConvexVerticesShape_10ae460.cpp); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10c8c10 bhkCharControllerShape::Unk_2E
// CI hash: 0x10c8c10 ?Unk_2E@bhkCharControllerShape@@UEAAXPEAUbhkCinfo@@@Z
// context, info, points: GUESS(low)
// Adapted bodies: Unk_2E from bhkConvexVerticesShape::Unk_2E (reconstruction/bshavok/bhkConvexVerticesShape_10ae460.cpp, merged, MIT)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "bhkCharControllerShape_10c8c10.h"

// Builds the character hull from the wrapper's settings.
void bhkCharControllerShape::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kCharacterMemoryContext);

    bhkConvexVerticesShapeCinfo* info = static_cast<bhkConvexVerticesShapeCinfo*>(a_cinfo);
    SpacedVectors points;
    points.count = info->unk08._size;
    points.stride = static_cast<std::int32_t>(sizeof(hkVector4));
    points.vectors = info->unk08._data;
    AttachHavokObject(*this, new hkCharControllerShape(points, info->unk18, info->radius));
    Unk_31(info);
}
