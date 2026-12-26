// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: NiSphereTriIntersector_f49f90::ComputeContactInformation.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf49f90 NiSphereTriIntersector_f49f90::ComputeContactInformation
// CI hash: 0xf49f90 ?ComputeContactInformation@NiSphereTriIntersector_f49f90@@UEAAXAEBUNiPoint3_f49f90@@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_2_o2.cpp:222
// Adapted bodies: NiSphereTriIntersector_f49f90::ComputeContactInformation.
#include "NiSphereTriIntersector_f49f90.h"

// The contact lies on the triangle at the two edge parameters; a contact in flight moves with the triangle.
void NiSphereTriIntersector_f49f90::ComputeContactInformation(const NiPoint3_f49f90& a_velocity0, const NiPoint3_f49f90& a_velocity1)
{
    contactPoint = triangle.origin + parameter0 * triangle.edge0 + parameter1 * triangle.edge1;
    contactNormal = -triangle.GetNormal();
    if (intersectionType == kContact) {
        contactPoint += contactTime * a_velocity1;
    }
}
