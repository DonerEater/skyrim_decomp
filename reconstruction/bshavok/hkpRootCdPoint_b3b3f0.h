// Source exposure: mixed (CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; GetRootBody follows unmapped/support/hkpPhantomAgent_c81030.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRootCdPoint, contact, rootCollidableA, shapeKeyA, rootCollidableB, shapeKeyB: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkContactPoint, position, separatingNormal: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCdPoint, cdBodyA, cdBodyB, unweldedNormal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCdBody, shape, shapeKey, motion, parent, hkpCollidable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionb3b3f0, GetRootBody, a_point, a_body, root: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Two bodies touch here; the last float of the normal is the distance between them.
struct hkContactPoint
{
    __m128 position;          // 00
    __m128 separatingNormal;  // 10
};
static_assert(sizeof(hkContactPoint) == 0x20, "hkContactPoint size");

// A body in a collision; a part of a compound shape points to the body it belongs to.
struct hkpCdBody
{
    const void*      shape;     // 00
    std::uint32_t    shapeKey;  // 08
    const void*      motion;    // 10
    const hkpCdBody* parent;    // 18
};
static_assert(offsetof(hkpCdBody, shapeKey) == 0x08, "hkpCdBody::shapeKey offset");
static_assert(offsetof(hkpCdBody, parent) == 0x18, "hkpCdBody::parent offset");

// A whole body of the world. Partial view: only its first part is declared, and hkpLinkedCollidable_b3df90.h has the full size.
struct hkpCollidable : hkpCdBody
{
};

// A contact between two bodies as the collision detection reports it.
struct hkpCdPoint
{
    hkContactPoint   contact;         // 00
    __m128           unweldedNormal;  // 20
    const hkpCdBody* cdBodyA;         // 30
    const hkpCdBody* cdBodyB;         // 38
};
static_assert(offsetof(hkpCdPoint, cdBodyA) == 0x30, "hkpCdPoint::cdBodyA offset");
static_assert(sizeof(hkpCdPoint) == 0x40, "hkpCdPoint size");

// The same contact, kept with the outermost bodies. The merged hkpRootCdPoint_3ffbe0 (bshavok/hkpAllCdPointCollector_3ffbe0.h)
// holds its vectors as separate floats, and this function copies each as one value.
struct hkpRootCdPoint
{
    void Functionb3b3f0(const hkpCdPoint& a_point);  // compared: 0xb3b3f0

    hkContactPoint       contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
};
static_assert(offsetof(hkpRootCdPoint, rootCollidableA) == 0x20, "hkpRootCdPoint::rootCollidableA offset");
static_assert(offsetof(hkpRootCdPoint, rootCollidableB) == 0x30, "hkpRootCdPoint::rootCollidableB offset");
static_assert(sizeof(hkpRootCdPoint) == 0x40, "hkpRootCdPoint size");
