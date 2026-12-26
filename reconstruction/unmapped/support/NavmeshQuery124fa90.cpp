// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x124fa90 NavmeshQuery124fa90::Function124fa90
// Adapted bodies: none.
#include "NavmeshQuery124fa90.h"

// Tests candidate navmesh triangles against a vertical delta-Z filter and returns true on the first match.
bool NavmeshQuery124fa90::Function124fa90(const Point124fa90* a_point)
{
    float outDist = 0.0f;
    float maxDistBelow = (bounds->maxZ - bounds->minZ) + gMinZAdjust124fa90;
    FilterCheckDeltaZ124fa90 filter(gMaxDistAbove124fa90, maxDistBelow);

    for (std::uint32_t i = 0; i < triangles->indices.size(); ++i)
    {
        if (navmesh->TestTriangle(triangles->indices.Data()[i], a_point, &filter, &outDist))
        {
            return true;
        }
    }

    return false;
}
