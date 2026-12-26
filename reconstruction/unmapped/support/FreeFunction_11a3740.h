// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h and unmapped/support/FreeFunction_11a24b0.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from png.h and pngset.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// Adapted bodies: png_set_sRGB, from pnggroup/libpng@413ed282 pngset.c (Libpng); changed: conditional blocks resolved, debug output left out, portability macros replaced, parameter lists reformatted
// png_set_sRGB_gAMA_and_cHRM, png_set_sRGB, png_ptr, info_ptr, intent, png_structp, png_infop, srgb_intent, png_byte, valid, PNG_INFO_sRGB: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_11a24b0.h"

void png_set_sRGB_gAMA_and_cHRM(png_structp png_ptr, png_infop info_ptr, int intent);

/* Stores the sRGB intent. */
// pngset.c:591
inline void png_set_sRGB(png_structp png_ptr, png_infop info_ptr, int intent)
{
   if (png_ptr == NULL || info_ptr == NULL)
      return;

   info_ptr->srgb_intent = (png_byte)intent;
   info_ptr->valid |= PNG_INFO_sRGB;
}
