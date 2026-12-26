// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpConvexShape_b419f0.h and hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCylinderShape: EXE_RTTI STANDIN; only what this function needs is declared
// unk28, unk2C, unk30, unk40, unk50, Functionb42a50, Functionb43930: GUESS(low); the numbers are offsets, as in bshavok/bhkCylinderShape_10af9d0.h
// FindFirstNonZeroInteger, g_truncationOffset20c2ec0, kCylinderType: GUESS(low)
// a_unk30, a_unk40, a_unk28, a_convexRadius, a_value: GUESS(low)
// a_transform, a_tolerance, a_aabbOut, a_buffer, a_centreOut, a_ids, a_numIds, a_verticesOut: GUESS(low); as in the base class
// hkpConvexShape, hkVector4: from bshavok/hkpConvexShape_b419f0.h and bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstdint>

#include "hkpConvexShape_b419f0.h"

// How far past one the search below ends, as a negative number; a value below zero also asks for it to be computed.
extern float g_truncationOffset20c2ec0;  // data at 0x20c2ec0

// Tries numbers from zero up in small steps and returns the first one that does not become zero as an integer.
inline float FindFirstNonZeroInteger()
{
    for (float value = 0.0f; value < 1.1f; value += 0.01f) {
        if (static_cast<std::int32_t>(value) != 0) {
            return value;
        }
    }
    return 1.0f;
}

// RULE-EXCEPTION: R1, bshavok/bhkCylinderShape_10af9d0.h declares this constructor for its caller, without the members at 28 and 2C that are set here.
class hkpCylinderShape : public hkpConvexShape
{
public:
    static constexpr std::int32_t kCylinderType = 2;

    hkpCylinderShape(const hkVector4& a_unk30, const hkVector4& a_unk40, float a_unk28, float a_convexRadius);
    ~hkpCylinderShape() override;                                                                                             // 00
    void             GetAabb(const hkTransform& a_transform, float a_tolerance, hkAabb& a_aabbOut) const override;            // 07
    std::int32_t     GetNumCollisionSpheres() const override;                                                                 // 0B
    const hkVector4* GetCollisionSpheres(hkVector4* a_buffer) const override;                                                 // 0C
    void             GetCentre(hkVector4& a_centreOut) const override;                                                        // 0D
    void             Unk0E() override;                                                                                        // 0E
    void ConvertVertexIdsToVertices(const std::uint16_t* a_ids, std::int32_t a_numIds, hkVector4* a_verticesOut) const override;  // 0F

    void Functionb42a50(float a_value);  // callee at 0xb42a50
    void Functionb43930();               // callee at 0xb43930

    float     unk28;     // 28
    float     unk2C;     // 2C
    hkVector4 unk30;     // 30
    hkVector4 unk40;     // 40
    hkVector4 unk50[2];  // 50
};
static_assert(sizeof(hkpCylinderShape) == 0x70, "hkpCylinderShape size");
