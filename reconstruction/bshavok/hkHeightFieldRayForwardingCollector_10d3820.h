// Source exposure: mixed (the pinned image listing; the sibling decompilation; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations through hkVector4_b06940.h).
// Code origin: the body follows the sibling's addRayHit; layouts from the CrashLogger PDB and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkHeightFieldRayForwardingCollector, hkHeightFieldRayForwardingCollector::addRayHit: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// hkpCdBody, motion, hkRotation, col0, col1, col2, hkpShapeRayCastCollectorOutput, normal, hitFraction: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views
// hkContactPoint, hkpCdPoint, contact, position, separatingNormal, unweldedNormal, cdBodyA, cdBodyB, hkpCdPointCollector, earlyOutDistance, hkpRayHitCollector, earlyOutHitFraction: CRASHLOGGER_PDB(59818@2026.10.24)
// addCdPoint, from, radius, direction, sphereBody, collector, a_hit, a_bodyA, a_bodyB: GUESS(low)
// a_body, a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/agent/heightfieldagent/hkpheightfieldagent_rtm_variant.cpp:414
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/memory/system/hkmemorysystem.cpp:216 resembles min2
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00940000_o2.cpp:22316 resembles min2
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140250000_4_o2.cpp:1027 resembles min2
// body (addRayHit and its two vector helpers): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4_b06940.h"

struct hkRotation
{
    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};

struct hkpCdBody
{
    std::uint8_t      unk00[0x10];  // 00
    const hkRotation* motion;       // 10, the transform starts with the rotation
};
static_assert(offsetof(hkpCdBody, motion) == 0x10, "hkpCdBody::motion offset");

struct hkpShapeRayCastCollectorOutput
{
    hkVector4 normal;       // 00
    float     hitFraction;  // 10
};

// The last lane of the normal is the distance.
struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};

// One contact of two bodies.
struct hkpCdPoint
{
    hkpCdPoint(const hkpCdBody* a_bodyA, const hkpCdBody* a_bodyB) : cdBodyA(a_bodyA), cdBodyB(a_bodyB) {}

    hkContactPoint   contact;         // 00
    hkVector4        unweldedNormal;  // 20
    const hkpCdBody* cdBodyA;         // 30
    const hkpCdBody* cdBodyB;         // 38
};
static_assert(sizeof(hkpCdPoint) == 0x40, "hkpCdPoint size");

class hkpCdPointCollector
{
public:
    virtual ~hkpCdPointCollector();
    virtual void addCdPoint(const hkpCdPoint& a_point) = 0;

    float earlyOutDistance;  // 08
};

class hkpRayHitCollector
{
public:
    virtual void addRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hit) = 0;

    float earlyOutHitFraction;  // 08
};
static_assert(sizeof(hkpRayHitCollector) == 0x10, "hkpRayHitCollector size");

// Turns the hits of the rays cast from the spheres of a shape into contacts, and hands them on.
class hkHeightFieldRayForwardingCollector : public hkpRayHitCollector
{
public:
    void addRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hit) override;  // compared: 0x10d3820

    hkVector4            from;        // 10
    float                radius;      // 20
    hkVector4            direction;   // 30
    const hkpCdBody*     sphereBody;  // 40
    hkpCdPointCollector* collector;   // 48
};
static_assert(offsetof(hkHeightFieldRayForwardingCollector, radius) == 0x20, "radius offset");
static_assert(offsetof(hkHeightFieldRayForwardingCollector, collector) == 0x48, "collector offset");
