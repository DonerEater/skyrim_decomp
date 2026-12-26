// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_11a1190.h and unmapped/support/FreeFunction_90f160.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngerror.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-gs.json
// Adapted bodies: every function here, from pnggroup/libpng@413ed282 pngerror.c (Libpng); changed: conditional blocks resolved, debug output left out, portability macros replaced, the zero character written as STRING_END, parameter lists reformatted, statements that only quiet the compiler left out
// 0x11a1190 png_default_error
// CI hash: 0x11a1190 ?png_default_error@@YAXPEAUpng_struct_def@@PEBD@Z
// 0x11a1320 png_default_warning
// CI hash: 0x11a1320 ?png_default_warning@@YAXPEAUpng_struct_def@@PEBD@Z
// offset, error_number, warning_number: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// Function90f160: from unmapped/support/FreeFunction_90f160.h, labelled there
#include "FreeFunction_11a1190.h"

/* This is the default error handling function.  Note that replacements for
 * this function MUST NOT RETURN, or the program will likely crash.  This
 * function is used by default, or if the program supplies NULL for the
 * error function pointer in png_set_error_fn().
 */
// pngerror.c:186
void png_default_error(png_structp png_ptr, png_const_charp error_message)
{
   if (*error_message == '#')
   {
     int offset;
     char error_number[16];
     for (offset=0; offset<15; offset++)
     {
         error_number[offset] = *(error_message+offset+1);
         if (*(error_message+offset) == ' ')
             break;
     }
     if((offset > 1) && (offset < 15))
     {
       error_number[offset-1]=STRING_END;
       Function90f160(stderr, "libpng error no. %s: %s\n", error_number,
          error_message+offset);
     }
     else
       Function90f160(stderr, "libpng error: %s, offset=%d\n", error_message,offset);
   }
   else
   Function90f160(stderr, "libpng error: %s\n", error_message);

   if (png_ptr)
   {
   longjmp(png_ptr->jmpbuf, 1);
   }
}

/* This function is called when there is a warning, but the library thinks
 * it can continue anyway.  Replacement functions don't have to do anything
 * here if you don't want them to.  In the default configuration, png_ptr is
 * not used, but it is passed in case it may be useful.
 */
// pngerror.c:243
void png_default_warning(png_structp png_ptr, png_const_charp warning_message)
{
   if (*warning_message == '#')
   {
     int offset;
     char warning_number[16];
     for (offset=0; offset<15; offset++)
     {
        warning_number[offset]=*(warning_message+offset+1);
        if (*(warning_message+offset) == ' ')
            break;
     }
     if((offset > 1) && (offset < 15))
     {
       warning_number[offset-1]=STRING_END;
       Function90f160(stderr, "libpng warning no. %s: %s\n", warning_number,
          warning_message+offset);
     }
     else
       Function90f160(stderr, "libpng warning: %s\n", warning_message);
   }
   else
     Function90f160(stderr, "libpng warning: %s\n", warning_message);
}
