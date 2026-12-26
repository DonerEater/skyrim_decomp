// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0x1147cc0 MeshTriangle_1147cc0::HasVertexAt
// Adapted bodies: none
#include "MeshTriangle_1147cc0.h"

// Compares the three corners one after the other.
bool MeshTriangle_1147cc0::HasVertexAt(const Point_1147cc0& a_position) const
{
    for (std::int32_t i = 0; i < 3; i++) {
        if (vertices[i]->position == a_position) {
            return true;
        }
    }
    return false;
}
