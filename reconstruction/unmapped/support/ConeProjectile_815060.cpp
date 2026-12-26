// Source exposure: mixed (this project's unit for 0x802f40; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x815060 ConeProjectile_815060::Crosses
#include "ConeProjectile_815060.h"

// Tells whether the line to a_to crosses the segment, and high enough to pass over the target when that matters.
bool ConeProjectile_815060::Crosses(const Vec3_815cc0& a_to) const
{
    bool crosses = true;
    if (!TestSegment813280(&segment, &from, &a_to)) {
        return false;
    }
    if (ChecksHeight()) {
        const BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_815060>> actor(GetTarget());
        if (actor) {
            const float height = actor->UsesEyeHeight685bc0() ? actor->GetEyeHeight685b30(false) : actor->GetHeight685a30();
            if (!Function815cc0(&segment, &from, &a_to, height)) {
                crosses = false;
            }
        }
    }
    return crosses;
}
