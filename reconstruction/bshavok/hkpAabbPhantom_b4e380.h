// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts; sibling decompilation code, names from a sibling symbol file through hkpSimpleShapePhantom_b62b90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpAabbPhantom: EXE_RTTI
// aabb, overlappingCollidables, orderDirty: CRASHLOGGER_PDB(59818@2026.10.24)
// hkAabb, min, max, a_class, a_collector, a_collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// handle, a_aabb, a_collisionFilterInfo: GUESS(low)
// operator new, a_size: GUESS(low); written as in the merged hkpSimpleShapePhantom_b62740.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_b4de90.h"
#include "hkpSimpleShapePhantom_b62b90.h"

// A box between two corners. hkAabb_b6fdb0.h has it with another declaration of hkVector4 than the base class of this phantom.
class hkAabb
{
public:
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};

// A phantom that is a box and keeps a list of the collidables in it.
class hkpAabbPhantom : public hkpPhantom
{
public:
    hkpAabbPhantom(const hkAabb& a_aabb, std::uint32_t a_collisionFilterInfo);  // compared: 0xb4e380
    ~hkpAabbPhantom() override;                                                 // 00

    // Memory for a phantom comes from the allocator of the physics objects.
    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }

    void           CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const override;  // 02
    hkMotionState* GetMotionState() override;                                                                         // 05
    hkpPhantomType GetType() const override;                                                                          // 06
    void           CalcAabb(hkAabb& a_aabb) override;                                                                 // 07
    void           AddOverlappingCollidable(hkpCollidable* a_collidable) override;                                    // 08
    bool           IsOverlappingCollidableAdded(const hkpCollidable* a_collidable) override;                          // 09
    void           RemoveOverlappingCollidable(hkpCollidable* a_collidable) override;                                 // 0A
    void           EnsureDeterministicOrder() override;                                                               // 0B
    hkpPhantom*    Clone() const override;                                                                            // 0C
    void           DeallocateInternalArrays() override;                                                               // 0E

    hkAabb                      aabb;                    // F0
    hkHeapArray<hkpCollidable*> overlappingCollidables;  // 110
    bool                        orderDirty;              // 120
};
static_assert(offsetof(hkpAabbPhantom, overlappingCollidables) == 0x110, "overlappingCollidables offset");
static_assert(offsetof(hkpAabbPhantom, orderDirty) == 0x120, "orderDirty offset");
static_assert(sizeof(hkpAabbPhantom) == 0x130, "hkpAabbPhantom size");
