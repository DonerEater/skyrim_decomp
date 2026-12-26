// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations and more CrashLogger PDB names through hkpSphereShape.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb45b50 hkpMultiSphereShape::hkpMultiSphereShape
// CI hash: 0xb45b50 ??0hkpMultiSphereShape@@QEAA@PEBT__m128@@H@Z
// Adapted bodies: none
#include "hkpMultiSphereShape_b45b50.h"

// Copies the spheres into the shape, which has room for eight.
hkpMultiSphereShape::hkpMultiSphereShape(const __m128* a_spheres, std::int32_t a_numSpheres) :
    hkpSphereRepShape(static_cast<std::uint32_t>(hkpShapeType::kMultiSphere))
{
    for (std::int32_t i = 0; i < a_numSpheres; ++i) {
        spheres[i] = a_spheres[i];
    }
    numSpheres = a_numSpheres;
}
