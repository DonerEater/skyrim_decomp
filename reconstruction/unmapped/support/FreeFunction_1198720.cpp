// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, unmapped/support/FreeFunction_11974f0.h, unmapped/support/Obj11a0e50.h, unmapped/support/Obj11a1050.h, unmapped/support/Obj11a1060.h, unmapped/support/Obj11a2100.h and unmapped/support/FreeFunction_1196af0.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngread.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-gs.json
// Adapted bodies: every function here, from pnggroup/libpng@413ed282 pngread.c (Libpng); changed: conditional blocks resolved, debug output left out, portability macros replaced, parameter lists reformatted, statements that only quiet the compiler left out
// Resemblance: the origin check reports png_read_png (src/vs2010/f4c_14245cd70.c:762) as similar to momusdigital/f4_decomp@ac7151ed, which holds the same library under its own licence; that file was not opened while drafting and nothing was adapted from it.
// 0x1198720 png_read_png
// CI hash: 0x1198720 ?png_read_png@@YAXPEAUpng_struct_def@@PEAUpng_info_struct@@HPEAX@Z
// row, sig_bit, PNG_TRANSFORM_INVERT_ALPHA, png_set_invert_alpha, png_read_info, height, png_bytep, PNG_TRANSFORM_STRIP_16, PNG_TRANSFORM_STRIP_ALPHA, PNG_TRANSFORM_PACKSWAP, png_set_packswap, PNG_TRANSFORM_EXPAND, bit_depth, color_type, PNG_COLOR_TYPE_PALETTE, png_get_valid, PNG_INFO_tRNS, PNG_TRANSFORM_INVERT_MONO, png_set_invert_mono, PNG_TRANSFORM_SHIFT, PNG_INFO_sBIT, png_color_8p, png_get_sBIT, png_set_shift, PNG_TRANSFORM_BGR, png_set_bgr, PNG_TRANSFORM_SWAP_ALPHA, png_set_swap_alpha, PNG_TRANSFORM_SWAP_ENDIAN, png_set_swap, png_free_data, PNG_FREE_ROWS, row_pointers, png_bytepp, png_malloc, free_me, png_read_image, valid, png_read_end: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_INFO_IDAT, PNG_UINT_32_MAX, png_error: from unmapped/support/FreeFunction_1196af0.h, labelled there
#include "FreeFunction_1198720.h"

/* Reads the whole image into memory at once, with the transformations that the caller selects. */
// pngread.c:1321
void png_read_png(png_structp png_ptr, png_infop info_ptr, int transforms, voidp params)
{
   int row;

   if(png_ptr == NULL) return;
   /* invert the alpha channel from opacity to transparency
    */
   if (transforms & PNG_TRANSFORM_INVERT_ALPHA)
       png_set_invert_alpha(png_ptr);

   /* png_read_info() gives us all of the information from the
    * PNG file before the first IDAT (image data chunk).
    */
   png_read_info(png_ptr, info_ptr);
   if (info_ptr->height > PNG_UINT_32_MAX/sizeof(png_bytep))
      // literal: LIBRARY
      png_error(png_ptr,"Image is too high to process with png_read_png()");

   /* -------------- image transformations start here ------------------- */

   /* tell libpng to strip 16 bit/color files down to 8 bits per color
    */
   if (transforms & PNG_TRANSFORM_STRIP_16)
       png_set_strip_16(png_ptr);

   /* Strip alpha bytes from the input data without combining with
    * the background (not recommended).
    */
   if (transforms & PNG_TRANSFORM_STRIP_ALPHA)
       png_set_strip_alpha(png_ptr);


   /* Change the order of packed pixels to least significant bit first
    * (not useful if you are using png_set_packing).
    */
   if (transforms & PNG_TRANSFORM_PACKSWAP)
       png_set_packswap(png_ptr);

   /* Expand paletted colors into true RGB triplets
    * Expand grayscale images to full 8 bits from 1, 2, or 4 bits/pixel
    * Expand paletted or RGB images with transparency to full alpha
    * channels so the data will be available as RGBA quartets.
    */
   if (transforms & PNG_TRANSFORM_EXPAND)
       if ((png_ptr->bit_depth < 8) ||
           (png_ptr->color_type == PNG_COLOR_TYPE_PALETTE) ||
           (png_get_valid(png_ptr, info_ptr, PNG_INFO_tRNS)))
         png_set_expand(png_ptr);

   /* We don't handle background color or gamma transformation or dithering.
    */

   /* invert monochrome files to have 0 as white and 1 as black
    */
   if (transforms & PNG_TRANSFORM_INVERT_MONO)
       png_set_invert_mono(png_ptr);

   /* If you want to shift the pixel values from the range [0,255] or
    * [0,65535] to the original [0,7] or [0,31], or whatever range the
    * colors were originally in:
    */
   if ((transforms & PNG_TRANSFORM_SHIFT)
       && png_get_valid(png_ptr, info_ptr, PNG_INFO_sBIT))
   {
      png_color_8p sig_bit;

      png_get_sBIT(png_ptr, info_ptr, &sig_bit);
      png_set_shift(png_ptr, sig_bit);
   }

   /* flip the RGB pixels to BGR (or RGBA to BGRA)
    */
   if (transforms & PNG_TRANSFORM_BGR)
       png_set_bgr(png_ptr);

   /* swap the RGBA or GA data to ARGB or AG (or BGRA to ABGR)
    */
   if (transforms & PNG_TRANSFORM_SWAP_ALPHA)
       png_set_swap_alpha(png_ptr);

   /* swap bytes of 16 bit files to least significant byte first
    */
   if (transforms & PNG_TRANSFORM_SWAP_ENDIAN)
       png_set_swap(png_ptr);

   /* We don't handle adding filler bytes */

   /* Optional call to gamma correct and add the background to the palette
    * and update info structure.  REQUIRED if you are expecting libpng to
    * update the palette for you (i.e., you selected such a transform above).
    */
   png_read_update_info(png_ptr, info_ptr);

   /* -------------- image transformations end here ------------------- */

   png_free_data(png_ptr, info_ptr, PNG_FREE_ROWS, 0);
   if(info_ptr->row_pointers == NULL)
   {
      info_ptr->row_pointers = (png_bytepp)png_malloc(png_ptr,
         info_ptr->height * sizeof(png_bytep));
      info_ptr->free_me |= PNG_FREE_ROWS;
      for (row = 0; row < (int)info_ptr->height; row++)
      {
         info_ptr->row_pointers[row] = (png_bytep)png_malloc(png_ptr,
            png_get_rowbytes(png_ptr, info_ptr));
      }
   }

   png_read_image(png_ptr, info_ptr->row_pointers);
   info_ptr->valid |= PNG_INFO_IDAT;

   /* read rest of file, and get additional chunks in info_ptr - REQUIRED */
   png_read_end(png_ptr, info_ptr);

}
