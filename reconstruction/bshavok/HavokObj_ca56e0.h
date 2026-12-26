// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// HavokObj_ca56e0, MultiplyVectorBlocks, a_dst, a_lhs, a_rhs, a_count: GUESS(low)
#pragma once

#include <intrin.h>

// Stand-in container for the four-vector block multiplication helper.
class HavokObj_ca56e0
{
public:
    static void MultiplyVectorBlocks(__m128* a_dst, const __m128* a_lhs, const __m128* a_rhs, int a_count);
};
