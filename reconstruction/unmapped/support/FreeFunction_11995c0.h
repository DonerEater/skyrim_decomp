// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// Code origin: adapted from pngwrite.c and png.h of libpng 1.2.18 (pinned revision below) and checked against the pinned image. Changed: constants written as enumerators where the type allows it.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_set_filter_heuristics, filter_costs, filter_weights, heuristic_method, i, num_weights, png_ptr, PNG_FILTER_HEURISTIC_UNWEIGHTED, PNG_FILTER_HEURISTIC_LAST, PNG_FILTER_VALUE_LAST, PNG_WEIGHT_SHIFT, PNG_WEIGHT_FACTOR, PNG_COST_SHIFT, PNG_COST_FACTOR: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_malloc, png_warning: from unmapped/support/FreeFunction_1196a30.h, labelled there
#pragma once

#include "FreeFunction_1196a30.h"

enum
{
    PNG_FILTER_HEURISTIC_UNWEIGHTED = 1,
    PNG_FILTER_HEURISTIC_LAST = 3,
};

enum
{
    PNG_FILTER_VALUE_LAST = 5,
};

enum
{
    PNG_WEIGHT_SHIFT = 8,
    PNG_WEIGHT_FACTOR = (1<<(PNG_WEIGHT_SHIFT)),
};

enum
{
    PNG_COST_SHIFT = 3,
    PNG_COST_FACTOR = (1<<(PNG_COST_SHIFT)),
};

void png_set_filter_heuristics(png_structp png_ptr, int heuristic_method, int num_weights, png_doublep filter_weights, png_doublep filter_costs);
