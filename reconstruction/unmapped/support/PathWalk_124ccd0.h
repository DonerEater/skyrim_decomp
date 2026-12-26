// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// PathWalk, GetHighestLevel, highest, i, mesh, path, triangle, unk00, unk48: GUESS(low)
// Mesh11e6780, Path11e6780, Triangle11e6780: from Mesh11e6780_11e6780.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Mesh11e6780_11e6780.h"

class PathWalk
{
public:
    // Gives the highest level of the triangles on the path.
    std::uint32_t GetHighestLevel() const;  // compared: 0x124ccd0

    std::uint8_t         unk00[0x40];  // 00
    const Mesh11e6780*   mesh;         // 40
    std::uint64_t        unk48;        // 48
    const Path11e6780*   path;         // 50
};
static_assert(offsetof(PathWalk, path) == 0x50, "PathWalk::path offset");
