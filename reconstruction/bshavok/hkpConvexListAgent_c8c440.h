// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair collectors and the timed calls follow hkpConvexListAgent_c8c630 (reconstruction/bshavok/hkpConvexListAgent_c8c630.cpp) in open pull request 4184 (commit 8d3b9660eb, contrib/batch-59, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexListAgent: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger lists 0xc8c440 as its member without a real name; declared again because the merged bshavok/hkpSymmetricAgentLinearCast_c7bc10.h has the class without this function
// hkpConvexListAgent::Functionc8c440, Functioncc27f0, Functioncc2b00: GUESS(low)
// hkpFlagCdBodyPairCollector, hkpCdBodyPairCollector: STANDIN EXE_RTTI; the table the function stores, and its base; hkpCdBodyPairCollector is declared again because the merged bshavok/hkpCdBodyPairCollector_408b50.h has it without the flag and with a destructor of its own, which this function does not call
// earlyOut, Slot01, Slot02: GUESS(low); a flag and the two virtual slots after the destructor, whose names are unknown
// hkpClosestCdPointCollector: STANDIN EXE_RTTI; the table the function stores; declared again because the merged bshavok/hkpCdPointCollector_3ffe90.h has it without its members and with a destructor that is a call
// hkpCdPointCollector, AddCdPoint, Reset, earlyOutDistance, a_point: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bshavok/hkpCdPointCollector_3ffe90.h has only the destructor and bshavok/hkpSymmetricAgentLinearCast_c7bc10.h has its own hkpCollisionInput, which cannot stand beside bshavok/hkpWorld_b5a190.h
// hkContactPoint, position, separatingNormal, hkpCdPoint, contact, unweldedNormal, cdBodyA, cdBodyB, hkpRootCdPoint, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkContactPoint is declared again because bshavok/hkpSymmetricAgentLinearCast_c7bc10.h cannot be included, hkpRootCdPoint because the merged bshavok/bhkCharProxyController.h has only its member at 0x30
// hit, kNoHitDistance, hullCollector, closestCollector, point, shape, a_bodyA, a_bodyB, a_input, a_collector, unk20, unk50: GUESS(low)
// ConvexListShapec8c440: STANDIN GUESS(low); a view of the shape of the second body, presumably a hkpConvexListShape; the merged headers with that class do not name the member at 0x30
// minDistanceToUseConvexHullForGetClosestPoints: OBSERVED; name and offset from the reflection data of the image
// g_timerList1a1ae90, g_timerName1a1aea0, g_timerName1a1aeb0: GUESS(low); strings in the image, named by address
// hkpShape, hkpCdBody, hkpCollidable, hkpCollisionInput, hkTimerBeginList, hkTimerSplitList, hkTimerEndList: from bshavok/hkpWorld_b5a190.h; hkVector4: from bshavok/hkVector4_b06940.h; Objc8ba60: from unmapped/support/Objc8ba60.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/Objc8ba60.h"
#include "hkVector4_b06940.h"
#include "hkpWorld_b5a190.h"

extern const char g_timerList1a1ae90[];
extern const char g_timerName1a1aea0[];
extern const char g_timerName1a1aeb0[];

// The distance that a collector without a hit starts with.
constexpr float kNoHitDistance = 3.40282e+38f;

// A contact between two bodies; the last component of the normal is the distance.
class hkContactPoint
{
public:
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};
static_assert(sizeof(hkContactPoint) == 0x20, "hkContactPoint size");

// A contact as the collectors receive it.
struct hkpCdPoint
{
    hkContactPoint   contact;         // 00
    hkVector4        unweldedNormal;  // 20
    const hkpCdBody* cdBodyA;         // 30
    const hkpCdBody* cdBodyB;         // 38
};
static_assert(offsetof(hkpCdPoint, cdBodyA) == 0x30, "hkpCdPoint::cdBodyA offset");
static_assert(sizeof(hkpCdPoint) == 0x40, "hkpCdPoint size");

// A contact together with the outermost bodies it belongs to.
struct hkpRootCdPoint
{
    hkContactPoint       contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
};
static_assert(sizeof(hkpRootCdPoint) == 0x40, "hkpRootCdPoint size");

// Receives contact points.
class hkpCdPointCollector
{
public:
    // Empty: the collectors own nothing.
    virtual ~hkpCdPointCollector() {}                        // 00
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01
    // Accepts points at any distance again.
    virtual void Reset() { earlyOutDistance = kNoHitDistance; }  // 02

    float earlyOutDistance;  // 08
};
static_assert(sizeof(hkpCdPointCollector) == 0x10, "hkpCdPointCollector size");

// Keeps only the closest point.
class hkpClosestCdPointCollector : public hkpCdPointCollector
{
public:
    // Starts without a hit.
    hkpClosestCdPointCollector() { hkpClosestCdPointCollector::Reset(); }
    void AddCdPoint(const hkpCdPoint& a_point) override;  // 01
    // Forgets the hit.
    void Reset() override  // 02
    {
        hit.rootCollidableA = nullptr;
        hit.contact.separatingNormal.quad.m128_f32[3] = kNoHitDistance;
        hkpCdPointCollector::Reset();
    }

    hkpRootCdPoint hit;    // 10
    hkVector4      unk50;  // 50
};
static_assert(offsetof(hkpClosestCdPointCollector, hit) == 0x10, "hkpClosestCdPointCollector::hit offset");
static_assert(sizeof(hkpClosestCdPointCollector) == 0x60, "hkpClosestCdPointCollector size");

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

// The shape whose convex hull stands in for its children beyond a set distance.
struct ConvexListShapec8c440 : public hkpShape
{
    std::uint8_t unk20[0x10];                                    // 20
    float        minDistanceToUseConvexHullForGetClosestPoints;  // 30
};
static_assert(offsetof(ConvexListShapec8c440, minDistanceToUseConvexHullForGetClosestPoints) == 0x30, "ConvexListShapec8c440::minDistanceToUseConvexHullForGetClosestPoints offset");

// callee at 0xcc27f0; a guess: reports the pair when the two shapes touch
void Functioncc27f0(hkpCdBody* a_bodyA, hkpCdBody* a_bodyB, hkpCollisionInput* a_input, hkpCdBodyPairCollector& a_collector);
// callee at 0xcc2b00; a guess: reports the closest points of the two shapes
void Functioncc2b00(hkpCdBody* a_bodyA, hkpCdBody* a_bodyB, hkpCollisionInput* a_input, hkpCdPointCollector& a_collector);

class hkpConvexListAgent
{
public:
    static void Functionc8c440(hkpCdBody* a_bodyA, hkpCdBody* a_bodyB, hkpCollisionInput* a_input, hkpCdPointCollector* a_collector);  // compared: 0xc8c440
};
