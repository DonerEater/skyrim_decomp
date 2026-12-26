// Source exposure: mixed (community library source: nothings/stb@21866938, MIT option, also through FreeFunction_15da2b0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from the image loader of nothings/stb; asserts and STBI_NOTUSED are left out.
// Adapted bodies: StbImageB::stbi__resample_row_v_2, nothings/stb at 21866938, MIT
// 0x15da2b0 StbImageB::stbi__resample_row_v_2
// CI hash: 0x15da2b0 ?stbi__resample_row_v_2@StbImageB@@YAPEAEPEAE00HH@Z
#include "FreeFunction_15da2b0.h"

#define stbi__div4(x) ((stbi_uc) ((x) >> 2))

namespace StbImageB
{
// Makes a row between two rows, the nearer one weighing three times as much.
stbi_uc *stbi__resample_row_v_2(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs)
{
   // need to generate two samples vertically for every one in input
   int i;
   for (i=0; i < w; ++i)
      out[i] = stbi__div4(3*in_near[i] + in_far[i] + 2);
   return out;
}
}  // namespace StbImageB
