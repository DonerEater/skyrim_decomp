// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11be5f0 Pathing::sub_1410AD180
// CI hash: 0x11be5f0 ?sub_1410AD180@Pathing@@QEAAXAEBUPathingRequest@@AEAUPathingRoute@@@Z
// Adapted bodies: none.
#include "Pathing_11be5f0.h"

// Update the last step's adjustment when the final segment is long enough.
void Pathing::sub_1410AD180(const PathingRequest& request, PathingRoute& route)
{
    const PathingSettings& settings = request.settings;
    if (!(settings.flags & 0xC) || route.sectionIndex != route.sectionCount - 1 ||
        route.stepCount < 2) {
        return;
    }

    PathingStep* last = route.GetStep(route.stepCount - 1);
    const PathingStep* previous = route.GetStep(route.stepCount - 2);
    // NOTE: original tests both element addresses for null, which the step count check above already rules out.
    if (last && previous) {
        const float measure = settings.PathingMeasure(*last);
        const float dx = last->position.x - previous->position.x;
        const float dy = last->position.y - previous->position.y;
        const float dz = last->position.z - previous->position.z;
        if (dx * dx + dy * dy + dz * dz > g_PathingMinLengthSquared) {
            last->adjustment = g_PathingManager->PathingAdjust(measure, *last, request.scale);
        }
    }
}
