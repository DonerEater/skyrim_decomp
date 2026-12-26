// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x124ccd0 PathWalk::GetHighestLevel
// CI hash: 0x124ccd0 ?GetHighestLevel@PathWalk@@QEBAIXZ
// Adapted bodies: none
#include "PathWalk_124ccd0.h"

// Gives the highest level of the triangles in both lists of the path, or zero for an empty path.
std::uint32_t PathWalk::GetHighestLevel() const
{
    std::uint32_t highest = 0;
    for (std::uint32_t i = 0; i < path->triangleCount; ++i) {
        const Triangle11e6780& triangle = mesh->triangles[path->triangles[i]];
        highest = highest > triangle.GetLevel() ? highest : triangle.GetLevel();
    }
    for (std::uint32_t i = 0; i < path->stepCount; ++i) {
        const Triangle11e6780& triangle = mesh->triangles[path->steps[i].triangle];
        highest = highest > triangle.GetLevel() ? highest : triangle.GetLevel();
    }
    return highest;
}
