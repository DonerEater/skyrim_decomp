// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there; FO4 sibling: only the origin check's report, its file was not opened).
// Code origin: adapted from pngwutil.c and png.h of libpng 1.2.18 (pinned revision below) and checked against the pinned image. Changed: constants written as enumerators where the type allows it.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Resemblance: the origin check reports png_write_find_filter (src/vs2010/f4c_142482210.c:658) as similar to momusdigital/f4_decomp@ac7151ed, which holds the same library under its own licence; those files were not opened while drafting and nothing was adapted from them.
// png_write_find_filter, filter_to_do, i, j, num_p_filters, png_ptr, row_bytes, row_info, rp, sum, v, PNG_FILTER_HEURISTIC_WEIGHTED, PNG_WEIGHT_SHIFT, PNG_COST_SHIFT, PNG_HISHIFT, PNG_MAXSUM, PNG_LOMASK, PNG_HIMASK, png_write_filtered_row, filtered_row, best_row, mins, dp, sumhi, sumlo, lmins, lmhi, lmlo: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1196a30.h"

enum
{
    PNG_FILTER_HEURISTIC_WEIGHTED = 2,
};

enum
{
    PNG_WEIGHT_SHIFT = 8,
};

enum
{
    PNG_COST_SHIFT = 3,
};

enum
{
    PNG_HISHIFT = 10,
};

#define PNG_MAXSUM (((png_uint_32)(-1)) >> 1)
#define PNG_LOMASK ((png_uint_32)0xffffL)
#define PNG_HIMASK ((png_uint_32)(~PNG_LOMASK >> PNG_HISHIFT))

void png_write_filtered_row(png_structp png_ptr, png_bytep filtered_row);  // at 0x11ad560

void png_write_find_filter(png_structp png_ptr, png_row_infop row_info);
