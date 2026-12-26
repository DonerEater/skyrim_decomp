// Source exposure: mixed (community declarations; CrashLogger PDB names, sibling-build symbol names and sibling sources through the included header; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the record is declared in the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1056660 bhkRigidBodyCinfo::SwapEndian
// CI hash: 0x1056660 ?SwapEndian@bhkRigidBodyCinfo@@QEAAXXZ
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_od.cpp:605 (similar body: SwapBytes, a short helper; not opened, nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#include "bhkRigidBodyCinfo_1056660.h"

// Reverses the byte order of the vectors, the floats and the callback delay of Havok's part of the record. The other
// members, among them the collision filter and the one-byte settings, are left alone.
void bhkRigidBodyCinfo::SwapEndian()
{
    SwapBytes(rigidBody.position);
    SwapBytes(rigidBody.rotation.vec);
    SwapBytes(rigidBody.linearVelocity);
    SwapBytes(rigidBody.angularVelocity);
    SwapBytes(rigidBody.inertiaLocal);
    SwapBytes(rigidBody.centerOfMass);
    SwapBytes(rigidBody.contactPointCallbackDelay);
    SwapBytes(rigidBody.mass);
    SwapBytes(rigidBody.linearDamping);
    SwapBytes(rigidBody.angularDamping);
    SwapBytes(rigidBody.gravityFactor);
    SwapBytes(rigidBody.timeFactor);
    SwapBytes(rigidBody.rollingFrictionMultiplier);
    SwapBytes(rigidBody.friction);
    SwapBytes(rigidBody.restitution);
    SwapBytes(rigidBody.maxLinearVelocity);
    SwapBytes(rigidBody.maxAngularVelocity);
    SwapBytes(rigidBody.allowedPenetrationDepth);
}
