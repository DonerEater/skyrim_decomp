// Source exposure: mixed (this project's unit for 0x4f4bf0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// CoverLocation_4f4b20: GUESS(low) STANDIN
// GetLastMovedTime, navMesh, obstacle: GUESS(low)
// PathingCoverLocation, NavMeshPointer4f4bf0, NiPointer, BSNavmeshObstacleData, GetNavMesh, GetObstacleForTriangle, sTriangle, lastMovedTime, ptr: from the included headers, labelled there
#pragma once

#include "../../skyrim_shared/pathfinding/PathingCoverLocation_4f4bf0.h"

#include <cstdint>

class CoverLocation_4f4b20 : public PathingCoverLocation
{
public:
    // Gives the time at which the movable obstacle behind this cover last moved, or the largest number when there is none.
    std::uint32_t GetLastMovedTime() const;  // compared: 0x4f4b20
};
