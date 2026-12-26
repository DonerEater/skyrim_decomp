// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11b6950 BSPathingLocation_11b6950::BSPathingLocation_11b6950
// CI hash: 0x11b6950 ??0BSPathingLocation_11b6950@@QEAA@AEBUNiPoint3_11b6950@@AEBV0@@Z
// Adapted bodies: none.
#include "BSPathingLocation_11b6950.h"

// Constructs a pathing location near a_location using navmesh or cell hints from a_source.
BSPathingLocation_11b6950::BSPathingLocation_11b6950(const NiPoint3_11b6950& a_location, const BSPathingLocation_11b6950& a_source) :
    location(a_location),
    navMeshInfo(nullptr),
    navMeshInfoArray(nullptr),
    pathingCell(),
    triangle(kNoTriangle),
    flags(0),
    clientData(0)
{
    BSTSmartPointer_11b6950<BSNavmesh_11b6950> navMesh;
    if (a_source.navMeshInfo) {
        a_source.navMeshInfo->GetNavMesh(navMesh);
        if (navMesh.ptr) {
            triangle = navMesh.ptr->FindTriangle(a_location);
            if (triangle != kNoTriangle) {
                navMeshInfo = a_source.navMeshInfo;
                navMeshInfoArray = nullptr;
                pathingCell = a_source.pathingCell;
            }
        }
    }
    if (triangle == kNoTriangle && a_source.pathingCell.ptr) {
        if (g_cellManager_11b6950->GetPathingCell(a_location, a_source.pathingCell, pathingCell)) {
            navMeshInfoArray = g_pathingCellInfoMap_11b6950->Lookup(pathingCell.ptr);
            Function11b83e0(a_location, pathingCell);
        }
    }
}
