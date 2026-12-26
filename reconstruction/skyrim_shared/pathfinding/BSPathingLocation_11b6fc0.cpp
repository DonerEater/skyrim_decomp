// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; a Fallout 3 sibling source is named only for a resemblance the origin check found, and was not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11b6fc0 BSPathingLocation::GetNavMeshTrianglePoint
// CI hash: 0x11b6fc0 ?GetNavMeshTrianglePoint@BSPathingLocation@@QEBA_NAEAUNavMeshTrianglePoint11b6fc0@@@Z
// Adapted bodies: none
#include "BSPathingLocation_11b6fc0.h"

// Gives the loaded navmesh, the triangle and the point of the location; false without a triangle or a loaded navmesh.
bool BSPathingLocation::GetNavMeshTrianglePoint(NavMeshTrianglePoint11b6fc0& a_out) const
{
    bool result = false;
    if (navMeshInfo && triangle != kNoTriangle) {
        BSTSmartPointer<BSNavmesh> navMesh = { nullptr };
        if (navMeshInfo->GetNavMesh(navMesh)) {
            a_out.navMesh = navMesh.ptr;
            a_out.triangle = triangle;
            a_out.point = location;
            result = true;
        }
    }
    return result;
}
