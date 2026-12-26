// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15a8096 Function15a8096
// Adapted bodies: none.
#include "FreeFunction_15a8096.h"

// Packs the lowest floats of a_0 and a_1, adds g_vec_15a8096, and tail-calls Helper_15a8d00.
__m128 __vectorcall Function15a8096(__m128 a_0, __m128 a_1)
{
    // Replicates the low lane of a_0 and a_1 into packed float lanes.
    const __m128 packed = _mm_shuffle_ps(a_0, a_1, 0);
    // Adds g_vec_15a8096 before tail-calling Helper_15a8d00.
    return Helper_15a8d00(_mm_add_ps(packed, g_vec_15a8096));
}
