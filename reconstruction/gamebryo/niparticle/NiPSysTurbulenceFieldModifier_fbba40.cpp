// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xfbba40 NiPSysTurbulenceFieldModifier_fbba40::Functionfbba40
// Adapted bodies: none.
#include "NiPSysTurbulenceFieldModifier_fbba40.h"

// Adds a random push of up to the magnitude on each axis to the velocity of every particle.
void NiPSysTurbulenceFieldModifier_fbba40::Functionfbba40(float, NiPSysTurbulenceFieldModifier_fbba40Data* a_data)
{
    for (std::uint16_t i = 0; i < a_data->count; ++i) {
        NiPSysTurbulenceFieldModifier_fbba40Particle* particles = a_data->particles;
        NiPSysTurbulenceFieldModifier_fbba40Vector push = { RandomUnit(), RandomUnit(), RandomUnit() };
        particles[i].velocity += push * magnitude;
    }
}
