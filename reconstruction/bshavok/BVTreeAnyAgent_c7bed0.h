// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCollisionDispatcher, hkpShapeType, hkpCollisionAgent, hkpContactMgr, hkpCdBody, hkpCollisionInput, hkpLinearCastCollisionInput, hkpCdBodyPairCollector, hkpCdPointCollector, BVTreeAgentQueries, BVTreeConvexAgent: declared in bshavok/hkpCollisionDispatcher_c7b460.h
// ShapeTypesc7bed0: GUESS(low) STANDIN; a scope for the two constants
// ShapeTypesc7bed0::kAll, ShapeTypesc7bed0::kMOPP: CRASHLOGGER_PDB(59818@2026.10.24); values of hkpShapeType that the included header does not list
// BVTreeAnyAgent, MoppAgentQueries, MoppAnyAgent, MoppConvexAgent, ConvexListConvexAgent: STANDIN GUESS(low); named by the shape types each registers
// CreateForPair, Register, Create, CreateFlipped, GetPenetrations, GetPenetrationsFlipped, GetClosestPoints, GetClosestPointsFlipped, LinearCast, LinearCastFlipped, a_dispatcher, a_bodyA, a_bodyB, a_input, a_manager, a_collector, a_startCollector: GUESS(low)
#pragma once

#include "hkpCollisionDispatcher_c7b460.h"

// Two more shape types as the dispatcher numbers them.
struct ShapeTypesc7bed0
{
    static constexpr hkpShapeType kAll = static_cast<hkpShapeType>(-1);
    static constexpr hkpShapeType kMOPP = static_cast<hkpShapeType>(10);
};

// The agent for a BVTree shape against a shape of any type.
struct BVTreeAnyAgent : public BVTreeAgentQueries
{
    static hkpCollisionAgent* Create(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);  // callee at 0xc7e4d0
    static hkpCollisionAgent* CreateFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);  // callee at 0xc7e520
    // Makes the agent for two BVTree shapes.
    static hkpCollisionAgent* CreateForPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);  // callee at 0xc7e590
    static void Register(hkpCollisionDispatcher& a_dispatcher);
};

// The queries that the two Mopp agents below share; the penetrations and closest points of the
// plain order are those of the bounding volume trees.
struct MoppAgentQueries : public BVTreeAgentQueries
{
    static void LinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);  // callee at 0xc806c0
    static void GetPenetrationsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);  // callee at 0xc804a0
    static void GetClosestPointsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);  // callee at 0xc80460
    static void LinearCastFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);  // callee at 0xc804e0
    // Makes the agent for two Mopp shapes.
    static hkpCollisionAgent* CreateForPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);  // callee at 0xc808c0
};

// The agent for a Mopp shape against a shape of any type.
struct MoppAnyAgent : public MoppAgentQueries
{
    static void Register(hkpCollisionDispatcher& a_dispatcher);
};

// The agent for a Mopp shape against a Convex shape.
struct MoppConvexAgent : public MoppAgentQueries
{
    static void Register(hkpCollisionDispatcher& a_dispatcher);
};

// The agent for a ConvexList shape against a Convex shape.
struct ConvexListConvexAgent
{
    static hkpCollisionAgent* Create(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);  // callee at 0xc8ca70
    static hkpCollisionAgent* CreateFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);  // callee at 0xc8cbd0
    // Makes the agent for two ConvexList shapes.
    static hkpCollisionAgent* CreateForPair(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager);  // callee at 0xc8cd40
    static void GetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);  // callee at 0xc8c630
    static void GetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);  // callee at 0xc8c440
    static void LinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);  // callee at 0xc8c2d0
    static void GetPenetrationsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);  // callee at 0xc8d410
    static void GetClosestPointsFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);  // callee at 0xc8d3d0
    static void LinearCastFlipped(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);  // callee at 0xc8d450
    static void Register(hkpCollisionDispatcher& a_dispatcher);
};
