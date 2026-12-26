// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names, community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except the compared body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10a90e0 bhkCompressedMeshShape_10a90e0::LinkObject
// CI hash: 0x10a90e0 ?LinkObject@bhkCompressedMeshShape_10a90e0@@UEAAXAEAVNiStream@@@Z
// Adapted bodies: LinkObject, from its twin 0x108bc90 (reconstruction/unmapped/support/FreeFunction_108bc90.cpp)
#include "bhkCompressedMeshShape_10a90e0.h"

// Takes the mesh that was loaded before from the stream, then links what the base has.
void bhkCompressedMeshShape_10a90e0::LinkObject(NiStream& a_stream)
{
    CompressedMeshCinfo10a90e0* info;
    {
        bool created;
        info = static_cast<CompressedMeshCinfo10a90e0*>(Unk_2F(created));
    }
    info->data = static_cast<CompressedMeshData10a90e0*>(a_stream.GetObjectFromLinkID());
    ShapeLink10a90e0::LinkObject(a_stream);
}
