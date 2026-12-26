// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers: community declarations, sibling source f3_decomp and fnv_decomp, cited for a resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x11472b0 TriangleEdge11472b0::GetBend
// CI hash: 0x11472b0 ?GetBend@TriangleEdge11472b0@@QEBAMXZ
// Adapted bodies: none
#include "TriangleEdge11472b0.h"

// The determinant of three points, all measured from a_origin.
inline float GetTripleProduct(const hkVector4_11234f0& a_first, const hkVector4_11234f0& a_second, const hkVector4_11234f0& a_third,
    const hkVector4_11234f0& a_origin)
{
    const Matrix11472b0 matrix = { { a_first - a_origin, a_second - a_origin, a_third - a_origin } };
    return matrix.GetDeterminant().ToFloat();
}

// The neighbour starts the shared edge at twinCorner.
float TriangleEdge11472b0::GetBend() const
{
    const std::uintptr_t link = triangle->links[corner];
    const int            twinCorner = static_cast<int>(link & MeshTriangle11472b0::kCornerMask);
    const auto*          twin = reinterpret_cast<const MeshTriangle11472b0*>(link & ~MeshTriangle11472b0::kCornerMask);  // a pointer with a number in it
    if (!twin) {
        return 0.0f;
    }

    const hkVector4_11234f0 origin = triangle->vertices[corner]->position;
    return GetTripleProduct(twin->vertices[twinCorner]->position,
        triangle->vertices[MeshTriangle11472b0::GetPreviousCorner(corner)]->position,
        twin->vertices[MeshTriangle11472b0::GetPreviousCorner(twinCorner)]->position,
        origin);
}
