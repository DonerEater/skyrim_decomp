// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, unmapped/support/FreeFunction_11972c0.h and unmapped/support/FreeFunction_1196af0.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from png.c and png.h of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// Adapted bodies: png_info_init_3, from pnggroup/libpng@413ed282 png.c (Libpng); changed: conditional blocks resolved, debug output left out, portability macros replaced, parameter lists reformatted
// Resemblance: the origin check reports png_info_init_3 (src/vs2010/f4c_142459170.c:663) as similar to momusdigital/f4_decomp@ac7151ed, which holds the same library under its own licence; that file was not opened while drafting and nothing was adapted from it.
// png_create_info_struct, png_free_data, png_info_destroy, png_info_init_3, png_create_struct, png_zfree, png_ptr, info_ptr, mask, num, ptr_ptr, png_info_struct_size, type, ptr, png_infop, png_structp, png_uint_32, voidpf, png_voidp, png_infopp, png_size_t, png_info, PNG_STRUCT_INFO: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// memset, png_destroy_struct, allocate11972c0: from the 3 headers that the exposure line names, labelled there
#pragma once

#include "FreeFunction_11972c0.h"
#include "FreeFunction_1196a30.h"

png_infop png_create_info_struct(png_structp png_ptr);
void png_free_data(png_structp png_ptr, png_infop info_ptr, png_uint_32 mask, int num);
void png_info_destroy(png_structp png_ptr, png_infop info_ptr);

/* function to free memory for zlib */
void png_zfree(voidpf png_ptr, voidpf ptr);  // callee at 0x11974c0, declared only

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline png_voidp png_create_struct(int type)
{
    return allocate11972c0(type);
}

/* Clears the info structure; one that is smaller than this version needs is replaced first. */
// png.c:306
inline void png_info_init_3(png_infopp ptr_ptr, png_size_t png_info_struct_size)
{
   png_infop info_ptr = *ptr_ptr;

   if(info_ptr == NULL) return;

   if(sizeof(png_info) > png_info_struct_size)
     {
       png_destroy_struct(info_ptr);
       info_ptr = (png_infop)png_create_struct(PNG_STRUCT_INFO);
       *ptr_ptr = info_ptr;
     }

   /* set everything to 0 */
   memset(info_ptr, 0, sizeof (png_info));
}
