// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b2a80 TESObjectLAND::AllocateLoadedData
// CI hash: 0x2b2a80 ?AllocateLoadedData@TESObjectLAND@@QEAA_NXZ
// Adapted bodies: none.
#include "TESObjectLAND_2b2a80.h"

#include <cstring>

// Allocate terrain data and initialize each quadrant with flat, unpainted vertices.
bool TESObjectLAND::AllocateLoadedData()
{
    TESObjectLANDLoadScope scope;
    if (loaded) {
        if (TESObjectLANDLoadReplace_tls_0x5d9) {
            TESObjectLANDLoadRelease(this);
            TESObjectLANDLoadReplaced_tls_0x5da = true;
        } else {
            return false;
        }
    }

    loaded = TESObjectLANDLoadNew();
    TESObjectLANDLoadCoordinates(cell, loaded->x, loaded->y);
    float height = TESObjectLANDLoadDefaultHeight;
    if (cell && !(cell->flags & 1) && cell->world) {
        height = TESObjectLANDLoadHeight(cell->world);
    }

    for (unsigned quadrant = 0; quadrant < 4; ++quadrant) {
        for (unsigned vertex = 0; vertex < 289; ++vertex) {
            loaded->heights[quadrant * 289 + vertex] = height;
            loaded->normals[quadrant][vertex].x = 0;
            loaded->normals[quadrant][vertex].y = 0;
            loaded->normals[quadrant][vertex].z = 127;
            loaded->colors[quadrant][vertex].x = 255;
            loaded->colors[quadrant][vertex].y = 255;
            loaded->colors[quadrant][vertex].z = 255;
            // NOTE: original clears the weights of all quadrants and vertices once per vertex, not only this vertex's own.
            std::memset(loaded->weights, 0, sizeof(loaded->weights));
        }
        std::memset(loaded->textures[quadrant], 0, sizeof(loaded->textures[quadrant]));
    }
    return true;
}
