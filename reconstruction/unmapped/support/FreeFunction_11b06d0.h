// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngwtran.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_do_write_transformations: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_ptr: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_do_bgr, png_do_invert, png_do_pack, png_do_packswap, png_do_shift, png_do_strip_filler, png_do_swap, png_do_write_invert_alpha, png_do_write_swap_alpha: from unmapped/support/FreeFunction_1196a30.h, labelled there
#pragma once

#include "FreeFunction_1196a30.h"

void png_do_write_transformations(png_structp png_ptr);
