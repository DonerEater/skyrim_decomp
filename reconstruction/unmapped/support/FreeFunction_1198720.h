// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, unmapped/support/FreeFunction_11974f0.h, unmapped/support/Obj11a0e50.h, unmapped/support/Obj11a1050.h, unmapped/support/Obj11a1060.h and unmapped/support/Obj11a2100.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from png.h and pngread.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// Adapted bodies: png_read_update_info, from pnggroup/libpng@413ed282 pngread.c (Libpng); changed: conditional blocks resolved, debug output left out, portability macros replaced, parameter lists reformatted
// png_read_png, png_read_update_info, png_set_expand, png_set_strip_16, png_set_strip_alpha, png_get_rowbytes, png_ptr, info_ptr, transforms, params, png_structp, png_infop, voidp, png_uint_32, flags, PNG_FLAG_ROW_INIT, png_read_start_row, png_warning, png_read_transform_info: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// Obj11a0e50, Function11a0e50, Target11a0e50, Obj11a1050, Function11a1050, Target11a1050, Obj11a1060, Function11a1060, Target11a1060, Obj11a2100, Function11a2100, DataA11a2100: from the 4 headers Obj11a*.h that the exposure line names, labelled there
#pragma once

#include "FreeFunction_11974f0.h"

void png_read_png(png_structp png_ptr, png_infop info_ptr, int transforms, voidp params);

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_expand(png_structp png_ptr)
{
    Obj11a0e50::Function11a0e50(reinterpret_cast<Target11a0e50*>(png_ptr));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_strip_16(png_structp png_ptr)
{
    Obj11a1050::Function11a1050(reinterpret_cast<Target11a1050*>(png_ptr));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_strip_alpha(png_structp png_ptr)
{
    Obj11a1060::Function11a1060(reinterpret_cast<Target11a1060*>(png_ptr));
}

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline png_uint_32 png_get_rowbytes(png_structp png_ptr, png_infop info_ptr)
{
    return Obj11a2100::Function11a2100(reinterpret_cast<const Obj11a2100*>(png_ptr), reinterpret_cast<DataA11a2100*>(info_ptr));
}

/* optional call to update the users info_ptr structure */
// pngread.c:537
inline void png_read_update_info(png_structp png_ptr, png_infop info_ptr)
{
   if(png_ptr == NULL) return;
   if (!(png_ptr->flags & PNG_FLAG_ROW_INIT))
      png_read_start_row(png_ptr);
   else
      png_warning(png_ptr,
      // literal: LIBRARY
      "Ignoring extra png_read_update_info() call; row buffer not reallocated");
   png_read_transform_info(png_ptr, info_ptr);
}
