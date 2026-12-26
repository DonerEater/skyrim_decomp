// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc2e410 hkpBinaryActionc2e410::SetBodyA
// CI hash: 0xc2e410 ?SetBodyA@hkpBinaryActionc2e410@@QEAAXPEAVCountedObjectaa26b0@@@Z
// 0xc2e480 hkpBinaryActionc2e410::SetBodyB
// CI hash: 0xc2e480 ?SetBodyB@hkpBinaryActionc2e410@@QEAAXPEAVCountedObjectaa26b0@@@Z
// Adapted bodies: none.
#include "hkpBinaryActionc2e410.h"

// Replaces the first body; while the action is in a world, the world moves it from the old body to the new one.
void hkpBinaryActionc2e410::SetBodyA(CountedObjectaa26b0* a_body)
{
    a_body->AddReference();
    if (bodyA) {
        if (world) {
            DetachActionFrom(world, this, bodyA);
        }
        bodyA->RemoveReference();
        bodyA = nullptr;
    }
    bodyA = a_body;
    if (world) {
        AttachActionTo(world, this, a_body);
    }
}

// The same for the second body.
void hkpBinaryActionc2e410::SetBodyB(CountedObjectaa26b0* a_body)
{
    a_body->AddReference();
    if (bodyB) {
        if (world) {
            DetachActionFrom(world, this, bodyB);
        }
        bodyB->RemoveReference();
        bodyB = nullptr;
    }
    bodyB = a_body;
    if (world) {
        AttachActionTo(world, this, a_body);
    }
}
