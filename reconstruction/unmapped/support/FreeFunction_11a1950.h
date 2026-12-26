// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngget.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_get_IHDR: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// info_ptr, png_ptr: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_error, png_warning: from unmapped/support/FreeFunction_1196a30.h, labelled there
// bit_depth, color_type, compression_type, filter_type, height, interlace_type, width: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1196a30.h"

png_uint_32 png_get_IHDR(png_structp png_ptr, png_infop info_ptr, png_uint_32 *width, png_uint_32 *height, int *bit_depth, int *color_type, int *interlace_type, int *compression_type, int *filter_type);
