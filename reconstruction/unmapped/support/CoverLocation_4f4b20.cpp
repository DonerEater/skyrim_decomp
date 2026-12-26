// Source exposure: mixed (this project's unit for 0x4f4bf0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x4f4b20 CoverLocation_4f4b20::GetLastMovedTime
#include "CoverLocation_4f4b20.h"

// Asks the mesh of this place for the obstacle on the triangle.
std::uint32_t CoverLocation_4f4b20::GetLastMovedTime() const
{
    NavMeshPointer4f4bf0 navMesh{ nullptr };
    if (GetNavMesh(navMesh))
    {
        NiPointer<BSNavmeshObstacleData> obstacle;
        if (navMesh.ptr->GetObstacleForTriangle(sTriangle, obstacle))
        {
            return obstacle->lastMovedTime;
        }
    }
    return 0xFFFFFFFF;
}
