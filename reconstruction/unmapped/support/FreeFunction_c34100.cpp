// Source exposure: mixed (the pinned image listing; the image's run-time type information and reflection data; CrashLogger PDB names and layouts; 2013 map symbol names; community declarations, partly through the included headers; a location in the FO3 sibling, reported by the origin check and not opened).
// Code origin: written from the pinned image listing; writeTimerCommand follows the merged bshavok/hkpWorldCallbackUtil_b69d40.h, and hkVector4_c34100::operator= follows CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Names as labelled in the header.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc34100 Functionc34100
// CI hash: 0xc34100 ?Functionc34100@@YAPEAXAEBUhkpAgent3ProcessInput@@PEAUhkpAgentEntry@@PEAX@Z
// 0xc34350 Functionc34350
// CI hash: 0xc34350 ?Functionc34350@@YAPEAXAEBUhkpAgent3ProcessInput@@PEAUhkpAgentEntry@@PEAXPEAUhkVector4@@@Z
// 0xc345b0 Functionc345b0
// CI hash: 0xc345b0 ?Functionc345b0@@YAPEAXAEBUhkpAgent3ProcessInput@@PEAUhkpAgentEntry@@PEAXPEAUhkVector4@@AEAUhkpProcessCollisionOutput@@@Z
// Adapted bodies: writeTimerCommand, from bshavok/hkpWorldCallbackUtil_b69d40.h; hkVector4_c34100::operator=, from hkVector4::operator= in CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:6 (MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 (similar body: hkVector4::operator=; not opened, nothing was adapted from it; CC0-1.0)
#include "FreeFunction_c34100.h"

// Wraps the shape of the first body in a list shape with one child, lets Functionc32bf0 do the work and takes the list down again. The two timer commands
// time all of it.
void* Functionc34100(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_agentData)
{
    writeTimerCommand(g_timerName1a11db8);

    hkpAgent3ProcessInput input = a_input;
    const hkpShape* shape = input.bodyA->shape;
    ObjectBuffer_c34100<hkpCollidable_c34100> body;
    new (body.bytes) hkpCollidable_c34100(nullptr, nullptr, 0);
    ObjectBuffer_c34100<hkpListShape> listShape;
    const hkpShape* list = new (listShape.bytes) hkpListShape(&shape, 1, 0);
    ReplaceBodyA(input, body.get(), list, a_input.bodyA);

    void* result = Functionc32bf0(input, a_entry, a_agentData);
    DestroyListShape(listShape.get());
    writeTimerCommand(g_timerEnd);
    return result;
}

// Wraps the shape of the first body in a list shape with one child, lets Functionc33050 do the work and takes the list down again. The two timer commands
// time all of it.
void* Functionc34350(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_agentData, hkVector4* a_normal)
{
    writeTimerCommand(g_timerName1a11db8);

    hkpAgent3ProcessInput input = a_input;
    const hkpShape* shape = input.bodyA->shape;
    ObjectBuffer_c34100<hkpCollidable_c34100> body;
    new (body.bytes) hkpCollidable_c34100(nullptr, nullptr, 0);
    ObjectBuffer_c34100<hkpListShape> listShape;
    const hkpShape* list = new (listShape.bytes) hkpListShape(&shape, 1, 0);
    ReplaceBodyA(input, body.get(), list, a_input.bodyA);

    void* result = Functionc33050(input, a_entry, a_agentData, a_normal);
    DestroyListShape(listShape.get());
    writeTimerCommand(g_timerEnd);
    return result;
}

// Wraps the shape of the first body in a list shape with one child, lets Functionc33280 do the work and takes the list down again. The two timer commands
// time all of it.
void* Functionc345b0(const hkpAgent3ProcessInput& a_input, hkpAgentEntry* a_entry, void* a_agentData, hkVector4* a_normal, hkpProcessCollisionOutput& a_output)
{
    writeTimerCommand(g_timerName1a11db8);

    hkpAgent3ProcessInput input = a_input;
    const hkpShape* shape = input.bodyA->shape;
    ObjectBuffer_c34100<hkpCollidable_c34100> body;
    new (body.bytes) hkpCollidable_c34100(nullptr, nullptr, 0);
    ObjectBuffer_c34100<hkpListShape> listShape;
    const hkpShape* list = new (listShape.bytes) hkpListShape(&shape, 1, 0);
    ReplaceBodyA(input, body.get(), list, a_input.bodyA);

    void* result = Functionc33280(input, a_entry, a_agentData, a_normal, a_output);
    DestroyListShape(listShape.get());
    writeTimerCommand(g_timerEnd);
    return result;
}
