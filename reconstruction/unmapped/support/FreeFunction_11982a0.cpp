// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, unmapped/support/FreeFunction_1196c20.h, unmapped/support/FreeFunction_11a18e0.h, unmapped/support/FreeFunction_226ba0.h and unmapped/support/FreeFunction_1196af0.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngread.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-gs.json
// Adapted bodies: every function here, from pnggroup/libpng@413ed282 pngread.c (Libpng); changed: conditional blocks resolved, debug output left out, portability macros replaced, parameter lists reformatted, one word of the comments replaced
// 0x11974f0 png_create_read_struct_2
// CI hash: 0x11974f0 ?png_create_read_struct_2@@YAPEAUpng_struct_def@@PEBDPEAXP6AXPEAU1@0@Z31P6APEAX2_K@ZP6AX21@Z@Z
// 0x11982a0 png_read_init
// CI hash: 0x11982a0 ?png_read_init@@YAXPEAUpng_struct_def@@@Z
// 0x11983a0 png_read_init_2
// CI hash: 0x11983a0 ?png_read_init_2@@YAXPEAUpng_struct_def@@PEBD_K2@Z
// 0x11984e0 png_read_init_3
// CI hash: 0x11984e0 ?png_read_init_3@@YAXPEAPEAUpng_struct_def@@PEBD_K@Z
// i, msg, tmp_jmp, png_create_struct_2, PNG_STRUCT_PNG, user_width_max, user_height_max, jmpbuf, png_free, zbuf, png_destroy_struct_2, png_set_mem_fn, png_set_error_fn, png_libpng_ver, flags, png_warning, zbuf_size, PNG_ZBUF_SIZE, png_bytep, png_malloc, png_uint_32, zstream, zalloc, png_zalloc, zfree, opaque, voidpf, Z_OK, Z_MEM_ERROR, Z_STREAM_ERROR, Z_VERSION_ERROR, next_out, avail_out, uInt, png_struct, png_info, warning_fn, png_destroy_struct, png_zfree, png_create_struct: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// abort, jmp_buf, memcpy, memset, setjmp, inflateInit, png_error, PNG_FLAG_LIBRARY_MISMATCH, PNG_USER_WIDTH_MAX, PNG_USER_HEIGHT_MAX: from unmapped/support/FreeFunction_1196af0.h, labelled there
// FormatString226ba0: from unmapped/support/FreeFunction_226ba0.h, labelled there
#include "FreeFunction_11982a0.h"

/* Alternate create PNG structure for reading, and reserve any memory needed. */
// pngread.c:32
png_structp png_create_read_struct_2(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn)
{

   png_structp png_ptr;


   int i;

   png_ptr = (png_structp)png_create_struct_2(PNG_STRUCT_PNG,
      (png_malloc_ptr)malloc_fn, (png_voidp)mem_ptr);
   if (png_ptr == NULL)
      return (NULL);


   /* added at libpng-1.2.6 */
   png_ptr->user_width_max=PNG_USER_WIDTH_MAX;
   png_ptr->user_height_max=PNG_USER_HEIGHT_MAX;

   if (setjmp(png_ptr->jmpbuf))
   {
      png_free(png_ptr, png_ptr->zbuf);
      png_ptr->zbuf=NULL;
      png_destroy_struct_2((png_voidp)png_ptr,
         (png_free_ptr)free_fn, (png_voidp)mem_ptr);
      return (NULL);
   }

   png_set_mem_fn(png_ptr, mem_ptr, malloc_fn, free_fn);

   png_set_error_fn(png_ptr, error_ptr, error_fn, warn_fn);

   i=0;
   do
   {
     if(user_png_ver[i] != png_libpng_ver[i])
        png_ptr->flags |= PNG_FLAG_LIBRARY_MISMATCH;
   } while (png_libpng_ver[i++]);

   if (png_ptr->flags & PNG_FLAG_LIBRARY_MISMATCH)
   {
     /* Libpng 0.90 and later are binary incompatible with libpng 0.89, so
      * we must recompile any applications that use any older library version.
      * For versions after libpng 1.0, we will be compatible, so we need
      * only check the first digit.
      */
     if (user_png_ver == NULL || user_png_ver[0] != png_libpng_ver[0] ||
         (user_png_ver[0] == '1' && user_png_ver[2] != png_libpng_ver[2]) ||
         (user_png_ver[0] == '0' && user_png_ver[2] < '9'))
     {
        char msg[80];
        if (user_png_ver)
        {
          // literal: LIBRARY
          FormatString226ba0(msg, "Application was compiled with png.h from libpng-%.20s",
             user_png_ver);
          png_warning(png_ptr, msg);
        }
        // literal: LIBRARY
        FormatString226ba0(msg, "Application  is  running with png.c from libpng-%.20s",
           png_libpng_ver);
        png_warning(png_ptr, msg);
        png_ptr->flags=0;
        png_error(png_ptr,
           // literal: LIBRARY
           "Incompatible libpng version in application and library");
     }
   }

   /* initialize zbuf - compression buffer */
   png_ptr->zbuf_size = PNG_ZBUF_SIZE;
   png_ptr->zbuf = (png_bytep)png_malloc(png_ptr,
     (png_uint_32)png_ptr->zbuf_size);
   png_ptr->zstream.zalloc = png_zalloc;
   png_ptr->zstream.zfree = png_zfree;
   png_ptr->zstream.opaque = (voidpf)png_ptr;

   switch (inflateInit(&png_ptr->zstream))
   {
     case Z_OK: /* Do nothing */ break;
     case Z_MEM_ERROR:
     // literal: LIBRARY
     case Z_STREAM_ERROR: png_error(png_ptr, "zlib memory error"); break;
     // literal: LIBRARY
     case Z_VERSION_ERROR: png_error(png_ptr, "zlib version error"); break;
     // literal: LIBRARY
     default: png_error(png_ptr, "Unknown zlib error");
   }

   png_ptr->zstream.next_out = png_ptr->zbuf;
   png_ptr->zstream.avail_out = (uInt)png_ptr->zbuf_size;

   png_set_read_fn(png_ptr, NULL, NULL);

/* Applications that neglect to set up their own setjmp() and then encounter
   a png_error() will longjmp here.  Since the jmpbuf is then meaningless we
   abort instead of returning. */
   if (setjmp(png_ptr->jmpbuf))
      abort();
   return (png_ptr);
}

