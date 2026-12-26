// Source exposure: mixed (powerof3/CommonLibSSE declarations, GPL-3.0; the pinned image listing and its run-time type information; CommonLibSSE-NG declarations and CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// hkpConvexVerticesShape: EXE_RTTI STANDIN; a partial view without bases, declared again because the merged headers of this name do not have these two functions; the planes have the type they have in hkpConvexVerticesShape_c3a870.h
// planeEquations, connectivity: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the second points to the class the merged hkpConvexVerticesConnectivity_b3d570.h declares
// SetPlaneEquations, Functionc3bd50, unk00, a_planes: GUESS(low); CrashLogger lists 0xc3bd50 under hkpConvexVerticesShape
// hkArray, hkVector4: from bshavok/hkReferencedObject_af3a50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkpConvexVerticesConnectivity;

// A convex shape given by its corner points.
class hkpConvexVerticesShape
{
public:
    // Replaces the planes of the faces.
    void SetPlaneEquations(const hkArray<hkVector4>& a_planes);  // compared: 0xc3aca0

    void Functionc3bd50();  // callee at 0xc3bd50; guess: brings the planes into the order of the faces

    std::uint8_t                   unk00[0x78];     // 00
    hkArray<hkVector4>             planeEquations;  // 78
    hkpConvexVerticesConnectivity* connectivity;    // 88
};
static_assert(offsetof(hkpConvexVerticesShape, planeEquations) == 0x78, "hkpConvexVerticesShape::planeEquations offset");
static_assert(offsetof(hkpConvexVerticesShape, connectivity) == 0x88, "hkpConvexVerticesShape::connectivity offset");
