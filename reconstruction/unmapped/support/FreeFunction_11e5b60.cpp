// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bscore/BSTArray.h, leaves/StaticSingleton.h, skyrim_shared/actors/Actor_6cc990.h and skyrim_shared/pathfinding/BSNavmesh_11e78b0.h, labelled there; the pinned image listing; unmapped/support/Owner11fc6c0_11fc6c0.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Function11e5b60.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x11e5b60 Function11e5b60
// CI hash: 0x11e5b60 ?Function11e5b60@@YAXAEBUNavMeshGeometry@@AEAUNavCrossing@@GAEBUNavXY@@HAEAUFlatCircle@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424b0000_5_o2.cpp:9
// Adapted bodies: Function11e5b60, from src/f4staging/f4blk_1424b0000_5_o2.cpp (0x1424b5180) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_11e5b60.h"

// Cuts the edges of one triangle with the circle, sorts the cuts and writes the first one (the last one when direction
// is not 0) to out; a tangent result adds a small random amount to the radius and repeats the edge.
void Function11e5b60(const NavMeshGeometry& mesh, NavCrossing& out, std::uint16_t face, const NavXY& start, int direction, FlatCircle& circle)
{
    out.found = 0;
    CirclePoint corners[3];
    for (std::uint32_t i = 0; i < 3; ++i) {
        corners[i] = mesh.Vertex(mesh.Triangle(face).vertices[i]);
    }
    NavmeshIntersection contacts[6];
    std::uint32_t count = 0;
    for (int edge = 0; edge < 3; ++edge) {
        CircleSegment segment(corners[edge], corners[(edge + 1) % 3]);
        CircleIntersections hits;
        Owner11fc6c0::Function11fc6c0(circle, segment, hits);
        switch (hits.kind) {
        case TwoCrossings:
            contacts[count++].Assign(edge, hits.contacts[1].point, start, direction);
            // the first contact is recorded as well
        case SecondOnly:
        case FirstOnly:
            contacts[count++].Assign(edge, hits.contacts[0].point, start, direction);
            break;
        case Tangent:
            circle.radius = RandomUpTo(0.2f) + circle.radius - 0.1f;
            --edge;
            break;
        }
    }
    if (count) {
        SortEntries(contacts, count, BSNavmesh::Function11e78b0);
        const NavmeshIntersection& hit = direction ? contacts[count - 1] : contacts[0];
        out.found = 1;
        out.point = hit.point;
        out.edge = hit.edge;
    }
}
