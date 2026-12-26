// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xe8ea00 Functione8ea00
// Adapted bodies: none
#include "FreeFunction_e8ea00.h"

// Returns the 2D cross product (p2 - p1) x (p3 - p2).
static inline float CrossProduct_e8ea00(const Vertex_e8ea00& a_p1, const Vertex_e8ea00& a_p2, const Vertex_e8ea00& a_p3)
{
    return (a_p2.y - a_p1.y) * (a_p3.x - a_p2.x) - (a_p3.y - a_p2.y) * (a_p2.x - a_p1.x);
}

// Tests triangle winding via 2D cross product and appends non-degenerate clockwise triangles to the tessellator.
bool Functione8ea00(Tessellator_e8ea00* a_self, std::uint32_t a_v1, std::uint32_t a_v2, std::uint32_t a_v3)
{
    constexpr std::uint32_t kIndexMask = 0xBFFFFFFFu;

    Triangle_e8ea00 tri = { a_v1 & kIndexMask, a_v2 & kIndexMask, a_v3 & kIndexMask };
    const float cross = CrossProduct_e8ea00(
        a_self->vertices[static_cast<std::size_t>(a_v1) & kIndexMask],
        a_self->vertices[static_cast<std::size_t>(a_v2) & kIndexMask],
        a_self->vertices[static_cast<std::size_t>(a_v3) & kIndexMask]);
    if (cross == 0.0f) {
        return true;
    }
    if (cross > 0.0f) {
        return false;
    }

    a_self->triangles.PushBack(tri);
    return true;
}
