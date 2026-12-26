// Source exposure: mixed (the pinned image listing; the CrashLogger PDB name of a caller; community declarations, sibling-build symbol names and CrashLogger PDB names through the included headers; 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc58850 ExtendedMeshShapec58850::AddTriangleSubpart
// CI hash: 0xc58850 ?AddTriangleSubpart@ExtendedMeshShapec58850@@QEAAAEAUTriangleSubpartc58850@@XZ
// 0xc588f0 ExtendedMeshShapec58850::AddPart
// CI hash: 0xc588f0 ?AddPart@ExtendedMeshShapec58850@@QEAAAEAUMeshPartc588f0@@XZ
// Adapted bodies: none.
#include "ExtendedMeshShapec58850.h"

namespace
{
// Room for one element in memory that the array does not own.
constexpr std::int32_t kOneEmbedded = static_cast<std::int32_t>(0x80000001);
}

// Returns a new subpart. The first one lives in the shape itself; later ones go into the
// array, which grows on the heap when it is full.
TriangleSubpartc58850& ExtendedMeshShapec58850::AddTriangleSubpart()
{
    if (triangleSubparts._size == 0) {
        triangleSubparts._data = &embeddedSubpart;
        triangleSubparts._size = 1;
        triangleSubparts._capacityAndFlags = kOneEmbedded;
        return embeddedSubpart;
    }
    return triangleSubparts.ExpandOne();
}

// Appends a part with its default values and returns it.
MeshPartc588f0& ExtendedMeshShapec58850::AddPart()
{
    GrowingArray<MeshPartc588f0>& array = parts;
    const std::int32_t index = array._size;
    array.ReserveFor(index + 1);
    new (array._data + array._size) MeshPartc588f0;
    ++array._size;
    return array._data[index];
}
