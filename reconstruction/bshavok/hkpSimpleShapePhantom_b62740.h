// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations through the included merged headers; CrashLogger PDB names; sibling declarations through the included merged headers; community headers, 2013 linker map names, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSimpleShapePhantom_b62740: EXE_RTTI STANDIN; the image calls the class hkpSimpleShapePhantom, which hkpSimpleShapePhantom_b62b90.h declares without a constructor
// Clone, GetType, CalcAabb, AddOverlappingCollidable, IsOverlappingCollidableAdded, RemoveOverlappingCollidable, EnsureDeterministicOrder, SetPositionAndLinearCast, SetTransformAndLinearCast, GetClosestPoints, GetPenetrations, a_aabb, a_collidable, a_position, a_transform, a_input, a_castCollector, a_startCollector, a_collector: from hkpSimpleShapePhantom_b62b90.h, labelled there
// hkpSimpleShapePhantom_b62740::hkpSimpleShapePhantom_b62740, operator new, a_shape, a_transform, a_collisionFilterInfo, a_size: GUESS(low); the constructor is declared as in bhkSimpleShapePhantom_1087ba0.h
// CollisionDetail, collisionDetails, orderDirty: from hkpSimpleShapePhantom_b62b90.h, labelled there
// copy, overlapCopies, listenerCopies: GUESS(low)
// hkpShapePhantom, hkMotionState, GetMotionState, GetTransformb62740, overlapListeners, phantomListeners, m_kCollidable, AllocateHavokObject, GetCapacityb62740, FreeStorageb62740, AllocateStorageb62740, CopyElementsb62740: from the included headers, labelled there

#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_b4de90.h"

// A shape phantom that keeps a list of the collidables near it.
class hkpSimpleShapePhantom_b62740 : public hkpShapePhantom
{
public:
    hkpSimpleShapePhantom_b62740(const hkpShape* a_shape, const hkTransform& a_transform, std::uint32_t a_collisionFilterInfo);  // callee at 0xb62260

    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }

    hkMotionState* GetMotionState() override;                                             // 05
    hkpPhantomType GetType() const override;                                              // 06
    void           CalcAabb(hkAabb& a_aabb) override;                                     // 07
    void           AddOverlappingCollidable(hkpCollidable* a_collidable) override;        // 08
    bool           IsOverlappingCollidableAdded(const hkpCollidable* a_collidable) override;  // 09
    void           RemoveOverlappingCollidable(hkpCollidable* a_collidable) override;     // 0A
    void           EnsureDeterministicOrder() override;                                   // 0B
    hkpPhantom*    Clone() const override;                                                // 0C, compared: 0xb62740
    void           SetPositionAndLinearCast(const hkVector4& a_position, const hkpLinearCastInput& a_input, hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector) override;      // 0F
    void           SetTransformAndLinearCast(const hkTransform& a_transform, const hkpLinearCastInput& a_input, hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startCollector) override;  // 10
    void           GetClosestPoints(hkpCdPointCollector& a_collector, const hkpCollisionInput* a_input) override;    // 11
    void           GetPenetrations(hkpCdBodyPairCollector& a_collector, const hkpCollisionInput* a_input) override;  // 12

    hkHeapArray<hkpSimpleShapePhantom::CollisionDetail> collisionDetails;  // 1A0
    bool                                                orderDirty;        // 1B0
};
static_assert(sizeof(hkpSimpleShapePhantom_b62740) == 0x1C0, "hkpSimpleShapePhantom_b62740 size");
