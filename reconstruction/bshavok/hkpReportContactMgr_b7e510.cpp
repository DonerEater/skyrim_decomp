// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; the included header bshavok/hkReferencedObjectInlineView.h, which draws on CommonLibSSE-NG declarations, labelled there; the header bshavok/bhkRigidBody.h, cited in the labels, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xb7e510 hkpReportContactMgr::hkpReportContactMgr
// CI hash: 0xb7e510 ??0hkpReportContactMgr@@QEAA@PEAVhkpWorld@@PEAUhkpEntity_b7e510@@1@Z
// Adapted bodies: none.
#include "hkpReportContactMgr_b7e510.h"

// Takes the smaller of the two bodies' callback delays and keeps the world and the bodies.
hkpReportContactMgr::hkpReportContactMgr(hkpWorld* a_world, hkpEntity_b7e510* a_bodyA, hkpEntity_b7e510* a_bodyB) :
    hkpDynamicsContactMgr(kReport)
{
    callbackDelay = SmallerOfb7e510(a_bodyA->contactPointCallbackDelay, a_bodyB->contactPointCallbackDelay);
    world = a_world;
    bodyA = a_bodyA;
    bodyB = a_bodyB;
}
