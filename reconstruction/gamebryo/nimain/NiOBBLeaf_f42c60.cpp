// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiOBBLeaf_f42c60::FaceFaceCollision.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf42c60 NiOBBLeaf_f42c60::FaceFaceCollision
// CI hash: 0xf42c60 ?FaceFaceCollision@NiOBBLeaf_f42c60@@QEAAHPEAV1@PEAVNiAVObject@@111AEA_N@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_7_o2.cpp:79
// Adapted bodies: NiOBBLeaf_f42c60::FaceFaceCollision.
#include "NiOBBLeaf_f42c60.h"

// When the two triangles meet, both normals are worked out and the contact is reported.
int NiOBBLeaf_f42c60::FaceFaceCollision(NiOBBLeaf_f42c60* a_leaf, NiAVObject* a_root0, NiAVObject* a_root1, NiAVObject* a_object0,
                                        NiAVObject* a_object1, bool& a_collision)
{
    Intersect_f42c60 intersect;
    intersect.object0 = a_object0;
    intersect.object1 = a_object1;
    intersect.root0 = a_root0;
    intersect.root1 = a_root1;
    if (FindIntersection(this, a_leaf, intersect.time, intersect.point)) {
        a_collision = true;
        intersect.triangle0 = worldVertex;
        intersect.triangle1 = a_leaf->worldVertex;
        box.ComputeNormal(intersect.point, intersect.normal0);
        a_leaf->box.ComputeNormal(intersect.point, intersect.normal1);
        return CollisionCallback(intersect);
    }
    return 0;
}
