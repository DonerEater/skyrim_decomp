// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; unmapped/support/FreeFunction_4dd310.h; gamebryo/nimain/NiPoint3.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x11ec320 BSNavmeshBounds_11ec320::IsPointInBounds
// CI hash: 0x11ec320 ?IsPointInBounds@BSNavmeshBounds_11ec320@@QEBA_NAEBUNiPoint3_11ec320@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142510000_0_f2.cpp:9
// Adapted bodies: BSNavmeshBounds_11ec320::IsPointInBounds, from src/f4staging/f4blk_142510000_0_f2.cpp (0x1425106e0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "BSNavmeshBounds_11ec320.h"

// Returns false for a point outside the box, widened by 180 below and above; inside it returns true when there are no vertices,
// and else whether Function11fa5f0 accepts the point for one of the triangles.
bool BSNavmeshBounds_11ec320::IsPointInBounds(const NiPoint3_11ec320& aPoint) const
{
    bool bResult = true;
    if (aPoint.x < BoundingBoxMin.x || aPoint.x > BoundingBoxMax.x || aPoint.y < BoundingBoxMin.y || aPoint.y > BoundingBoxMax.y ||
        aPoint.z < BoundingBoxMin.z - 180.0f || aPoint.z > BoundingBoxMax.z + 180.0f) {
        bResult = false;
    } else if (pVertices) {
        float zdiff;
        bResult = false;
        for (std::uint32_t i = 0; i < uiNumTriangles && !bResult; ++i) {
            const NavMeshBoundsTriangle& tri = pTriangles[i];
            const NiPoint3_11ec320& first = pVertices[tri.indices[0]];
            const NiPoint3_11ec320& second = pVertices[tri.indices[1]];
            const NiPoint3_11ec320& third = pVertices[tri.indices[2]];
            bResult = Function11fa5f0(first, second, third, aPoint, zdiff, 180.0f, 180.0f);
        }
    }
    return bResult;
}
