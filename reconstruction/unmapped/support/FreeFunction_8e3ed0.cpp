// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x8e3ed0 Function8e3ed0
// Adapted bodies: none.
#include "FreeFunction_8e3ed0.h"

// Returns true if transitioning across a_edge into a_tri satisfies a_filter's link and triangle flag checks.
bool Function8e3ed0(const Filter8e3ed0* a_filter, const EdgeRef8e3ed0* a_edge, const TriRef8e3ed0* a_tri)
{
    // NOTE: original function does not check a_filter, a_edge, a_tri, or their mesh/actor pointers for null.
    const Link8e3ed0* link = a_edge->GetLink();
    if (link != nullptr) {
        std::uint32_t blockedType = a_filter->flag08 ? 2u : 1u;
        if (link->type00 == blockedType) {
            return false;
        }
    }

    const Mesh8e3ed0* mesh = a_tri->mesh00;
    std::uint16_t triIdx = a_tri->triIdx08;
    const Tri8e3ed0& tri = mesh->tris28[triIdx];

    if (a_filter->flag09 && tri.HasBit(4u)) {
        return false;
    }
    if (!a_filter->flag0B && tri.HasBit(9u)) {
        return false;
    }
    if (!a_filter->flag0A && !tri.HasBit(9u)) {
        return false;
    }
    if (tri.HasBit(12u)) {
        float outVal = 0.0f;
        return EvalTri8e3ed0(mesh, triIdx, a_filter->actor00->subC8, &outVal);
    }
    return true;
}
