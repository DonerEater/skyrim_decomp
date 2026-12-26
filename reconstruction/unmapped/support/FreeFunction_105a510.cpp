// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x105a510 Function105a510
// CI hash: 0x105a510 ?Function105a510@@YAXPEAVSceneObject_105a510@@PEAUPoint_105a510@@PEAM@Z
// Adapted bodies: none
#include "FreeFunction_105a510.h"

namespace
{
    // Physics lengths are in metres, the game counts in its own units.
    constexpr float kHavokToSkyrim = 69.99125f;
}

// Adds up the mass and the mass centre of a scene object and gives the centre in game units.
void Function105a510(SceneObject_105a510* a_object, Point_105a510* a_center, float* a_mass)
{
    *a_mass = 0.0f;
    // The vector type is the processor's own, so it is cleared with the matching function.
    Vector_105a510 sum{ _mm_setzero_ps() };
    Totals_105a510 totals{ &sum, a_mass };
    AddMass_105c370(a_object, &totals);
    a_center->x = sum.GetX() * kHavokToSkyrim;
    a_center->y = sum.GetY() * kHavokToSkyrim;
    a_center->z = sum.GetZ() * kHavokToSkyrim;
}
