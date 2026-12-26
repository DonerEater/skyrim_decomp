// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the loop follows hkpBvTreeAgent_c7bff0 (bshavok/hkpBvTreeAgent_c7bff0.cpp), written in the same batch.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeCollectionAgent: STANDIN EXE_RTTI; the registration at 0xc8d540 enters both functions beside the one that creates this agent; declared again because the merged bshavok/hkpSymmetricAgentLinearCast_c7bc10.h has its own hkpCollisionInput, which cannot stand beside bshavok/hkpWorld_b5a190.h
// hkpShapeCollectionAgent::staticGetClosestPoints, hkpShapeCollectionAgent::staticGetPenetrations: GUESS(low); named after their places among the functions of a pair of shape types
// a_collector: GUESS(low); a_bodyA, a_bodyB, a_input: named as in the included header
// g_timerName1a1af50: GUESS(low); a string in the image, named by address
// g_timerEnd: GUESS(low); the name that the merged bshavok/hkpWorldCallbackUtil_b69d40.h gives the end mark of a single timer
// hkpCdBodyPairCollector, hkpShapeContainer, hkpShapeBuffer, hkpCollisionInput_c7bff0, FindGetPenetrationsFunc_c7bff0, kInvalidShapeKey and what they need: from bshavok/hkpBvTreeAgent_c7bff0.h, labelled there
#pragma once

#include "bshavok/hkpBvTreeAgent_c7bff0.h"

extern const char g_timerName1a1af50[];
extern const char g_timerEnd[];

// Collides a body whose shape is a collection of child shapes with another one.
class hkpShapeCollectionAgent : public hkpCollisionAgent
{
public:
    static void staticGetClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdPointCollector& a_collector);    // compared: 0xc8dc00
    static void staticGetPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpCollisionInput& a_input, hkpCdBodyPairCollector& a_collector);  // compared: 0xc8df00
};
