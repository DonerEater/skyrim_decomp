// Source exposure: mixed (the pinned image listing; run-time type names; community declarations, CrashLogger PDB names, the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiPSysSphericalCollider: EXE_RTTI
// colliderObject: GUESS(low)
// Adapted bodies: ProcessClone, after the merged twin unmapped/support/NiLookAtController_f7fa80.cpp
#pragma once

#include "NiPSysPlanarCollider_fb6f90.h"

class NiPSysSphericalCollider : public NiPSysCollider
{
public:
    void ProcessClone(NiCloningProcess* a_cloning);  // compared: 0xfbad70

    NiAVObject* colliderObject;  // 40
};
static_assert(offsetof(NiPSysSphericalCollider, colliderObject) == 0x40, "NiPSysSphericalCollider colliderObject offset");
