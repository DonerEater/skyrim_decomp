// Labels: NiTriShapeData_f1f0a0.h.
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// Source exposure: mixed (sibling source: names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; gamebryo/nimain/NiGeometryData_ef9cc0.h and gamebryo/nimain/NiTransform_f09600.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_o2.cpp:209
// Adapted bodies: NiTriShapeData_f1f0a0::CalculateNormals, from src/f4staging/f4blk_141bd0000_b_o2.cpp (0x141bdb220) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140df0000_4_o2.cpp:54 resembles ReciprocalLength (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulesphereintersector.cpp:95 resembles Difference (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nicollision/nicapsulesphereintersector.cpp:109 resembles Difference (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:19243 resembles Cross (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1410e0b20.cpp:359 resembles Cross (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0xf1f0a0 NiTriShapeData_f1f0a0::CalculateNormals
// CI hash: 0xf1f0a0 ?CalculateNormals@NiTriShapeData_f1f0a0@@UEAAXXZ
#include "NiTriShapeData_f1f0a0.h"

// Has the normals created, adds each triangle's unit normal to the normals of its three vertices, passes the
// normals on with the vertex count and marks the normals as changed.
void NiTriShapeData_f1f0a0::CalculateNormals()
{
    CreateNormals(true);

    std::uint16_t* triangle = triangles;
    std::uint16_t count = GetTriangleCount();
    NiPoint3* vertices_ = vertex;
    NiPoint3* normals = normal;

    for (std::uint16_t i = 0; i < count; ++i)
    {
        std::uint16_t a = *triangle++;
        std::uint16_t b = *triangle++;
        std::uint16_t c = *triangle++;

        Vector_f1f0a0 edge = Difference(vertices_[b], vertices_[a]);
        Vector_f1f0a0 next = Difference(vertices_[c], vertices_[b]);
        Vector_f1f0a0 faceNormal = Cross(edge, next);
        float scale = ReciprocalLength(
            faceNormal.x * faceNormal.x + faceNormal.y * faceNormal.y + faceNormal.z * faceNormal.z);
        faceNormal.x *= scale;
        faceNormal.y *= scale;
        faceNormal.z *= scale;

        Add(normals[a], faceNormal);
        Add(normals[b], faceNormal);
        Add(normals[c], faceNormal);
    }

    Functionf059e0(normals, GetActiveVertexCount(), sizeof(NiPoint3));
    MarkAsChanged(kNormalsChanged);
}
