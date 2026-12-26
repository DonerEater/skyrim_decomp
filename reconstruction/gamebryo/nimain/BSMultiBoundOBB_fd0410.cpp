// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the included BSMultiBoundOBB_fcf6e0.h and BSMultiBoundAABB_fce920.h, the headers of accepted units; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfd0410 BSMultiBoundOBB::Unk_2A
// Adapted bodies: none.
#include "BSMultiBoundOBB_fd0410.h"

// True when a point lies on the side of a plane that its normal faces, or on the plane.
inline bool IsOnPositiveSide(const BSMultiBoundPlanes::Plane& a_plane, const NiPoint3& a_point)
{
    return a_plane.nx * a_point.x + a_plane.ny * a_point.y + a_plane.nz * a_point.z - a_plane.d >= 0.0f;
}

// True when every corner of the box lies on the positive side of every enabled plane.
bool BSMultiBoundOBB::Unk_2A(const BSMultiBoundPlanes& a_planes)
{
    if (unk64) {
        return BSMultiBoundAABB::Unk_2A(a_planes);
    } else {
        NiPoint3 vertices[8];
        Functionfcf840(vertices);
        for (int i = 0; i < 6; ++i) {
            if (a_planes.mask & (1 << i)) {
                const BSMultiBoundPlanes::Plane& plane = a_planes.planes[i];
                for (int j = 0; j < 8; ++j) {
                    if (!IsOnPositiveSide(plane, vertices[j])) {
                        return false;
                    }
                }
            }
        }
        return true;
    }
}
