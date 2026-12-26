// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xf81d20 Functionf81d20
// Adapted bodies: none
#include "FreeFunction_f81d20.h"

// Converts non-base morph target vertices between absolute and base-relative coordinates when the mode changes.
void Functionf81d20(MorphData_f81d20* a_self, bool a_relative)
{
    if (a_self->relativeTargets == a_relative) {
        return;
    }

    a_self->relativeTargets = a_relative;
    if (!a_self->targets) {
        return;
    }

    Vec3_f81d20* baseVerts = a_self->targets[0].verts;
    if (a_relative) {
        for (std::uint32_t t = 1; t < a_self->numTargets; ++t) {
            Vec3_f81d20* targetVerts = a_self->targets[t].verts;
            for (std::uint32_t v = 0; v < a_self->numVerts; ++v) {
                targetVerts[v] -= baseVerts[v];
            }
        }
    } else {
        for (std::uint32_t t = 1; t < a_self->numTargets; ++t) {
            Vec3_f81d20* targetVerts = a_self->targets[t].verts;
            for (std::uint32_t v = 0; v < a_self->numVerts; ++v) {
                targetVerts[v] += baseVerts[v];
            }
        }
    }
}
