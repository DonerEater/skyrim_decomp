// Source exposure: mixed (the pinned image listing and its run-time type information; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows merged 0xbb1d00 (bshavok/BSRagdollContactListenerModifier_bb1d00), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbb2950 BSIStateManagerModifier::BSIStateManagerModifier
// CI hash: 0xbb2950 ??0BSIStateManagerModifier@@QEAA@XZ
// Adapted bodies: the constructor follows merged 0xbb1d00 (bshavok/BSRagdollContactListenerModifier_bb1d00).
#include "BSIStateManagerModifier_bb2950.h"

// Sets a new object to its starting values.
BSIStateManagerModifier::BSIStateManagerModifier() :
    unk50(0)
{
    userData |= kUserDataBits;
    unk68.owner = this;
}
