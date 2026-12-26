// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11c4ee0 Function11c4ee0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none
#include "FreeFunction_11c4ee0.h"

// Evaluates a navmesh edge against the visitor origin and updates the closest hit if nearer.
std::int32_t Function11c4ee0(Visitor_11c4ee0* a_self, Navmesh_11c4ee0* a_navmesh, std::uint16_t a_tri, std::uint32_t a_edge)
{
    Vec3_11c4ee0 v0;
    Vec3_11c4ee0 v1;
    if (a_navmesh->GetEdgeVertices(a_tri, a_edge, v0, v1)) {
        Vec3_11c4ee0 closest;
        ClosestPointOnSegment_11f8f00(a_self->origin08, v0, v1, closest);
        const float distSq = closest.SqrDistance(a_self->origin08);
        if (distSq < a_self->bestDistSq40) {
            a_self->bestDistSq40 = distSq;
            a_self->bestMesh18   = a_navmesh->GetHandle();
            a_self->bestTri20    = a_tri;
            a_self->bestEdge28   = a_edge;
            a_self->bestPoint30  = closest;
        }
    }
    return 1;
}
