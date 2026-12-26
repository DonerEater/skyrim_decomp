// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pair of timer calls follows the merged hkbWorld::step (unmapped/support/hkbWorld_ad98a0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, broadPhase, kdTreeManager, collisionFilter, hkpBroadPhase, hkpCollisionFilter, hkpRayHitCollector, hkpWorldRayCastInput, hkpWorldRayCastOutput: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; the merged hkpWorld_b5a190.h declares the world without these two functions
// hkpWorld::CastRay, AddBroadPhaseHandle, hkpBroadPhaseHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorld::castRay, hkpSimpleWorldRayCaster::sub_140B27C40, hkpWorldRayCaster::sub_140B28060, hkpTreeWorldManager, hkpShapeRayCastInput, from, to, collisionFilterInfo, rayShapeCollectionFilter: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// hkpSimpleWorldRayCaster, hkpWorldRayCaster, hkpBroadPhaseCastCollector: EXE_RTTI STANDIN; the image stores the tables of the two casters
// hkpTreeWorldManager::hasTrees, Slot02, Slot03, Slot05, Slot06, Slot07, Slot01, unk00, unk08, unk20, unk30, unk98: GUESS(low); hasTrees as in hkpWorld_b5a190.h, the other slots and members are named by position
// a_input, a_output: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_rayCollector, a_filter, a_broadPhase, a_unknown, g_timerName19f5470, g_timerName19f5458, caster: GUESS(low); the globals are strings in the image, named by address
// hkVector4, hkTimerCommandAdd, g_timerEnd: from hkVector4.h and hkbWorld_ad98a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkVector4.h"
#include "../unmapped/support/hkbWorld_ad98a0.h"

extern const char g_timerName19f5470[];
extern const char g_timerName19f5458[];

class hkpBroadPhase;
class hkpBroadPhaseHandle;
class hkpCollisionFilter;
class hkpRayHitCollector;
class hkpRayShapeCollectionFilter;
struct hkpWorldRayCastInput;
struct hkpWorldRayCastOutput;

// The trees a world may keep for its queries.
class hkpTreeWorldManager
{
public:
    virtual ~hkpTreeWorldManager();   // 00
    virtual void Slot01();            // 01
    virtual void Slot02();            // 02
    virtual void Slot03();            // 03
    virtual bool hasTrees() const;    // 04
    virtual void Slot05();            // 05
    // presumably cast the ray through the trees, for every hit and for the closest hit
    virtual void Slot06(const hkpWorldRayCastInput& a_input, const hkpCollisionFilter* a_filter, hkpRayHitCollector& a_rayCollector);    // 06
    virtual void Slot07(const hkpWorldRayCastInput& a_input, const hkpCollisionFilter* a_filter, hkpWorldRayCastOutput& a_output);  // 07
};

// A ray as a shape sees it; the casters fill it for each shape.
struct hkpShapeRayCastInput
{
    // Leaves the end points unset and starts without a filter.
    hkpShapeRayCastInput() : collisionFilterInfo(0), rayShapeCollectionFilter(nullptr) {}

    hkVector4                          from;                      // 00
    hkVector4                          to;                        // 10
    std::uint32_t                      collisionFilterInfo;       // 20
    const hkpRayShapeCollectionFilter* rayShapeCollectionFilter;  // 28
};
static_assert(offsetof(hkpShapeRayCastInput, rayShapeCollectionFilter) == 0x28, "hkpShapeRayCastInput::rayShapeCollectionFilter offset");
static_assert(sizeof(hkpShapeRayCastInput) == 0x30, "hkpShapeRayCastInput size");

class hkpBroadPhaseCastCollector
{
public:
    // Nothing to release: the collector only refers to other objects.
    virtual ~hkpBroadPhaseCastCollector() {}  // 00
    virtual float AddBroadPhaseHandle(const hkpBroadPhaseHandle*, std::int32_t) = 0;  // 01
};

// Finds the closest hit of a ray among the objects the broad phase reports.
class hkpSimpleWorldRayCaster : public hkpBroadPhaseCastCollector
{
public:
    float AddBroadPhaseHandle(const hkpBroadPhaseHandle*, std::int32_t) override;  // 01
    // callee at 0xc046f0; a guess: runs the ray through the broad phase and leaves the closest hit in a_output
    void sub_140B27C40(const hkpBroadPhase* a_broadPhase, const hkpWorldRayCastInput& a_input, const hkpCollisionFilter* a_filter, const void* a_unknown, hkpWorldRayCastOutput& a_output);

    std::uint8_t         unk08[0x18];  // 08
    hkpShapeRayCastInput unk20;        // 20
};
static_assert(sizeof(hkpSimpleWorldRayCaster) == 0x50, "hkpSimpleWorldRayCaster size");

// Gives every hit of a ray to a collector.
class hkpWorldRayCaster : public hkpBroadPhaseCastCollector
{
public:
    float AddBroadPhaseHandle(const hkpBroadPhaseHandle*, std::int32_t) override;  // 01
    // callee at 0xc04b10; a guess: runs the ray through the broad phase and gives each hit to a_rayCollector
    void sub_140B28060(const hkpBroadPhase* a_broadPhase, const hkpWorldRayCastInput& a_input, const hkpCollisionFilter* a_filter, const void* a_unknown, hkpRayHitCollector& a_rayCollector);

    std::uint8_t         unk08[0x28];  // 08
    hkpShapeRayCastInput unk30;        // 30
};
static_assert(sizeof(hkpWorldRayCaster) == 0x60, "hkpWorldRayCaster size");

class hkpWorld
{
public:
    void CastRay(const hkpWorldRayCastInput& a_input, hkpWorldRayCastOutput& a_output) const;  // compared: 0xb598c0
    void castRay(const hkpWorldRayCastInput& a_input, hkpRayHitCollector& a_rayCollector) const;  // compared: 0xb599e0

    std::uint8_t         unk00[0x88];      // 00
    hkpBroadPhase*       broadPhase;       // 88
    hkpTreeWorldManager* kdTreeManager;    // 90
    std::uint8_t         unk98[0x38];      // 98
    hkpCollisionFilter*  collisionFilter;  // D0
};
static_assert(offsetof(hkpWorld, broadPhase) == 0x88, "hkpWorld::broadPhase offset");
static_assert(offsetof(hkpWorld, kdTreeManager) == 0x90, "hkpWorld::kdTreeManager offset");
static_assert(offsetof(hkpWorld, collisionFilter) == 0xD0, "hkpWorld::collisionFilter offset");
