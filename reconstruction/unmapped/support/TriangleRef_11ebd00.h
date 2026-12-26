// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TriangleRef_11ebd00, IsValid, kInvalidIndex, mesh, index: GUESS(low); the function lies next to those of BSNavmeshTriangleDoorPortal
#pragma once

#include <cstdint>

// guess: a triangle of a navigation mesh.
struct TriangleRef_11ebd00
{
    static constexpr std::uint16_t kInvalidIndex = 0xFFFF;

    bool IsValid() const;  // compared: 0x11ebd00

    void*         mesh;   // 00
    std::uint16_t index;  // 08
};
