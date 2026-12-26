// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; gamebryo/nimain/Unlockee5390.h, unmapped/leaves/Leafedc7a0.h, unmapped/support/NiPSysMeshUpdateModifier_fa1710.h labelled there; the executable's run-time type information).
// Code origin: adapted from this project's reconstruction of 0xfa1710 (reconstruction/unmapped/support/NiPSysMeshUpdateModifier_fa1710.cpp).
// NiSequence: EXE_RTTI
// NiSequence::LinkObject, AssignNiMeshRefF86ec0, unknown00, controllerCount, unknown2C, controllers, target: GUESS(low)
// count, index, previous, ref, stream, value: GUESS(low) STANDIN; placeholder names
// NiMeshArrayFa1710, NiMeshObjectFa1710, NiMeshRefFa1710, drop, object, resize, retain, set: from unmapped/support/NiPSysMeshUpdateModifier_fa1710.h, labelled there
// Leafedc7a0: from unmapped/leaves/Leafedc7a0.h, labelled there
// Functionee5390, Unlockee5390: from gamebryo/nimain/Unlockee5390.h, labelled there
#pragma once
#include "NiPSysMeshUpdateModifier_fa1710.h"
#include "../leaves/Leafedc7a0.h"
#include "../../gamebryo/nimain/Unlockee5390.h"

// Points a shared reference at another object and moves the reference count with it.
inline void AssignNiMeshRefF86ec0(NiMeshRefFa1710& ref, NiMeshObjectFa1710* value)
{
    auto* previous = ref.object;
    if (previous != value) {
        NiMeshRefFa1710::retain(value);
        ref.object = value;
        NiMeshRefFa1710::drop(previous);
    }
}

// A sequence that owns a list of shared controllers and one shared target.
class NiSequence : public Leafedc7a0
{
public:
    void LinkObject(Unlockee5390& stream);  // compared: 0xf86ec0

    char                unknown00[0x2A];
    unsigned short      controllerCount;  // 2A
    char                unknown2C[4];
    NiMeshArrayFa1710   controllers;      // 30
    NiMeshRefFa1710     target;           // 48
};
