// Source exposure: mixed (community headers; this project's unit for 0x869400; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x86ba70 Function86ba70
// CI hash: 0x86ba70 ?Function86ba70@@YAMAEBVBSPathingLocation86ba70@@AEBUNiPoint386ba70@@AEAV1@@Z
#include "FreeFunction_86ba70.h"

// guess: follows a straight line over the navmesh from a location and stores where it ends; gives the square of the distance between the two on the ground plane, or the greatest number when the whole line lies on the mesh.
float Function86ba70(const BSPathingLocation86ba70& a_start, const NiPoint386ba70& a_end, BSPathingLocation86ba70& a_out)
{
    if (a_start.Function11b70b0() && a_start.Function11b7080()) {
        const NavmeshPoint86ba70 start(a_start.navMeshInfo->navMesh, a_start.triangle, a_start.location);
        NavmeshPoint86ba70       end;
        const NavmeshLine86ba70  line = { &start, &a_end };
        const LineOptions86ba70  options;
        const bool               result = Function86ca50(line, options, options, end);
        if (!result) {
            end.navMesh->Function11e3a50(end.triangle, end.point, end.point.z);
        }
        a_out = BSPathingLocation86ba70(end.point, end.navMesh->Function11deea0(), end.triangle);
        if (result) {
            return FLT_MAX;
        }
    } else {
        a_out = a_start;
    }
    const float x = a_start.location.x - a_out.location.x;
    const float y = a_start.location.y - a_out.location.y;
    return x * x + y * y;
}
