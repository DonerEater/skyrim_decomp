// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger names; community declarations and the public New Vegas and Fallout 3 sibling decompilations through the included headers; Fallout 4 PDB names through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10
// 0x4c28c0 NavMeshInfo4c28c0::CopyTo
// CI hash: 0x4c28c0 ?CopyTo@NavMeshInfo4c28c0@@QEBAXPEAV1@@Z
// Adapted bodies: NavMeshInfo4c28c0::CopyTo (the first sibling source); the header lists the helpers, operator new among them, which is from the second.
#include "NavMeshInfo4c28c0.h"

// Copies this record into a_destination, which gets its own arrays and its own outline.
// NOTE: original quirk: the preferred percentage is not copied.
void NavMeshInfo4c28c0::CopyTo(NavMeshInfo4c28c0* a_destination) const
{
    a_destination->navMeshID = navMeshID;
    a_destination->pathingCell = pathingCell;
    a_destination->uiFlags = uiFlags;
    a_destination->approxLocation = approxLocation;
    a_destination->navMesh = navMesh;

    delete[] a_destination->adjacentMeshesArray;
    a_destination->adjacentMeshesArray = nullptr;
    delete[] a_destination->connectedDoorsArray;
    a_destination->connectedDoorsArray = nullptr;

    a_destination->adjacentMeshCount = adjacentMeshCount;
    a_destination->connectedDoorCount = connectedDoorCount;

    if (a_destination->adjacentMeshCount != 0)
    {
        a_destination->adjacentMeshesArray = new std::uint32_t[a_destination->adjacentMeshCount];
        const std::size_t byteCount = a_destination->adjacentMeshCount * sizeof(std::uint32_t);
        Function10c240(a_destination->adjacentMeshesArray, byteCount, adjacentMeshesArray, byteCount);
    }

    if (a_destination->connectedDoorCount != 0)
    {
        a_destination->connectedDoorsArray = new SmartPointer4c28c0[a_destination->connectedDoorCount];
        for (std::uint16_t i = 0; i < a_destination->connectedDoorCount; ++i)
        {
            a_destination->connectedDoorsArray[i] = connectedDoorsArray[i];
        }
    }

    a_destination->preferredStartIndex = preferredStartIndex;

    if (bounds)
    {
        if (!a_destination->bounds)
        {
            a_destination->bounds = new CompressedBounds4c28c0;
        }
        bounds->CopyInto(a_destination->bounds);
    }
    else
    {
        delete a_destination->bounds;
        a_destination->bounds = nullptr;
    }
}
