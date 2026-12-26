// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xca47d0 hkxScene::hkxScene
// CI hash: 0xca47d0 ??0hkxScene@@QEAA@XZ
// Adapted bodies: none.
#include "hkxScene_ca47d0.h"

// An empty scene; its transform is the identity.
hkxScene::hkxScene() :
    unk20(0.0f),
    unkB0(hkMatrix3::getIdentity())
{}
