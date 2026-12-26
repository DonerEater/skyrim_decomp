// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf27860 Functionf27860
// Adapted bodies: none
#include "FreeFunction_f27860.h"

// Sorts three floats into ascending order in a_outValues and writes their original 0..2 indices into a_outIndices.
void Functionf27860(
    void* a_unused,
    float a_v0,
    float a_v1,
    float a_v2,
    float* a_outValues,
    std::uint32_t* a_outIndices)
{
    (void)a_unused;
    if (a_v2 >= a_v1) {
        if (a_v1 >= a_v0) {
            a_outValues[0] = a_v0;
            a_outValues[1] = a_v1;
            a_outValues[2] = a_v2;
            a_outIndices[0] = 0;
            a_outIndices[1] = 1;
            a_outIndices[2] = 2;
        } else if (a_v2 >= a_v0) {
            a_outValues[0] = a_v1;
            a_outValues[1] = a_v0;
            a_outValues[2] = a_v2;
            a_outIndices[0] = 1;
            a_outIndices[1] = 0;
            a_outIndices[2] = 2;
        } else {
            a_outValues[0] = a_v1;
            a_outValues[1] = a_v2;
            a_outValues[2] = a_v0;
            a_outIndices[0] = 1;
            a_outIndices[1] = 2;
            a_outIndices[2] = 0;
        }
    } else if (a_v2 >= a_v0) {
        a_outValues[0] = a_v0;
        a_outValues[1] = a_v2;
        a_outValues[2] = a_v1;
        a_outIndices[0] = 0;
        a_outIndices[1] = 2;
        a_outIndices[2] = 1;
    } else if (a_v1 >= a_v0) {
        a_outValues[0] = a_v2;
        a_outValues[1] = a_v0;
        a_outValues[2] = a_v1;
        a_outIndices[0] = 2;
        a_outIndices[1] = 0;
        a_outIndices[2] = 1;
    } else {
        a_outValues[0] = a_v2;
        a_outValues[1] = a_v1;
        a_outValues[2] = a_v0;
        a_outIndices[0] = 2;
        a_outIndices[1] = 1;
        a_outIndices[2] = 0;
    }
}
