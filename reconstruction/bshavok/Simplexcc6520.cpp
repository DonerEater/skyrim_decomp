// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling declarations; community headers, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcc6520 Simplexcc6520::SetTetrahedron
// CI hash: 0xcc6520 ?SetTetrahedron@Simplexcc6520@@QEAAXPEBUhkVector4@@00@Z
// Adapted bodies: none.
#include "Simplexcc6520.h"

// Starts again with four points.
void Simplexcc6520::SetTetrahedron(const hkVector4* a_onFirst, const hkVector4* a_onSecond, const hkVector4* a_differences)
{
    numVertices = 4;
    for (std::int32_t i = 0; i < 4; ++i) {
        vertices[i].onFirst = a_onFirst[i];
        vertices[i].onSecond = a_onSecond[i];
        vertices[i].difference = a_differences[i];
        vertices[i].face = nullptr;
    }
    BuildFaces();
    unk0C = 0;
}
