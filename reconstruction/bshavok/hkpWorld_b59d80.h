// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layouts; community declarations; the pinned image listing; through hkVector4_b06940.h, a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: written from the pinned image listing; the world and tree manager stand-ins and the two ways of casting follow hkpWorld_b598c0 (reconstruction/bshavok/hkpWorld_b598c0.cpp) in open pull request 4119 (commit a9ff0c2244, contrib/batch-56, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, broadPhase, kdTreeManager, collisionInput, collisionFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bshavok/hkpWorld_b5a190.h has the world without this function
// hkpWorld::LinearCast: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCollidableCollidableFilter, hkpCollisionFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the bases the function converts between; declared again because the merged bshavok/hkpCollisionFilterList_b3f8d0.h and bshavok/hkpDisableEntityCollisionFilter_ba5aa0.h bring a hkReferencedObject without its slots 0x1 and 0x2
// hkpBroadPhase, hkpCollidable, hkpLinearCastInput, hkpCdPointCollector, hkpBroadPhaseHandle, hkpCollisionDispatcher, hkpConvexListFilter, hkpCollisionAgentConfig: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCollisionInput, Aabb32Info, bitOffsetLow, bitOffsetHigh, bitScale, dispatcher, weldClosestPoints, forceAcceptContactPoints, tolerance, filter, convexListFilter, createPredictiveAgents, aabb32Info: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bshavok/hkpWorld_b5a190.h ends the input after tolerance and bshavok/hkpSymmetricAgentLinearCast_c7bc10.h names its members by offset
// hkpLinearCastCollisionInput, path, maxExtraPenetration, cachedPathLength, config: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged bshavok/hkpSymmetricAgentLinearCast_c7bc10.h does not name the members after the path
// hkpWorldLinearCaster, input, castCollector, startPointCollector, collidableA, typeA, shapeInput, hkpBroadPhaseCastCollector, AddBroadPhaseHandle, a_castIndex: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the function stores the caster's table; the base is declared again because the merged bshavok/hkCpuWorldRayCastCollector_1127400.h gives it no function to override
// a_input: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpWorldLinearCaster::sub_140B28660, hkpProcessCollisionInput: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the input is declared again because the merged bshavok/hkpWorld_b5a190.h and unmapped/support/hkpBoxBoxAgent_c7a280.h end before its config
// hkpTreeWorldManager: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); declared again because the merged bshavok/hkpWorld_b5a190.h stops at slot 0x4
// Slot03, hasTrees, Slot05, Slot06, Slot07, Slot08, unk08, unk10, unk60, unk98: GUESS(low); hasTrees as in bshavok/hkpWorld_b5a190.h, the other slots and members are named by position
// a_collidable, a_filter, a_castHits, a_startHits, a_broadPhase, a_collisionInput, a_config, a_unknown, a_handle, caster, g_timerName19f5568: GUESS(low); the global is a string in the image, named by address
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h; hkVector4: from bshavok/hkVector4_b06940.h; hkReferencedObject: from bshavok/hkReferencedObject.h; labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../unmapped/support/hkbWorld_ad98a0.h"
#include "hkReferencedObject.h"
#include "hkVector4_b06940.h"

extern const char g_timerName19f5568[];

class hkpBroadPhase;
class hkpBroadPhaseHandle;
class hkpCdPointCollector;
class hkpCollidable;
class hkpCollisionDispatcher;
class hkpConvexListFilter;
struct hkpCollisionAgentConfig;
struct hkpLinearCastInput;

// Says whether two bodies may collide; only the destructor is declared.
class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter();  // 00
};

class hkpCollisionFilter : public hkReferencedObject, public hkpCollidableCollidableFilter
{
};

// What a collision query needs besides the two bodies.
struct hkpCollisionInput
{
    struct Aabb32Info
    {
        hkVector4 bitOffsetLow;   // 00
        hkVector4 bitOffsetHigh;  // 10
        hkVector4 bitScale;       // 20
    };

    hkpCollisionDispatcher*    dispatcher;                // 00
    std::int32_t               weldClosestPoints;         // 08
    std::int32_t               forceAcceptContactPoints = 0;  // 0C; the only member a new input sets
    float                      tolerance;                 // 10
    const hkpCollisionFilter*  filter;                    // 18
    const hkpConvexListFilter* convexListFilter;          // 20
    std::int32_t               createPredictiveAgents;    // 28
    Aabb32Info                 aabb32Info;                // 30
};
static_assert(offsetof(hkpCollisionInput, forceAcceptContactPoints) == 0xC, "hkpCollisionInput::forceAcceptContactPoints offset");
static_assert(sizeof(hkpCollisionInput) == 0x60, "hkpCollisionInput size");

