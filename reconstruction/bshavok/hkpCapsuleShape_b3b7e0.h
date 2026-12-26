// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCapsuleShape, hkpCylinderShape, hkpTriangleShape: EXE_RTTI STANDIN; partial views on the merged hkpConvexShape, only the points the compared code reads
// vertexA, vertexB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the capsule members
// hkpCylinderShape::unk30, hkpCylinderShape::unk40, hkpTriangleShape::unk30, hkpTriangleShape::unk40, hkpTriangleShape::unk50: GUESS(low); offsets and sizes are from the listing
// Functionb3b7e0, Functionb42df0, Functionb44420, a_result: GUESS(low); placeholders for virtual slot 0x11, whose name is unknown; not declared virtual, because the slots before it are not declared
// g_vector19ba490: GUESS(low); named by address
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpConvexVerticesShape_c3a9a0.h"

extern const hkVector4 g_vector19ba490;  // one half in every lane

class hkpCapsuleShape : public hkpConvexShape
{
public:
    void Functionb3b7e0(hkVector4& a_result) const;  // compared: 0xb3b7e0

    hkVector4 vertexA;  // 30
    hkVector4 vertexB;  // 40
};
static_assert(sizeof(hkpCapsuleShape) == 0x50, "hkpCapsuleShape size");
static_assert(offsetof(hkpCapsuleShape, vertexA) == 0x30, "hkpCapsuleShape::vertexA offset");
static_assert(offsetof(hkpCapsuleShape, vertexB) == 0x40, "hkpCapsuleShape::vertexB offset");

class hkpCylinderShape : public hkpConvexShape
{
public:
    void Functionb42df0(hkVector4& a_result) const;  // compared: 0xb42df0

    hkVector4 unk30;  // 30
    hkVector4 unk40;  // 40
};
static_assert(offsetof(hkpCylinderShape, unk30) == 0x30, "hkpCylinderShape::unk30 offset");
static_assert(offsetof(hkpCylinderShape, unk40) == 0x40, "hkpCylinderShape::unk40 offset");

class hkpTriangleShape : public hkpConvexShape
{
public:
    void Functionb44420(hkVector4& a_result) const;  // compared: 0xb44420

    hkVector4 unk30;  // 30
    hkVector4 unk40;  // 40
    hkVector4 unk50;  // 50
};
static_assert(offsetof(hkpTriangleShape, unk30) == 0x30, "hkpTriangleShape::unk30 offset");
static_assert(offsetof(hkpTriangleShape, unk40) == 0x40, "hkpTriangleShape::unk40 offset");
static_assert(offsetof(hkpTriangleShape, unk50) == 0x50, "hkpTriangleShape::unk50 offset");
