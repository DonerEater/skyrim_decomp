// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11e6780 Mesh11e6780::GetHighestLevel
// CI hash: 0x11e6780 ?GetHighestLevel@Mesh11e6780@@QEBAIAEBUPath11e6780@@@Z
// Adapted bodies: none
#include "Mesh11e6780_11e6780.h"

// Gives the highest level of the triangles in both lists of the path, or zero for an empty path.
std::uint32_t Mesh11e6780::GetHighestLevel(const Path11e6780& a_path) const
{
    std::uint32_t highest = 0;
    for (std::uint32_t i = 0; i < a_path.triangleCount; ++i) {
        const Triangle11e6780& triangle = triangles[a_path.triangles[i]];
        highest = highest > triangle.GetLevel() ? highest : triangle.GetLevel();
    }
    for (std::uint32_t i = 0; i < a_path.stepCount; ++i) {
        const Triangle11e6780& triangle = triangles[a_path.steps[i].triangle];
        highest = highest > triangle.GetLevel() ? highest : triangle.GetLevel();
    }
    return highest;
}
