// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1532830 Function1532830
// CI hash: 0x1532830 ?Function1532830@@YAMMM@Z
#include "FreeFunction_1532830.h"

#include <math.h>

// guess: applies a gamma value.
float Function1532830(float a_value, float a_gamma)
{
    return powf(a_value, 1.0F / a_gamma);
}
