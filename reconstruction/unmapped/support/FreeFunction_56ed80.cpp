// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-os.json
// 0x56ed80 Function56ed80
// Adapted bodies: none.
#include "FreeFunction_56ed80.h"
#include <intrin.h>

// Builds relative position records from a_inA and a_inB and evaluates them with Eval56ed80.
std::uint32_t Function56ed80(const InputA56ed80* a_inA, const InputB56ed80* a_inB)
{
    // NOTE: original function does not check a_inA or a_inB for null.
    LocalB56ed80 localB;
    LocalA56ed80 localA;
    // Unaligned four-float SIMD copy for the first local matrix row.
    _mm_storeu_ps(localA.row04.v, _mm_loadu_ps(a_inA->row08.v));
    localB.field24 = g_paramB24_56ed80;

    float dx = a_inA->pos28.x00 - a_inB->pos18.x00;
    float dy = a_inA->pos28.y04 - a_inB->pos18.y04;
    float dz = a_inA->pos28.z08 - a_inB->pos18.z08;

    // Unaligned four-float SIMD copy for the second local matrix row.
    _mm_storeu_ps(localA.row14.v, _mm_loadu_ps(a_inA->row18.v));
    localA.field00 = a_inA->field04;
    localA.delta24.y04 = dy;
    localA.delta24.x00 = dx;
    localA.delta24.z08 = dz;

    float ndx = -dx;
    float ndy = -dy;
    float ndz = -dz;

    localB.field00 = g_paramB00_56ed80;
    localB.field04 = a_inB->field08;
    localB.field08 = a_inB->field0C;
    localB.field0C = a_inB->field10;
    localB.negDelta10.x00 = ndx;
    localB.negDelta10.y04 = ndy;
    localB.negDelta10.z08 = ndz;
    localB.field20 = a_inB->field14;
    localB.distSq1C = ndy * ndy + ndx * ndx + ndz * ndz;

    return Eval56ed80(&localA, &localB);
}
