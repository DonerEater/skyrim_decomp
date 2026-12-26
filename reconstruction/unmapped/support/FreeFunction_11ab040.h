// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h and unmapped/support/FreeFunction_11a8600.h, labelled there).
// Code origin: adapted from pngrutil.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_read_filter_row, filter, i, lp, png_ptr, prev_row, row, row_info: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_warning: from unmapped/support/FreeFunction_1196a30.h, labelled there
#pragma once

#include "FreeFunction_1196a30.h"

void png_read_filter_row(png_structp png_ptr, png_row_infop row_info, png_bytep row, png_bytep prev_row, int filter);
