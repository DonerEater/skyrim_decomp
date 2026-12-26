// Source exposure: mixed (community library source: nothings/stb@21866938, MIT option; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from the image loader of nothings/stb; asserts and STBI_NOTUSED are left out.
// stbi_uc, stbi__div4, StbImageB::stbi__resample_row_v_2, out, in_near, in_far, w, hs, i: COMMUNITY(nothings/stb@21866938, MIT)
// StbImageB: GUESS(low)
#pragma once

namespace StbImageB
{
typedef unsigned char stbi_uc;

stbi_uc *stbi__resample_row_v_2(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs);
}  // namespace StbImageB
