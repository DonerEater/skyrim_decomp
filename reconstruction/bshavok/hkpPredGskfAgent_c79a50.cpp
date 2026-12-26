// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing; the compared body follows Functioncc37f0 (reconstruction/unmapped/support/FreeFunction_cc37f0.cpp, CC0-1.0), and operator new follows hkReferencedObject in reconstruction/bshavok/hkFixedConstraintCinfo_10b81e0.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc79a50 hkpPredGskfAgent::Functionc79a50
// CI hash: 0xc79a50 ?Functionc79a50@hkpPredGskfAgent@@SAPEAVhkpGskBaseAgent@@PEAX000@Z
// Adapted bodies: the compared body, from Functioncc37f0 (reconstruction/unmapped/support/FreeFunction_cc37f0.cpp, CC0-1.0); operator new, from hkReferencedObject (reconstruction/bshavok/hkFixedConstraintCinfo_10b81e0.h, MIT).
#include "hkpPredGskfAgent_c79a50.h"

// Creates an agent for two objects: this class when there is a last argument, otherwise the plain base agent.
hkpGskBaseAgent* hkpPredGskfAgent::Functionc79a50(void* a_first, void* a_second, void*, void* a_third)
{
    if (a_third) {
        return new hkpPredGskfAgent(a_first, a_second, a_third);
    }
    return new hkpGskBaseAgent(a_first, a_second, nullptr);
}
