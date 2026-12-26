// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// Code origin: adapted from pngerror.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23506-o2-gs.json
// Adapted bodies: every function here, from pnggroup/libpng@413ed282 pngerror.c (Libpng); changed: conditional blocks resolved, debug output left out, portability macros replaced, the zero character written as 0, the two bracket characters written as named constants, parameter lists reformatted
// 0x11a15b0 png_format_buffer
// CI hash: 0x11a15b0 ?png_format_buffer@@YAXPEAUpng_struct_def@@PEADPEBD@Z
// png_format_buffer: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#include "FreeFunction_11a15b0.h"

/* Builds the message for a chunk: its name, with characters that are no letters in hexadecimal, then the text. */
// pngerror.c:122
void png_format_buffer(png_structp png_ptr, png_charp buffer, png_const_charp error_message)
{
   int iout = 0, iin = 0;

   while (iin < 4)
   {
      int c = png_ptr->chunk_name[iin++];
      if (isnonalpha(c))
      {
         buffer[iout++] = PNG_LITERAL_LEFT_SQUARE_BRACKET;
         buffer[iout++] = png_digit[(c & 0xf0) >> 4];
         buffer[iout++] = png_digit[c & 0x0f];
         buffer[iout++] = PNG_LITERAL_RIGHT_SQUARE_BRACKET;
      }
      else
      {
         buffer[iout++] = (png_byte)c;
      }
   }

   if (error_message == NULL)
      buffer[iout] = 0;
   else
   {
      buffer[iout++] = ':';
      buffer[iout++] = ' ';
      strncpy(buffer+iout, error_message, 63);
      buffer[iout+63] = 0;
   }
}
