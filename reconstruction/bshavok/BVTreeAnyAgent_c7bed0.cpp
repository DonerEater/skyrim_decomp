// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc7bed0 BVTreeAnyAgent::Register
// CI hash: 0xc7bed0 ?Register@BVTreeAnyAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// 0xc80360 MoppConvexAgent::Register
// CI hash: 0xc80360 ?Register@MoppConvexAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// 0xc805c0 MoppAnyAgent::Register
// CI hash: 0xc805c0 ?Register@MoppAnyAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// 0xc8bbd0 ConvexListConvexAgent::Register
// CI hash: 0xc8bbd0 ?Register@ConvexListConvexAgent@@SAXAEAVhkpCollisionDispatcher@@@Z
// Adapted bodies: none.
#include "BVTreeAnyAgent_c7bed0.h"

// Registers the agent for both orders of the two shapes, the exchanged order first, and then the one for a pair of BVTree shapes.
void BVTreeAnyAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = CreateFlipped;
        funcs.getPenetrationsFunc = GetPenetrationsFlipped;
        funcs.getClosestPointFunc = GetClosestPointsFlipped;
        funcs.linearCastFunc = LinearCastFlipped;
        funcs.isFlipped = true;
        funcs.isPredictive = true;
        a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kBVTree, ShapeTypesc7bed0::kAll);
    }
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = Create;
        funcs.getPenetrationsFunc = GetPenetrations;
        funcs.getClosestPointFunc = GetClosestPoints;
        funcs.linearCastFunc = LinearCast;
        funcs.isFlipped = false;
        funcs.isPredictive = true;
        a_dispatcher.RegisterCollisionAgent(funcs, ShapeTypesc7bed0::kAll, hkpShapeType::kBVTree);
    }
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = CreateForPair;
        funcs.getPenetrationsFunc = GetPenetrations;
        funcs.getClosestPointFunc = GetClosestPoints;
        funcs.linearCastFunc = LinearCast;
        funcs.isFlipped = false;
        funcs.isPredictive = true;
        a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kBVTree, hkpShapeType::kBVTree);
    }
}

// Registers the agent for both orders of the two shapes, the exchanged order first, and then the one for a pair of Mopp shapes.
void MoppConvexAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = BVTreeConvexAgent::CreateFlipped;
        funcs.getPenetrationsFunc = GetPenetrationsFlipped;
        funcs.getClosestPointFunc = GetClosestPointsFlipped;
        funcs.linearCastFunc = LinearCastFlipped;
        funcs.isFlipped = true;
        funcs.isPredictive = true;
        a_dispatcher.RegisterCollisionAgent(funcs, ShapeTypesc7bed0::kMOPP, hkpShapeType::kConvex);
    }
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = BVTreeConvexAgent::Create;
        funcs.getPenetrationsFunc = GetPenetrations;
        funcs.getClosestPointFunc = GetClosestPoints;
        funcs.linearCastFunc = LinearCast;
        funcs.isFlipped = false;
        funcs.isPredictive = true;
        a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kConvex, ShapeTypesc7bed0::kMOPP);
    }
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = CreateForPair;
        funcs.getPenetrationsFunc = GetPenetrations;
        funcs.getClosestPointFunc = GetClosestPoints;
        funcs.linearCastFunc = LinearCast;
        funcs.isFlipped = false;
        funcs.isPredictive = true;
        a_dispatcher.RegisterCollisionAgent(funcs, ShapeTypesc7bed0::kMOPP, ShapeTypesc7bed0::kMOPP);
    }
}

// Registers the agent for both orders of the two shapes, the exchanged order first, and then the one for a pair of Mopp shapes.
void MoppAnyAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = BVTreeAnyAgent::CreateFlipped;
        funcs.getPenetrationsFunc = GetPenetrationsFlipped;
        funcs.getClosestPointFunc = GetClosestPointsFlipped;
        funcs.linearCastFunc = LinearCastFlipped;
        funcs.isFlipped = true;
        funcs.isPredictive = false;
        a_dispatcher.RegisterCollisionAgent(funcs, ShapeTypesc7bed0::kMOPP, ShapeTypesc7bed0::kAll);
    }
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = BVTreeAnyAgent::Create;
        funcs.getPenetrationsFunc = GetPenetrations;
        funcs.getClosestPointFunc = GetClosestPoints;
        funcs.linearCastFunc = LinearCast;
        funcs.isFlipped = false;
        funcs.isPredictive = false;
        a_dispatcher.RegisterCollisionAgent(funcs, ShapeTypesc7bed0::kAll, ShapeTypesc7bed0::kMOPP);
    }
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = CreateForPair;
        funcs.getPenetrationsFunc = GetPenetrations;
        funcs.getClosestPointFunc = GetClosestPoints;
        funcs.linearCastFunc = LinearCast;
        funcs.isFlipped = false;
        funcs.isPredictive = true;
        a_dispatcher.RegisterCollisionAgent(funcs, ShapeTypesc7bed0::kMOPP, ShapeTypesc7bed0::kMOPP);
    }
}

// Registers the agent for both orders of the two shapes, the exchanged order first, and then the one for a pair of ConvexList shapes.
void ConvexListConvexAgent::Register(hkpCollisionDispatcher& a_dispatcher)
{
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = CreateFlipped;
        funcs.getPenetrationsFunc = GetPenetrationsFlipped;
        funcs.getClosestPointFunc = GetClosestPointsFlipped;
        funcs.linearCastFunc = LinearCastFlipped;
        funcs.isFlipped = true;
        funcs.isPredictive = true;
        a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kConvexList, hkpShapeType::kConvex);
    }
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = Create;
        funcs.getPenetrationsFunc = GetPenetrations;
        funcs.getClosestPointFunc = GetClosestPoints;
        funcs.linearCastFunc = LinearCast;
        funcs.isFlipped = false;
        funcs.isPredictive = true;
        a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kConvex, hkpShapeType::kConvexList);
    }
    {
        hkpCollisionDispatcher::AgentFuncs funcs;
        funcs.createFunc = CreateForPair;
        funcs.getPenetrationsFunc = GetPenetrations;
        funcs.getClosestPointFunc = GetClosestPoints;
        funcs.linearCastFunc = LinearCast;
        funcs.isFlipped = false;
        funcs.isPredictive = true;
        a_dispatcher.RegisterCollisionAgent(funcs, hkpShapeType::kConvexList, hkpShapeType::kConvexList);
    }
}
