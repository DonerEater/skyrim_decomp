// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexTransformShape, hkpConvexTransformShapeBase: EXE_RTTI
// hkpConvexTransformShapeBase::hkpConvexTransformShapeBase: CRASHLOGGER_PDB(59818@2026.10.24); at 0xb37830
// hkpSingleShapeContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// childShapeSize, transform, a_childShape, a_transform, a_policy: GUESS(low)
#pragma once

#include "hkpFastMeshShape_c79340.h"

class hkpSingleShapeContainer : public hkpShapeContainer
{
public:
    std::int32_t GetNumChildShapes() const override;                                            // 01
    hkpShapeKey GetFirstKey() const override;                                                   // 02
    hkpShapeKey GetNextKey(hkpShapeKey a_oldKey) const override;                                // 03
    const hkpShape* GetChildShape(hkpShapeKey a_key, hkpShapeBuffer& a_buffer) const override;  // 05

    const hkpShape* childShape;  // 08
};
static_assert(sizeof(hkpSingleShapeContainer) == 0x10, "hkpSingleShapeContainer size");

class hkpConvexTransformShapeBase : public hkpConvexShape
{
public:
    hkpConvexTransformShapeBase(hkpShapeType a_type, float a_radius, const hkpConvexShape* a_childShape,
                                hkpShapeContainer::ReferencePolicy a_policy);

    hkpSingleShapeContainer childShape;  // 28
    std::int32_t childShapeSize;         // 38
    std::uint32_t pad3C;                 // 3C
};
static_assert(sizeof(hkpConvexTransformShapeBase) == 0x40, "hkpConvexTransformShapeBase size");

// A convex shape moved and turned within its body.
class hkpConvexTransformShape : public hkpConvexTransformShapeBase
{
public:
    hkpConvexTransformShape(const hkpConvexShape* a_childShape, const hkTransform& a_transform, hkpShapeContainer::ReferencePolicy a_policy);

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;    // 07
    bool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const override;   // 08
    void CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody,
                                  hkpRayHitCollector& a_collector) const override;                           // 09
    std::int32_t GetNumCollisionSpheresImpl() override;                                                      // 0B
    const void* GetCollisionSpheresImpl(void* a_sphereBuffer) override;                                      // 0C
    void GetCentreImpl(hkVector4& a_centreOut) override;                                                     // 0D
    void Unk_0E() override;                                                                                  // 0E
    void Unk_0F() override;                                                                                  // 0F

    hkTransform transform;  // 40
};
static_assert(sizeof(hkpConvexTransformShape) == 0x80, "hkpConvexTransformShape size");
