// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling-build symbol names; CommonLibSSE-NG declarations through hkArray.h).
// Code origin: original reconstruction from the pinned image listing; the array and its allocator come from the shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10f1130 hkgpConvexHull::build
// CI hash: 0x10f1130 ?build@hkgpConvexHull@@QEAAHAEBUhkStridedVertices@@AEBUBuildConfig@1@@Z
// Adapted bodies: none.
#include "hkgpConvexHull_10f1130.h"

#include <intrin.h>

// Builds the hull of strided points. Points that already lie like aligned vectors are used in place, others are copied.
int hkgpConvexHull::build(const hkStridedVertices& a_points, const BuildConfig& a_config)
{
    if (a_points.striding == sizeof(hkVector4) && (reinterpret_cast<std::uintptr_t>(a_points.vertices) & 0xF) == 0) {
        return build(reinterpret_cast<const hkVector4*>(a_points.vertices), a_points.numVertices, a_config);
    } else {
        HeapArray<hkVector4> vertices;
        const float*         source = a_points.vertices;
        vertices.setSize(a_points.numVertices);
        for (int i = 0; i < a_points.numVertices; ++i) {
            // written as one whole vector; the fourth lane is not used
            *reinterpret_cast<__m128*>(vertices._data[i].quad) = _mm_setr_ps(source[0], source[1], source[2], 0.0f);
            source = reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(source) + a_points.striding);
        }
        return build(vertices._size ? vertices._data : nullptr, vertices._size, a_config);
    }
}
