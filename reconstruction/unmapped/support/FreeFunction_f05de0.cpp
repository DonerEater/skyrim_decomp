// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0xf05de0 Functionf05de0
// Adapted bodies: none.
#include "FreeFunction_f05de0.h"

// Scales an array of 3D vectors by a scalar factor and stores the results into the destination array.
void Functionf05de0(Vec3_f05de0* a_dst, float a_scale, const Vec3_f05de0* a_src, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        a_dst[i] = a_scale * a_src[i];
    }
}