struct hkpProcessCollisionInput : public hkpCollisionInput
{
    std::uint8_t             unk60[0x30];  // 60
    hkpCollisionAgentConfig* config;       // 90
};
static_assert(offsetof(hkpProcessCollisionInput, config) == 0x90, "hkpProcessCollisionInput::config offset");
static_assert(sizeof(hkpProcessCollisionInput) == 0xA0, "hkpProcessCollisionInput size");

// The input of a cast that moves one body along a path.
struct hkpLinearCastCollisionInput : public hkpCollisionInput
{
    hkVector4                path;                 // 60
    float                    maxExtraPenetration = FLT_EPSILON;  // 70; the only one of these members a new input sets
    float                    cachedPathLength;     // 74
    hkpCollisionAgentConfig* config;               // 78
};
static_assert(offsetof(hkpLinearCastCollisionInput, maxExtraPenetration) == 0x70, "hkpLinearCastCollisionInput::maxExtraPenetration offset");
static_assert(sizeof(hkpLinearCastCollisionInput) == 0x80, "hkpLinearCastCollisionInput size");

// The trees a world may keep for its queries.
class hkpTreeWorldManager : public hkReferencedObject
{
public:
    virtual void Slot03();          // 03
    virtual bool hasTrees() const;  // 04
    virtual void Slot05();          // 05
    virtual void Slot06();          // 06
    virtual void Slot07();          // 07
    // presumably casts the body through the trees
    virtual void Slot08(const hkpCollidable* a_collidable, const hkpLinearCastInput& a_input, const hkpCollidableCollidableFilter* a_filter, const hkpCollisionInput& a_collisionInput, hkpCollisionAgentConfig* a_config, hkpCdPointCollector& a_castHits, hkpCdPointCollector* a_startHits);  // 08
};

// Receives what the broad phase finds along a path.
class hkpBroadPhaseCastCollector
{
public:
    // Nothing to release: the collector only refers to other objects.
    virtual ~hkpBroadPhaseCastCollector() {}                                                         // 00
    virtual float AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_handle, std::int32_t a_castIndex) = 0;  // 01
};

// Casts a body against the objects the broad phase reports.
class hkpWorldLinearCaster : public hkpBroadPhaseCastCollector
{
public:
    float AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_handle, std::int32_t a_castIndex) override;  // 01
    // callee at 0xc05110; a guess: runs the cast through the broad phase and gives the points to the collectors
    void sub_140B28660(const hkpBroadPhase* a_broadPhase, const hkpCollidable* a_collidable, const hkpLinearCastInput& a_input, const hkpCollidableCollidableFilter* a_filter, const hkpCollisionInput& a_collisionInput, hkpCollisionAgentConfig* a_config, const void* a_unknown, hkpCdPointCollector& a_castHits, hkpCdPointCollector* a_startHits);

    std::uint64_t                        unk08;                // 08
    const hkpLinearCastInput*            input;                // 10
    const hkpCollidableCollidableFilter* filter;               // 18
    hkpCdPointCollector*                 castCollector;        // 20
    hkpCdPointCollector*                 startPointCollector;  // 28
    const hkpCollidable*                 collidableA;          // 30
    std::uint32_t                        typeA;                // 38
    hkpLinearCastCollisionInput          shapeInput;           // 40
};
static_assert(offsetof(hkpWorldLinearCaster, shapeInput) == 0x40, "hkpWorldLinearCaster::shapeInput offset");
static_assert(sizeof(hkpWorldLinearCaster) == 0xC0, "hkpWorldLinearCaster size");

class hkpWorld : public hkReferencedObject
{
public:
    void LinearCast(const hkpCollidable* a_collidable, const hkpLinearCastInput& a_input, hkpCdPointCollector& a_castHits, hkpCdPointCollector* a_startHits) const;  // compared: 0xb59d80

    std::uint8_t              unk10[0x78];      // 10
    hkpBroadPhase*            broadPhase;       // 88
    hkpTreeWorldManager*      kdTreeManager;    // 90
    std::uint8_t              unk98[0x30];      // 98
    hkpProcessCollisionInput* collisionInput;   // C8
    hkpCollisionFilter*       collisionFilter;  // D0
};
static_assert(offsetof(hkpWorld, broadPhase) == 0x88, "hkpWorld::broadPhase offset");
static_assert(offsetof(hkpWorld, kdTreeManager) == 0x90, "hkpWorld::kdTreeManager offset");
static_assert(offsetof(hkpWorld, collisionInput) == 0xC8, "hkpWorld::collisionInput offset");
static_assert(offsetof(hkpWorld, collisionFilter) == 0xD0, "hkpWorld::collisionFilter offset");
