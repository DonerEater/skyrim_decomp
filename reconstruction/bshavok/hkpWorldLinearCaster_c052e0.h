// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpBroadPhaseCastCollector, hkpWorldLinearCaster, hkpCdPointCollector, hkpCollisionInput, hkpLinearCastCollisionInput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the offsets of hkpWorldLinearCaster are the observed ones, eight bytes lower than the community comments, with the community size; with their virtual functions, parameters and members
// hkpCollisionDispatcher, AgentFuncs, agent2Types, agent2Func, linearCastFunc, the other members of AgentFuncs: CRASHLOGGER_PDB(59818@2026.10.24); partial
// kNumShapeTypes: GUESS(low); the name is ours, its value is the size of agent2Types in the CrashLogger layout
// LinearCastFunc: GUESS(low)
#pragma once

#include "hkpCollisionFilterList_b3fda0.h"

// Partial declarations for this unit: other units of these classes still keep their own.

struct hkpCdPoint;
struct hkpCollisionAgentConfig;
struct hkpLinearCastInput;

class hkpCdPointCollector
{
public:
    virtual ~hkpCdPointCollector();                          // 00
    virtual void AddCdPoint(const hkpCdPoint& a_point) = 0;  // 01
    virtual void Reset();                                    // 02

    float earlyOutDistance;  // 08
    std::uint32_t pad0C;     // 0C
};

struct hkpLinearCastCollisionInput;

// Finds the collision functions for a pair of shape types.
class hkpCollisionDispatcher
{
public:
    static constexpr std::int32_t kNumShapeTypes = 32;

    using LinearCastFunc = void (*)(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
                                    hkpCdPointCollector& a_castCollector, hkpCdPointCollector* a_startPointCollector);

    struct AgentFuncs
    {
        void* createFunc;               // 00
        void* getPenetrationsFunc;      // 08
        void* getClosestPointFunc;      // 10
        LinearCastFunc linearCastFunc;  // 18
        hkBool isFlipped;               // 20
        hkBool isPredictive;            // 21
        std::uint8_t pad22[6];          // 22
    };
    static_assert(sizeof(AgentFuncs) == 0x28, "AgentFuncs size");

    std::uint8_t unk000[0x2B0];                                // 000
    std::uint8_t agent2Types[kNumShapeTypes][kNumShapeTypes];  // 2B0
    std::uint8_t unk6B0[0x400];                                // 6B0
    AgentFuncs agent2Func[64];                                 // AB0
};
static_assert(offsetof(hkpCollisionDispatcher, agent2Types) == 0x2B0, "agent2Types offset");
static_assert(offsetof(hkpCollisionDispatcher, agent2Func) == 0xAB0, "agent2Func offset");

struct hkpCollisionInput
{
    const hkpCollisionDispatcher* dispatcher;  // 00
    std::uint8_t unk08[0x58];                  // 08
};
static_assert(sizeof(hkpCollisionInput) == 0x60, "hkpCollisionInput size");

struct alignas(0x10) hkpLinearCastCollisionInput : public hkpCollisionInput
{
    hkVector4 path;                    // 60
    float maxExtraPenetration;         // 70
    float cachedPathLength;            // 74
    hkpCollisionAgentConfig* config;   // 78
};
static_assert(sizeof(hkpLinearCastCollisionInput) == 0x80, "hkpLinearCastCollisionInput size");

class hkpBroadPhaseCastCollector
{
public:
    virtual ~hkpBroadPhaseCastCollector() = default;                                                                  // 00
    virtual float AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_broadphaseHandle, std::int32_t a_castIndex) = 0;  // 01
};

// Casts one collidable against each one the broad phase reports.
class hkpWorldLinearCaster : public hkpBroadPhaseCastCollector
{
public:
    float AddBroadPhaseHandle(const hkpBroadPhaseHandle* a_broadphaseHandle, std::int32_t a_castIndex) override;  // 01

    const hkpLinearCastInput* input;              // 08
    const hkpCollidableCollidableFilter* filter;  // 10
    hkpCdPointCollector* castCollector;           // 18
    hkpCdPointCollector* startPointCollector;     // 20
    const hkpCollidable* collidableA;             // 28
    hkpShapeType typeA;                           // 30
    hkpLinearCastCollisionInput shapeInput;       // 40
};
static_assert(offsetof(hkpWorldLinearCaster, shapeInput) == 0x40, "hkpWorldLinearCaster::shapeInput offset");
static_assert(sizeof(hkpWorldLinearCaster) == 0xC0, "hkpWorldLinearCaster size");
