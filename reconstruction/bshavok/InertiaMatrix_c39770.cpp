// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc39770 ShiftInertia_c39770
// Adapted bodies: none
#include "InertiaMatrix_c39770.h"

// Shifts an inertia tensor by a_shift using the parallel-axis theorem.
void ShiftInertia_c39770(const Vec3_c39770& a_shift, float a_mass, InertiaMatrix_c39770& a_inertia)
{
    a_inertia.At(0, 0) += (a_shift.y * a_shift.y + a_shift.z * a_shift.z) * a_mass;
    a_inertia.At(1, 1) += (a_shift.x * a_shift.x + a_shift.z * a_shift.z) * a_mass;
    a_inertia.At(2, 2) += (a_shift.x * a_shift.x + a_shift.y * a_shift.y) * a_mass;

    a_inertia.At(1, 0) -= a_mass * a_shift.x * a_shift.y;
    a_inertia.At(0, 1) = a_inertia.At(1, 0);

    a_inertia.At(2, 1) -= a_mass * a_shift.y * a_shift.z;
    a_inertia.At(1, 2) = a_inertia.At(2, 1);

    a_inertia.At(0, 2) -= a_mass * a_shift.z * a_shift.x;
    a_inertia.At(2, 0) = a_inertia.At(0, 2);
}
