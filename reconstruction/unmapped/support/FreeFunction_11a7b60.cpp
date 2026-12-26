// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h and unmapped/support/FreeFunction_11a8600.h, labelled there).
// Code origin: adapted from pngrutil.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-gs.json
// Adapted bodies: every function here, from pnggroup/libpng@413ed282 pngrutil.c (Libpng); changed: conditional blocks resolved, debug output left out, portability macros replaced, parameter lists reformatted
// 0x11a7b60 png_crc_error
// CI hash: 0x11a7b60 ?png_crc_error@@YAHPEAUpng_struct_def@@@Z
// png_crc_error: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_get_uint_32: from unmapped/support/FreeFunction_11a8600.h, labelled there
#include "FreeFunction_11a7b60.h"
#include "FreeFunction_11a8600.h"

/* Compare the CRC stored in the PNG file with that calculated by libpng from
   the data it has read thus far. */
// pngrutil.c:141
int png_crc_error(png_structp png_ptr)
{
   png_byte crc_bytes[4];
   png_uint_32 crc;
   int need_crc = 1;

   if (png_ptr->chunk_name[0] & 0x20)                     /* ancillary */
   {
      if ((png_ptr->flags & PNG_FLAG_CRC_ANCILLARY_MASK) ==
          (PNG_FLAG_CRC_ANCILLARY_USE | PNG_FLAG_CRC_ANCILLARY_NOWARN))
         need_crc = 0;
   }
   else                                                    /* critical */
   {
      if (png_ptr->flags & PNG_FLAG_CRC_CRITICAL_IGNORE)
         need_crc = 0;
   }

   png_read_data(png_ptr, crc_bytes, 4);

   if (need_crc)
   {
      crc = png_get_uint_32(crc_bytes);
      return ((int)(crc != png_ptr->crc));
   }
   else
      return (0);
}
