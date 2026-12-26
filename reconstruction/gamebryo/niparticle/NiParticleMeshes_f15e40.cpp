// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the sibling source named in the unit header; the pinned image listing; through BSGeometry.h, community declarations and CrashLogger PDB names; through NiAVObject.h, community declarations, CrashLogger PDB names, sibling sources and Address Library names; through NiObject.h, community declarations)
// Code origin: original; written from the pinned image listing, names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf15e40 NiParticleMeshes::SetSelectiveUpdateFlags
// CI hash: 0xf15e40 ?SetSelectiveUpdateFlags@NiParticleMeshes@@UEAAXAEA_N_N0@Z
// Adapted bodies: none
#include "NiParticleMeshes_f15e40.h"

// Sets the update flags of the object and of its particle mesh with transform updates on. The mesh is marked as not rigid, and the caller is told the same about the object.
void NiParticleMeshes::SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool, bool& a_rigid)
{
    BSGeometry::SetSelectiveUpdateFlags(a_selectiveUpdate, true, a_rigid);
    NiAVObject* meshes = static_cast<NiParticleMeshesData*>(particleData.pointer)->m_spParticleMeshes.pointer;
    meshes->SetSelectiveUpdateFlags(a_selectiveUpdate, true, a_rigid);
    a_rigid = false;
    meshes->flags &= ~kSelectiveUpdateRigid;
}
