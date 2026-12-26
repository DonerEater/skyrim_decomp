// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the building step follows the merged bhkConvexVerticesShape::Unk_2E (reconstruction/bshavok/bhkConvexVerticesShape_10ae460.cpp); the constructors are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x10af440 bhkConvexVerticesShape_10af440::bhkConvexVerticesShape_10af440
// CI hash: 0x10af440 ??0bhkConvexVerticesShape_10af440@@QEAA@PEAUbhkConvexVerticesShapeCinfo@@@Z
// context, info, points: GUESS(low)
// Adapted bodies: Unk_2E from bhkConvexVerticesShape::Unk_2E (reconstruction/bshavok/bhkConvexVerticesShape_10ae460.cpp, merged, MIT)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "bhkConvexVerticesShape_10af440.h"

// Builds the Havok hull from the wrapper's settings.
inline void bhkConvexVerticesShape_10af440::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kShapeMemoryContext);

    bhkConvexVerticesShapeCinfo* info = static_cast<bhkConvexVerticesShapeCinfo*>(a_cinfo);
    SpacedVectors points;
    points.count = info->unk08._size;
    points.stride = static_cast<std::int32_t>(sizeof(hkVector4));
    points.vectors = info->unk08._data;
    AttachHavokObject(*this, new hkpConvexVerticesShape(points, info->unk18, info->radius));
    Unk_31(info);
}

// Makes a wrapper together with its Havok hull and counts it.
bhkConvexVerticesShape_10af440::bhkConvexVerticesShape_10af440(bhkConvexVerticesShapeCinfo* a_info)
{
    Unk_2E(a_info);
    ++objectCount;
}
