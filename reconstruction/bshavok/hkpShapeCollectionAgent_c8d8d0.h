// Source exposure: mixed (the executable's run-time type information; 2013 map symbol names, CrashLogger PDB names and community declarations, partly through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the function is adapted from bshavok/hkpShapeCollectionAgent_c8dc00.cpp (pull request 4634 at 25741b858b, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeCollectionAgent: STANDIN EXE_RTTI; declared again because the merged bshavok/hkpSymmetricAgentLinearCast_c7bc10.h has its own hkpCollisionInput, which cannot stand beside bshavok/hkpWorld_b5a190.h
// hkpShapeCollectionAgent::staticLinearCast: GUESS(low); the name that the merged bshavok/hkpSymmetricAgentLinearCast_c7bc10.h gives the cast function of an agent class
// a_collector, a_startCollector, kInvalidShapeKey: GUESS(low); a_bodyA, a_bodyB, a_input: named as in the included header
// g_timerName1a1af50: GUESS(low); a string in the image, named by address
// g_timerEnd: GUESS(low); a string in the image, with the name that the merged bshavok/hkpWorldCallbackUtil_b69d40.h gives the end mark of a single timer
// hkpShapeContainer, hkpShapeBuffer, hkpLinearCastCollisionInput, FindLinearCastFunc_c7c550 and what they need: from bshavok/hkpBvTreeAgent_c7c550.h, labelled there
#pragma once

#include "bshavok/hkpBvTreeAgent_c7c550.h"

// The key that ends a walk through the children of a shape.
constexpr std::uint32_t kInvalidShapeKey = 0xFFFFFFFF;

extern const char g_timerName1a1af50[];
extern const char g_timerEnd[];

// Collides a body whose shape is a collection of child shapes with another one.
class hkpShapeCollectionAgent : public hkpCollisionAgent
{
public:
    static void staticLinearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);  // compared: 0xc8d8d0
};
