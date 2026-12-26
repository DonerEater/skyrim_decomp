// Source exposure: mixed (sibling source f4_decomp, cited for a resemblance only; pnggroup/libpng@413ed282, the published source of the bundled PNG library; the pinned image listing; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// Code origin: altered from png.c of libpng 1.2.18.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-gs.json
// 0x11973c0 png_sig_cmp
// CI hash: 0x11973c0 ?png_sig_cmp@@YAHPEAE_K1@Z
// Adapted bodies: png_sig_cmp, from png.c (pnggroup/libpng@413ed282, Libpng); changed: the comment, and the macros for the calling convention and for memcmp written out
// Resemblance: the origin check reports png_sig_cmp (src/vs2010/f4c_142458a60.c:30) as similar to momusdigital/f4_decomp@ac7151ed, which holds the same library under its own licence; that file was not opened while drafting and nothing was adapted from it.
// start, png_signature: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#include "FreeFunction_11973c0.h"

// Compares a part of the first eight bytes of a file with those of every PNG file. Returns zero when they are the same, and
// a negative number as well when there is nothing to compare.
int png_sig_cmp(png_bytep sig, png_size_t start, png_size_t num_to_check)
{
   png_byte png_signature[8] = {137, 80, 78, 71, 13, 10, 26, 10};
   if (num_to_check > 8)
      num_to_check = 8;
   else if (num_to_check < 1)
      return (-1);

   if (start > 7)
      return (-1);

   if (start + num_to_check > 8)
      num_to_check = 8 - start;

   return ((int)(memcmp(&sig[start], &png_signature[start], num_to_check)));
}
