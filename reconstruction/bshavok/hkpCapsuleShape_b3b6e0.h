// Source exposure: mixed (CrashLogger PDB names; class names in the pinned image; community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCapsuleShape_b3b6e0: STANDIN EXE_RTTI; hkpCapsuleShape. The merged hkpCapsuleShape_b3b7a0.h has the same members without the constructor
// hkpConvexShape, hkVector4: declared and labelled in the included headers
// vertexA, vertexB: CRASHLOGGER_PDB(59818@2026.10.24)
// kCapsuleType, unk28, unk2C, a_vertexA, a_vertexB, a_radius: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"
#include "hkpSphereShape.h"

// Two points and a radius around the line between them.
class hkpCapsuleShape_b3b6e0 : public hkpConvexShape
{
public:
    static constexpr std::uint32_t kCapsuleType = 5;

    hkpCapsuleShape_b3b6e0(const hkVector4& a_vertexA, const hkVector4& a_vertexB, float a_radius);  // compared: 0xb3b6e0
    ~hkpCapsuleShape_b3b6e0() override;
    std::int32_t GetNumCollisionSpheresImpl() override;
    const hkpSphere* GetCollisionSpheresImpl(hkpSphere* a_buffer) override;
    void GetCentreImpl(hkVector4& a_centre) override;
    void Unk0E() override;
    void Unk0F() override;

    std::uint32_t unk28;    // 28
    std::uint32_t unk2C;    // 2C
    hkVector4     vertexA;  // 30
    hkVector4     vertexB;  // 40
};
static_assert(offsetof(hkpCapsuleShape_b3b6e0, vertexA) == 0x30, "vertexA offset");
static_assert(sizeof(hkpCapsuleShape_b3b6e0) == 0x50, "hkpCapsuleShape size");
