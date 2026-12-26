// Source exposure: mixed (the pinned image listing; CrashLogger PDB layouts; 2013 map symbol names and community headers through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TransformAgentQueries, GetPenetrations, GetClosestPoints: GUESS(low) STANDIN; the queries of the agent for a shape that carries a transform of its own
// Dispatcherc8a290, AgentFuncsc8a290, CollisionInputc8a290: GUESS(low) STANDIN; views of hkpCollisionDispatcher, its AgentFuncs and hkpCollisionInput. bshavok/hkpWorld_b5a190.h declares the two functions with void* where this unit passes a collector; bshavok/hkpCollisionDispatcher_c7b460.h has typed functions, but declares the same names as hkpWorld_b5a190.h, whose hkpCdBody and hkpShape are needed here
// GetPenetrationsFunc, GetClosestPointFunc: GUESS(low); aliases for the function types in the CrashLogger layout
// agent2Types, agent2Func, createFunc, getPenetrationsFunc, getClosestPointFunc, linearCastFunc, isFlipped, isPredictive, dispatcher: CRASHLOGGER_PDB(59818@2026.10.24)
// FuncsFor, unk000, unk6B0, a_typeA, a_typeB, a_bodyA, a_bodyB, a_input, a_collector, a_a, a_b: GUESS(low)
// hkTransform, hkpTransformShape_c8a1e0, hkpCdBodyPairCollector, hkpCdPointCollector: declared in the included hkpTransformAgent_c8a1e0.h, labelled there
// hkpShape, hkpCdBody, hkBool: declared in bshavok/hkpWorld_b5a190.h, which that header includes
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpTransformAgent_c8a1e0.h"

struct CollisionInputc8a290;

// The functions registered for one pair of shape types.
struct AgentFuncsc8a290
{
    using GetPenetrationsFunc = void (*)(const hkpCdBody&, const hkpCdBody&, const CollisionInputc8a290&, hkpCdBodyPairCollector&);
    using GetClosestPointFunc = void (*)(const hkpCdBody&, const hkpCdBody&, const CollisionInputc8a290&, hkpCdPointCollector&);

    void*               createFunc;           // 00
    GetPenetrationsFunc getPenetrationsFunc;  // 08
    GetClosestPointFunc getClosestPointFunc;  // 10
    void*               linearCastFunc;       // 18
    hkBool              isFlipped;            // 20
    hkBool              isPredictive;         // 21
};
static_assert(sizeof(AgentFuncsc8a290) == 0x28, "AgentFuncs size");

struct Dispatcherc8a290
{
    // Looks up the functions for two shapes by their types.
    const AgentFuncsc8a290& FuncsFor(std::int32_t a_typeA, std::int32_t a_typeB) const { return agent2Func[agent2Types[a_typeA][a_typeB]]; }

    std::uint8_t     unk000[0x2B0];        // 000
    std::uint8_t     agent2Types[32][32];  // 2B0
    std::uint8_t     unk6B0[0x400];        // 6B0
    AgentFuncsc8a290 agent2Func[64];       // AB0
};
static_assert(offsetof(Dispatcherc8a290, agent2Func) == 0xAB0, "agent function table offset");

struct CollisionInputc8a290
{
    const Dispatcherc8a290* dispatcher;  // 00
};

struct TransformAgentQueries
{
    static void GetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const CollisionInputc8a290& a_input, hkpCdPointCollector& a_collector);
    static void GetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const CollisionInputc8a290& a_input, hkpCdBodyPairCollector& a_collector);
};
