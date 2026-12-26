// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10a9ca0 bhkCompressedMeshShape_10a9ca0::CopyMembers
// CI hash: 0x10a9ca0 ?CopyMembers@bhkCompressedMeshShape_10a9ca0@@UEAAXPEAVbhkShape@@AEAVNiCloningProcess@@@Z
// Adapted bodies: none.
#include "bhkCompressedMeshShape_10a9ca0.h"

// Scales the settings, shares the mesh with the clone and copies the members of the base.
void bhkCompressedMeshShape_10a9ca0::CopyMembers(bhkShape* a_clone, NiCloningProcess& a_cloning)
{
    CompressedMeshCinfo10a9ca0* info;
    {
        bool created;
        info = static_cast<CompressedMeshCinfo10a9ca0*>(Unk_2F(created));
    }
    // The scale is a vector, and one factor applies to all of its lanes.
    info->scale = _mm_mul_ps(info->scale, _mm_set1_ps(a_cloning.scaleX));
    static_cast<bhkCompressedMeshShape_10a9ca0*>(a_clone)->data = data;
    bhkShape::CopyMembers(a_clone, a_cloning);
}
