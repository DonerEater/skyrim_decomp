// Source exposure: mixed (pnggroup/libpng@413ed282, the published source of the bundled PNG library; the pinned image listing; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// Code origin: altered from png.c of libpng 1.2.18.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_sig_cmp, sig, start, num_to_check: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_bytep, png_size_t: from unmapped/support/FreeFunction_1196a30.h, labelled there
#pragma once

#include "FreeFunction_1196a30.h"

int png_sig_cmp(png_bytep sig, png_size_t start, png_size_t num_to_check);  // compared: 0x11973c0
