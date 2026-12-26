// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x113fef0 hkgpMesh::hkgpMesh
// CI hash: 0x113fef0 ??0hkgpMesh@@QEAA@XZ
// Adapted bodies: none.
#include "hkgpMesh_113fef0.h"

// An empty mesh.
hkgpMesh::hkgpMesh()
{
    unk40 = &g_meshAllocator;
    unk100 = nullptr;
    unk10C = 1.0e-10f;
    unk110 = static_cast<float>(1.0e-10f * 0.8660254037844386);  // times half the square root of three
    clear();
}
