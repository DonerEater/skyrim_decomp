// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NavmeshPortal11ebc10, NavmeshPortal11ebc10::IsValid, NavmeshPortal11ebc10::otherMeshID, NavmeshPortal11ebc10::triangle, kNoTriangle11ebc10: GUESS(low) STANDIN; the target of a navigation mesh edge that leads into another mesh
#pragma once

#include <cstddef>
#include <cstdint>

// The triangle number that stands for no triangle.
constexpr std::uint16_t kNoTriangle11ebc10 = 0xFFFF;

// The place in another navigation mesh that an edge leads to; only the members the test reads are declared.
struct NavmeshPortal11ebc10
{
    bool IsValid() const;  // compared: 0x11ebc10

    std::uint32_t otherMeshID;  // 00
    std::uint16_t triangle;     // 04
};
static_assert(offsetof(NavmeshPortal11ebc10, triangle) == 0x04, "triangle offset");