/* Entry for programs built with headers older than 1.0.7, which do not say how large their structures are. */
// pngread.c:180
void png_read_init(png_structp png_ptr)
{
   /* We only come here via pre-1.0.7-compiled applications */
   // literal: LIBRARY
   png_read_init_2(png_ptr, "1.0.6 or earlier", 0, 0);
}

/* Checks the sizes of the structures that the program was built with, then prepares for reading. */
// pngread.c:187
void png_read_init_2(png_structp png_ptr, png_const_charp user_png_ver, png_size_t png_struct_size, png_size_t png_info_size)
{
   /* We only come here via pre-1.0.12-compiled applications */
   if(png_ptr == NULL) return;
   if(sizeof(png_struct) > png_struct_size ||
      sizeof(png_info) > png_info_size)
   {
      char msg[80];
      png_ptr->warning_fn=NULL;
      if (user_png_ver)
      {
        // literal: LIBRARY
        FormatString226ba0(msg, "Application was compiled with png.h from libpng-%.20s",
           user_png_ver);
        png_warning(png_ptr, msg);
      }
      // literal: LIBRARY
      FormatString226ba0(msg, "Application  is  running with png.c from libpng-%.20s",
         png_libpng_ver);
      png_warning(png_ptr, msg);
   }
   if(sizeof(png_struct) > png_struct_size)
     {
       png_ptr->error_fn=NULL;
       png_ptr->flags=0;
       png_error(png_ptr,
       // literal: LIBRARY
       "The png struct allocated by the application for reading is too small.");
     }
   if(sizeof(png_info) > png_info_size)
     {
       png_ptr->error_fn=NULL;
       png_ptr->flags=0;
       png_error(png_ptr,
         // literal: LIBRARY
         "The info struct allocated by application for reading is too small.");
     }
   png_read_init_3(&png_ptr, user_png_ver, png_struct_size);
}

/* Prepares a structure for reading; one that is smaller than this version needs is replaced first. */
// pngread.c:232
void png_read_init_3(png_structpp ptr_ptr, png_const_charp user_png_ver, png_size_t png_struct_size)
{
   jmp_buf tmp_jmp;  /* to save current jump buffer */

   int i=0;

   png_structp png_ptr=*ptr_ptr;

   if(png_ptr == NULL) return;

   do
   {
     if(user_png_ver[i] != png_libpng_ver[i])
     {
       png_ptr->warning_fn=NULL;
       png_warning(png_ptr,
        // literal: LIBRARY
        "Application uses deprecated png_read_init() and should be recompiled.");
       break;
     }
   } while (png_libpng_ver[i++]);


   /* save jump buffer and error functions */
   memcpy(tmp_jmp, png_ptr->jmpbuf, sizeof (jmp_buf));

   if(sizeof(png_struct) > png_struct_size)
     {
       png_destroy_struct(png_ptr);
       *ptr_ptr = (png_structp)png_create_struct(PNG_STRUCT_PNG);
       png_ptr = *ptr_ptr;
     }

   /* reset all variables to 0 */
   memset(png_ptr, 0, sizeof (png_struct));

   /* restore jump buffer */
   memcpy(png_ptr->jmpbuf, tmp_jmp, sizeof (jmp_buf));

   /* added at libpng-1.2.6 */
   png_ptr->user_width_max=PNG_USER_WIDTH_MAX;
   png_ptr->user_height_max=PNG_USER_HEIGHT_MAX;

   /* initialize zbuf - compression buffer */
   png_ptr->zbuf_size = PNG_ZBUF_SIZE;
   png_ptr->zbuf = (png_bytep)png_malloc(png_ptr,
     (png_uint_32)png_ptr->zbuf_size);
   png_ptr->zstream.zalloc = png_zalloc;
   png_ptr->zstream.zfree = png_zfree;
   png_ptr->zstream.opaque = (voidpf)png_ptr;

   switch (inflateInit(&png_ptr->zstream))
   {
     case Z_OK: /* Do nothing */ break;
     case Z_MEM_ERROR:
     // literal: LIBRARY
     case Z_STREAM_ERROR: png_error(png_ptr, "zlib memory"); break;
     // literal: LIBRARY
     case Z_VERSION_ERROR: png_error(png_ptr, "zlib version"); break;
     // literal: LIBRARY
     default: png_error(png_ptr, "Unknown zlib error");
   }

   png_ptr->zstream.next_out = png_ptr->zbuf;
   png_ptr->zstream.avail_out = (uInt)png_ptr->zbuf_size;

   png_set_read_fn(png_ptr, NULL, NULL);
}
