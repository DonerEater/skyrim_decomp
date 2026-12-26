// Source exposure: mixed (the pinned image listing and its run-time type information; through hkArray.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSymmetricAgent: EXE_RTTI
// hkpSymmetricAgent::linearCast, createAgent: GUESS(low)
#pragma once

#include "hkpSymmetricAgentLinearCast_c7bc10.h"

// The same for the agents that also have a linear cast of their own.
template <class Agent>
class hkpSymmetricAgent : public hkpSymmetricAgentLinearCast<Agent>
{
public:
    hkpSymmetricAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager) :
        hkpSymmetricAgentLinearCast<Agent>(a_bodyA, a_bodyB, a_input, a_manager)
    {
    }

    void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
        hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector) override;
};

// Casts the second body backwards along the path.
template <class Agent>
void hkpSymmetricAgent<Agent>::linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input,
    hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector)
{
    hkpLinearCastCollisionInput flippedInput = a_input;
    flippedInput.path.setNeg4(a_input.path);

    hkpSymmetricAgentFlipCastCollector flipCollector(a_input.path, a_collector);
    if (a_startCollector) {
        hkpSymmetricAgentFlipCastCollector flipStartCollector(a_input.path, *a_startCollector);
        Agent::linearCast(a_bodyB, a_bodyA, flippedInput, flipCollector, &flipStartCollector);
    } else {
        Agent::linearCast(a_bodyB, a_bodyA, flippedInput, flipCollector, nullptr);
    }
}

// Makes the agent that will collide two bodies.
template <class AGENT>
hkpCollisionAgent* createAgent(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpContactMgr* a_manager)
{
    return new AGENT(a_bodyA, a_bodyB, a_input, a_manager);
}
