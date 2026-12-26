// Source exposure: mixed (sibling decompilation code; community headers through hkpCompressedMeshShape_10abb30.h; CrashLogger PDB names and layouts through hkMemoryAllocator_aaa830.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x10abb30 hkpCompressedMeshShape::ConvexPiece::operator=
// CI hash: 0x10abb30 ??4ConvexPiece@hkpCompressedMeshShape@@QEAAAEAV01@AEBV01@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_a_o2.cpp:44 hkbBlenderGenerator::setInternalState (CC0-1.0)
// Adapted bodies: HavokArrayCopy::Copy (in HavokArrayCopy.h)
// The names come from the included header, labelled there.
#include "hkpCompressedMeshShape_10abb30.h"

#include "HavokArrayCopy.h"

hkpCompressedMeshShape::ConvexPiece& hkpCompressedMeshShape::ConvexPiece::operator=(const ConvexPiece& a_rhs)
{
    offset = a_rhs.offset;
    HavokArrayCopy::Copy(vertices, a_rhs.vertices);
    HavokArrayCopy::Copy(faceVertices, a_rhs.faceVertices);
    HavokArrayCopy::Copy(faceOffsets, a_rhs.faceOffsets);
    reference = a_rhs.reference;
    transformIndex = a_rhs.transformIndex;
    return *this;
}
