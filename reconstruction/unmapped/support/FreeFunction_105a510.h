// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function105a510, SceneObject_105a510, Totals_105a510, Vector_105a510, Point_105a510, AddMass_105c370, GetX, GetY, GetZ, quad, sum, mass, x, y, z, a_object, a_center, a_mass, a_totals, kHavokToSkyrim: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstdint>
#include <intrin.h>

class SceneObject_105a510;

// Four floats handled as one value.
struct Vector_105a510
{
    // Reads the first float out of the value.
    float GetX() const { return _mm_cvtss_f32(quad); }
    // Reads the second float out of the value.
    float GetY() const { return _mm_cvtss_f32(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(1, 1, 1, 1))); }
    // Reads the third float out of the value.
    float GetZ() const { return _mm_cvtss_f32(_mm_shuffle_ps(quad, quad, _MM_SHUFFLE(2, 2, 2, 2))); }

    __m128 quad;  // 00
};

struct Point_105a510
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// What the walk over a scene object adds up.
struct Totals_105a510
{
    Vector_105a510* sum;   // 00
    float*          mass;  // 08
};

void AddMass_105c370(SceneObject_105a510* a_object, Totals_105a510* a_totals);  // callee at 0x105c370

void Function105a510(SceneObject_105a510* a_object, Point_105a510* a_center, float* a_mass);  // compared: 0x105a510
