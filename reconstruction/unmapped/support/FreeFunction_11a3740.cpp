// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h and unmapped/support/FreeFunction_11a24b0.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngset.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-gs.json
// Adapted bodies: every function here, from pnggroup/libpng@413ed282 pngset.c (Libpng); changed: conditional blocks resolved, debug output left out, portability macros replaced, parameter lists reformatted
// 0x11a3740 png_set_sRGB_gAMA_and_cHRM
// CI hash: 0x11a3740 ?png_set_sRGB_gAMA_and_cHRM@@YAXPEAUpng_struct_def@@PEAUpng_info_struct@@H@Z
// file_gamma, white_x, white_y, red_x, red_y, green_x, green_y, blue_x, blue_y, int_file_gamma, int_white_x, int_white_y, int_red_x, int_red_y, int_green_x, int_green_y, int_blue_x, int_blue_y, png_fixed_point, png_set_gAMA, png_set_gAMA_fixed, png_set_cHRM_fixed, png_set_cHRM: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#include "FreeFunction_11a3740.h"

/* Stores the sRGB intent, and the gamma and chromaticities that belong to it. */
// pngset.c:602
void png_set_sRGB_gAMA_and_cHRM(png_structp png_ptr, png_infop info_ptr, int intent)
{
   float file_gamma;
   png_fixed_point int_file_gamma;
   float white_x, white_y, red_x, red_y, green_x, green_y, blue_x, blue_y;
   png_fixed_point int_white_x, int_white_y, int_red_x, int_red_y, int_green_x,
      int_green_y, int_blue_x, int_blue_y;
   if (png_ptr == NULL || info_ptr == NULL)
      return;

   png_set_sRGB(png_ptr, info_ptr, intent);

   file_gamma = (float).45455;
   png_set_gAMA(png_ptr, info_ptr, file_gamma);
   int_file_gamma = 45455L;
   png_set_gAMA_fixed(png_ptr, info_ptr, int_file_gamma);

   int_white_x = 31270L;
   int_white_y = 32900L;
   int_red_x   = 64000L;
   int_red_y   = 33000L;
   int_green_x = 30000L;
   int_green_y = 60000L;
   int_blue_x  = 15000L;
   int_blue_y  =  6000L;

   png_set_cHRM_fixed(png_ptr, info_ptr,
      int_white_x, int_white_y, int_red_x, int_red_y, int_green_x, int_green_y,
      int_blue_x, int_blue_y);
   white_x = (float).3127;
   white_y = (float).3290;
   red_x   = (float).64;
   red_y   = (float).33;
   green_x = (float).30;
   green_y = (float).60;
   blue_x  = (float).15;
   blue_y  = (float).06;

   png_set_cHRM(png_ptr, info_ptr,
      white_x, white_y, red_x, red_y, green_x, green_y, blue_x, blue_y);
}
