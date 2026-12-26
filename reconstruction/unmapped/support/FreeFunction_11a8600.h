// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngrutil.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// Resemblance: the origin check reports png_get_uint_31 (src/vs2010/f4c_142479840.c:39), png_crc_read (src/vs2010/f4c_14247b070.c:433) as similar to momusdigital/f4_decomp@ac7151ed, which holds the same library under its own licence; those files were not opened while drafting and nothing was adapted from them.
// png_get_uint_31, png_get_uint_32, png_get_int_32, png_get_uint_16, png_crc_read, png_check_chunk_name, i: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// The small readers of the upstream file that its chunk readers share. They are inline because more than one unit
// includes this header.
#pragma once

#include "FreeFunction_1196a30.h"

inline png_uint_32 png_get_uint_31(png_structp png_ptr, png_bytep buf);
inline png_uint_32 png_get_uint_32(png_bytep buf);
inline png_int_32 png_get_int_32(png_bytep buf);
inline png_uint_16 png_get_uint_16(png_bytep buf);
inline void png_crc_read(png_structp png_ptr, png_bytep buf, png_size_t length);
inline void png_check_chunk_name(png_structp png_ptr, png_bytep chunk_name);

/* Reads a length or size, which PNG limits to 31 bits. */
// pngrutil.c:46
inline png_uint_32 png_get_uint_31(png_structp png_ptr, png_bytep buf)
{
   png_uint_32 i = png_get_uint_32(buf);
   if (i > PNG_UINT_31_MAX)
     png_error(png_ptr, "PNG unsigned integer out of range.");
   return (i);
}

/* Grab an unsigned 32-bit integer from a buffer in big-endian format. */
// pngrutil.c:56
inline png_uint_32 png_get_uint_32(png_bytep buf)
{
   png_uint_32 i = ((png_uint_32)(*buf) << 24) +
      ((png_uint_32)(*(buf + 1)) << 16) +
      ((png_uint_32)(*(buf + 2)) << 8) +
      (png_uint_32)(*(buf + 3));

   return (i);
}

/* Grab a signed 32-bit integer from a buffer in big-endian format.  The
 * data is stored in the PNG file in two's complement format, and it is
 * assumed that the machine format for signed integers is the same. */
// pngrutil.c:70
inline png_int_32 png_get_int_32(png_bytep buf)
{
   png_int_32 i = ((png_int_32)(*buf) << 24) +
      ((png_int_32)(*(buf + 1)) << 16) +
      ((png_int_32)(*(buf + 2)) << 8) +
      (png_int_32)(*(buf + 3));

   return (i);
}

/* Grab an unsigned 16-bit integer from a buffer in big-endian format. */
// pngrutil.c:82
inline png_uint_16 png_get_uint_16(png_bytep buf)
{
   png_uint_16 i = (png_uint_16)(((png_uint_16)(*buf) << 8) +
      (png_uint_16)(*(buf + 1)));

   return (i);
}

/* Read data, and (optionally) run it through the CRC. */
// pngrutil.c:93
inline void png_crc_read(png_structp png_ptr, png_bytep buf, png_size_t length)
{
   if(png_ptr == NULL) return;
   png_read_data(png_ptr, buf, length);
   png_calculate_crc(png_ptr, buf, length);
}

/* Reports an error for a chunk name with characters that are no letters. */
// pngrutil.c:2238
inline void png_check_chunk_name(png_structp png_ptr, png_bytep chunk_name)
{
   if (isnonalpha(chunk_name[0]) || isnonalpha(chunk_name[1]) ||
       isnonalpha(chunk_name[2]) || isnonalpha(chunk_name[3]))
   {
      png_chunk_error(png_ptr, "invalid chunk type");
   }
}
