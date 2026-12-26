// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x124fba0 Obj124fba0::Function124fba0
// Adapted bodies: none
#include "Obj124fba0.h"

// Compares a vertex of the mesh with the center.
bool Obj124fba0::Function124fba0(const std::uint16_t& a_index) const
{
    const Vertex124fba0& vertex = mesh->vertices[a_index];
    return Target11f27c0(vertex, center, g_tolerance20d4d68, g_tolerance20d4d80);
}
