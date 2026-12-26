// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from this project's reconstruction of 0xfa1710 (reconstruction/unmapped/support/NiPSysMeshUpdateModifier_fa1710.cpp).
// Adapted bodies: NiSequence::LinkObject, adapted from this project's reconstruction of 0xfa1710 (reconstruction/unmapped/support/NiPSysMeshUpdateModifier_fa1710.cpp).
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0xf86ec0 NiSequence::LinkObject
// CI hash: 0xf86ec0 ?LinkObject@NiSequence@@QEAAXAEAVUnlockee5390@@@Z
#include "NiSequence_f86ec0.h"

// Resolves the streamed target and controller links of the sequence.
void NiSequence::LinkObject(Unlockee5390& stream)
{
    Invoke();
    AssignNiMeshRefF86ec0(target, static_cast<NiMeshObjectFa1710*>(stream.Functionee5390()));
    const unsigned count = controllerCount;
    controllers.resize(count);
    for (unsigned index = 0; index < count; ++index) {
        NiMeshRefFa1710 link(static_cast<NiMeshObjectFa1710*>(stream.Functionee5390()));
        controllers.set(index, link);
    }
}
