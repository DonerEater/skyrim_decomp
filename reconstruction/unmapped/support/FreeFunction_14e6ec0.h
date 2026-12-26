// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Block14e6ec0, head, mid, tail, edge, g_blockA_14e6ec0, g_blockB_14e6ec0, g_scaleA_14e6ec0, g_splatA_14e6ec0, g_splatB_14e6ec0, g_midA_14e6ec0, g_midB_14e6ec0, g_extra_14e6ec0, g_limit_14e6ec0, g_limitSource_14e6ec0, g_fallback_14e6ec0, g_low_14e6ec0, g_lowSource_14e6ec0, g_high_14e6ec0, g_highSource_14e6ec0, InitBlock_14e6ec0, Function14e6ec0: GUESS(low)
#pragma once

#include <intrin.h>

struct Block14e6ec0
{
    float head[4];
    float mid;
    float tail[4];
    float edge[2];
};

extern Block14e6ec0 g_blockA_14e6ec0;
extern float        g_extra_14e6ec0;
extern Block14e6ec0 g_blockB_14e6ec0;

extern float       g_splatA_14e6ec0;
extern float       g_splatB_14e6ec0;
extern float       g_midA_14e6ec0;
extern float       g_midB_14e6ec0;
extern float       g_scaleA_14e6ec0;
extern float       g_limit_14e6ec0;
extern float       g_limitSource_14e6ec0;
extern const float g_fallback_14e6ec0;
extern float       g_low_14e6ec0;
extern float       g_lowSource_14e6ec0;
extern float       g_high_14e6ec0;
extern float       g_highSource_14e6ec0;

// Sets the middle scalar and fills every lane of one block with a single value.
inline void InitBlock_14e6ec0(Block14e6ec0& a_block, const float& a_mid, const float& a_splat)
{
    // one value in all lanes
    const __m128 value = _mm_set1_ps(a_splat);
    a_block.mid = a_mid;
    // lowest lane of the splat into each edge
    a_block.edge[0] = _mm_cvtss_f32(value);
    // lowest lane of the splat into each edge
    a_block.edge[1] = _mm_cvtss_f32(value);
    // fill the leading lanes
    _mm_storeu_ps(a_block.head, value);
    // fill the trailing lanes
    _mm_storeu_ps(a_block.tail, value);
}

void Function14e6ec0();  // compared: 0x14e6ec0
