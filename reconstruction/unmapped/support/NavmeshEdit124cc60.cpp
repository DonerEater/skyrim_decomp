// Source exposure: mixed (the pinned image listing; through the included headers: CrashLogger PDB names, community headers; the public Fallout 4 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x124cc60 NavmeshEdit124cc60::TakeBack
// CI hash: 0x124cc60 ?TakeBack@NavmeshEdit124cc60@@QEAA_NPEAVMesh124cc60@@PEBUUndoData124cc60@@@Z
// 0x124f8f0 NavmeshEdit124cc60::IsCentreInTriangles
// CI hash: 0x124f8f0 ?IsCentreInTriangles@NavmeshEdit124cc60@@QEAA_NAEBG00@Z
// Adapted bodies: none
#include "NavmeshEdit124cc60.h"

// guess: takes the added triangles out of the grid. Then cuts both arrays back to their old sizes.
bool NavmeshEdit124cc60::TakeBack(Mesh124cc60* a_mesh, const UndoData124cc60* a_undoData)
{
    mesh = a_mesh;
    undoData = a_undoData;
    if (undoData->addedTriangles != 0) {
        // The added triangles follow the old ones; triangle numbers have 16 bits.
        mesh->Function11e1ee0(static_cast<std::uint16_t>(undoData->triangleCount),
            static_cast<std::uint16_t>(undoData->triangleCount) - 1 + static_cast<std::uint16_t>(undoData->addedTriangles));
    }
    Resize_4c0f60(&mesh->vertices, undoData->vertexCount);
    BSTArrayResizeTrivial1::Op4c0ee0(&mesh->triangles, undoData->triangleCount);
    return true;
}

// The centre is the mean of the three vertices.
bool NavmeshEdit124cc60::IsCentreInTriangles(const std::uint16_t& a_first, const std::uint16_t& a_second, const std::uint16_t& a_third)
{
    const NiPoint3 first = VertexAt(a_first);
    const NiPoint3 second = VertexAt(a_second);
    const NiPoint3 third = VertexAt(a_third);
    const NiPoint3 centre = (first + second + third) * (1.0f / 3.0f);
    return IsPointInTriangles(centre);
}
