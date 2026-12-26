// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc589b0 MeshShapeC589b0::CountDegenerate
// CI hash: 0xc589b0 ?CountDegenerate@MeshShapeC589b0@@QEBAHAEBUSubPartC589b0@@I@Z
// Adapted bodies: none
#include "MeshShapeC589b0_c589b0.h"

// Counts invalid triangles in a_subpart by fetching each child triangle shape and validating it.
std::int32_t MeshShapeC589b0::CountDegenerate(const SubPartC589b0& a_subpart, std::uint32_t a_subpartIndex) const
{
    std::int32_t badCount = 0;
    for (std::int32_t i = 0; i < a_subpart.numTriangles; ++i) {
        ShapeBufferC589b0 buf;
        std::uint32_t key = (a_subpartIndex << (32 - numBitsForSubpartIndex)) | static_cast<std::uint32_t>(i);
        ChildShapeC589b0* tri = container.GetChildShape(key, buf);
        if (!IsValidTriangleC589b0(tri->v0, tri->v1, tri->v2, g_weldEpsC589b0).value) {
            ++badCount;
        }
    }
    return badCount;
}
