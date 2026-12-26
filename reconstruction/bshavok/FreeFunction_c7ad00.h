// Source exposure: mixed (the executable's run-time type information and reflection data; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the timed flag-collector shape and the collector classes follow hkpConvexListAgent_c8c630 (reconstruction/bshavok/hkpConvexListAgent_c8c630.cpp) in open pull request 4184 (contrib/batch-59, commit 8d3b9660eb, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBvShape, hkpSingleShapeContainer: EXE_RTTI STANDIN; the bounding volume shape and the part of it that holds the child
// boundingVolumeShape, childShape: OBSERVED; names and offsets from the image's reflection data
// hkpFlagCdBodyPairCollector, hkpCdBodyPairCollector: EXE_RTTI STANDIN; the table the functions store, and its base. The base is also in bshavok/hkpCdBodyPairCollector_408b50.h, without the flag and with a destructor of its own, which these functions do not call
// earlyOut, Slot01, Slot02: GUESS(low); a flag and the two virtual slots after the destructor, whose names are unknown
// GetPenetrationsFunc_c7ad00, FindPenetrationsFunc_c7ad00, a_dispatcher, a_typeA, a_typeB, a_bodyA, a_bodyB, a_input, a_collector: GUESS(low)
// g_timerList1a19cd8, g_timerName1a19ce8, g_timerName1a19cf8: GUESS(low); strings in the image, named by address
// BvGetClosestPoints_c7ad00, BvGetPenetrations_c7b0a0: GUESS(low); the names and signatures that merged unmapped/support/FreeFunction_c7a440.h declares, which stores both in the dispatcher table
// hkpCollisionDispatcher, hkpCdBody, hkpCollisionInput, hkpShape, hkTimerBeginList, hkTimerSplitList, hkTimerEndList: from bshavok/hkpWorld_b5a190.h, labelled there
// Declared again here: the merged headers with hkpSingleShapeContainer have no child shape member (b3d890), give it another type (b36f10, b41320, b46670) or bring their own hkpShape (NiAVObject_4050e0.h), so none fits bshavok/hkpWorld_b5a190.h.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpWorld_b5a190.h"

extern const char g_timerList1a19cd8[];
extern const char g_timerName1a19ce8[];
extern const char g_timerName1a19cf8[];

// Receives pairs of bodies that touch and says when no more are needed.
class hkpCdBodyPairCollector
{
public:
    // Starts without a finding.
    hkpCdBodyPairCollector() : earlyOut(false) {}
    // Empty: the collectors own nothing.
    virtual ~hkpCdBodyPairCollector() {}
    virtual void Slot01(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) = 0;  // 01
    virtual void Slot02();                                                        // 02

    bool earlyOut;  // 08
};
static_assert(offsetof(hkpCdBodyPairCollector, earlyOut) == 0x8, "hkpCdBodyPairCollector::earlyOut offset");

// Only remembers that a pair was reported.
class hkpFlagCdBodyPairCollector : public hkpCdBodyPairCollector
{
public:
    void Slot01(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB) override;  // 01
};
static_assert(sizeof(hkpFlagCdBodyPairCollector) == 0x10, "hkpFlagCdBodyPairCollector size");

// Holds the one child of a shape.
class hkpSingleShapeContainer
{
public:
    virtual ~hkpSingleShapeContainer();

    const hkpShape* childShape;  // 08
};
static_assert(offsetof(hkpSingleShapeContainer, childShape) == 0x8, "hkpSingleShapeContainer::childShape offset");

// A shape inside a simpler one that is tested first.
class hkpBvShape : public hkpShape
{
public:
    const hkpShape*         boundingVolumeShape;  // 20
    hkpSingleShapeContainer childShape;           // 28
};
static_assert(offsetof(hkpBvShape, boundingVolumeShape) == 0x20, "hkpBvShape::boundingVolumeShape offset");
static_assert(offsetof(hkpBvShape, childShape) == 0x28, "hkpBvShape::childShape offset");

// The type of the functions that the dispatcher keeps for penetration tests.
using GetPenetrationsFunc_c7ad00 = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, void* a_collector);

// The penetration test registered for two shape types. The shared dispatcher header keeps it as an untyped pointer,
// so it is converted here.
inline GetPenetrationsFunc_c7ad00 FindPenetrationsFunc_c7ad00(const hkpCollisionDispatcher* a_dispatcher, std::int32_t a_typeA, std::int32_t a_typeB)
{
    return reinterpret_cast<GetPenetrationsFunc_c7ad00>(a_dispatcher->agent2Func[a_dispatcher->agent2Types[a_typeA][a_typeB]].getPenetrationsFunc);
}

// The closest points and the penetrations of a bounding volume shape (first body) and any other shape.
void BvGetClosestPoints_c7ad00(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, void* a_collector);  // compared: 0xc7ad00
void BvGetPenetrations_c7b0a0(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, void* a_collector);  // compared: 0xc7b0a0
