// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngmem.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_create_struct_2: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// malloc_fn, png_ptr, size, struct_ptr, type: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// mem_ptr: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1196a30.h"

png_voidp png_create_struct_2(int type, png_malloc_ptr malloc_fn, png_voidp mem_ptr);
