// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; through the included shared headers, CrashLogger PDB layouts).
// Code origin: written from the pinned image listing; the form follows the merged BSLookAtModifier::BSLookAtModifier (reconstruction/bshavok/BSLookAtModifier_bba060.cpp); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xaf95c0 hkbStateMachine::hkbStateMachine
// CI hash: 0xaf95c0 ??0hkbStateMachine@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: the form of the constructor, from the merged BSLookAtModifier::BSLookAtModifier (reconstruction/bshavok/BSLookAtModifier_bba060.cpp, CC0-1.0)
#include "hkbStateMachine_af95c0.h"

// Keeps the loaded members; the base and the four run-time arrays reset themselves. When the object is really being finished, it
// also forgets the override for the next start state and calls the function at 0xaf9290.
hkbStateMachine::hkbStateMachine(hkFinishLoadedObjectFlag a_flag) :
    hkbNode(a_flag)
{
    if (a_flag.finishing) {
        nextStartStateIndexOverride = -1;
        Functionaf9290();
    }
}
