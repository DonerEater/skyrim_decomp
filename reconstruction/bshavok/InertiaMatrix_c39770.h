// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_c39770, x, y, z, w, InertiaMatrix_c39770, col0, col1, col2, At, a_row, a_col, ShiftInertia_c39770, a_shift, a_mass, a_inertia: GUESS(low)
#pragma once

// Three-component offset vector stored in a 16-byte SIMD lane container.
struct Vec3_c39770
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};

// Symmetric 3x3 inertia tensor stored as three 16-byte vector columns.
struct InertiaMatrix_c39770
{
    // Returns a reference to element (a_row, a_col).
    inline float& At(int a_row, int a_col)
    {
        Vec3_c39770& col = (a_col == 0) ? col0 : ((a_col == 1) ? col1 : col2);
        return (a_row == 0) ? col.x : ((a_row == 1) ? col.y : col.z);
    }

    Vec3_c39770 col0;  // 00
    Vec3_c39770 col1;  // 10
    Vec3_c39770 col2;  // 20
};

// Applies the parallel-axis theorem to shift an inertia tensor by a_shift.
void ShiftInertia_c39770(const Vec3_c39770& a_shift, float a_mass, InertiaMatrix_c39770& a_inertia);  // compared: 0xc39770
