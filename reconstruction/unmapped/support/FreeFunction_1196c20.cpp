// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, unmapped/support/FreeFunction_11972c0.h and unmapped/support/FreeFunction_1196af0.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from png.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-gs.json
// Adapted bodies: every function here, from pnggroup/libpng@413ed282 png.c (Libpng); changed: conditional blocks resolved, debug output left out, portability macros replaced, parameter lists reformatted; in png_free_data the call of png_zfree is written as the png_free call that png_zfree consists of
// Resemblance: the origin check reports png_free_data (src/vs2010/f4c_142458cf0.c:683), png_info_destroy (src/vs2010/f4c_142459170.c:689) as similar to momusdigital/f4_decomp@ac7151ed, which holds the same library under its own licence; those files were not opened while drafting and nothing was adapted from them.
// 0x1196c20 png_create_info_struct
// CI hash: 0x1196c20 ?png_create_info_struct@@YAPEAUpng_info_struct@@PEAUpng_struct_def@@@Z
// 0x1196d20 png_free_data
// CI hash: 0x1196d20 ?png_free_data@@YAXPEAUpng_struct_def@@PEAUpng_info_struct@@KH@Z
// 0x1197210 png_info_destroy
// CI hash: 0x1197210 ?png_info_destroy@@YAXPEAUpng_struct_def@@PEAUpng_info_struct@@@Z
// i, row, png_create_struct_2, malloc_fn, mem_ptr, PNG_FREE_TEXT, free_me, text, key, png_free, num_text, PNG_FREE_TRNS, trans, valid, PNG_INFO_tRNS, PNG_FREE_SCAL, PNG_INFO_sCAL, PNG_FREE_PCAL, pcal_purpose, pcal_units, pcal_params, pcal_nparams, PNG_INFO_pCAL, PNG_FREE_ICCP, iccp_name, iccp_profile, PNG_INFO_iCCP, PNG_FREE_SPLT, splt_palettes, name, entries, splt_palettes_num, PNG_INFO_sPLT, unknown_chunk, data, PNG_FREE_UNKN, unknown_chunks, unknown_chunks_num, PNG_FREE_HIST, hist, PNG_INFO_hIST, PNG_FREE_PLTE, palette, PNG_INFO_PLTE, num_palette, PNG_FREE_ROWS, row_pointers, height, PNG_FREE_MUL, PNG_FREE_ALL, num_chunk_list, chunk_list: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_INFO_IDAT: from unmapped/support/FreeFunction_1196af0.h, labelled there
#include "FreeFunction_1196c20.h"

/* Reserve the memory for an info_struct for the application.  We don't
 * really need the png_ptr, but it could potentially be useful in the
 * future.  This should be used in favour of malloc(png_sizeof(png_info))
 * and png_info_init() so that applications that want to use a shared
 * libpng don't have to be recompiled if png_info changes size.
 */
// png.c:244
png_infop png_create_info_struct(png_structp png_ptr)
{
   png_infop info_ptr;

   if(png_ptr == NULL) return (NULL);
   info_ptr = (png_infop)png_create_struct_2(PNG_STRUCT_INFO,
      png_ptr->malloc_fn, png_ptr->mem_ptr);
   if (info_ptr != NULL)
      png_info_init_3(&info_ptr, sizeof(png_info));

   return (info_ptr);
}

/* Frees the parts of the info structure that `mask` selects, as far as the library owns them. `num` picks one
 * entry of a list, or all of them with -1. */
// png.c:344
void png_free_data(png_structp png_ptr, png_infop info_ptr, png_uint_32 mask, int num)
{
   if (png_ptr == NULL || info_ptr == NULL)
      return;

/* free text item num or (if num == -1) all text items */
if ((mask & PNG_FREE_TEXT) & info_ptr->free_me)
{
   if (num != -1)
   {
     if (info_ptr->text && info_ptr->text[num].key)
     {
         png_free(png_ptr, info_ptr->text[num].key);
         info_ptr->text[num].key = NULL;
     }
   }
   else
   {
       int i;
       for (i = 0; i < info_ptr->num_text; i++)
           png_free_data(png_ptr, info_ptr, PNG_FREE_TEXT, i);
       png_free(png_ptr, info_ptr->text);
       info_ptr->text = NULL;
       info_ptr->num_text=0;
   }
}

/* free any tRNS entry */
if ((mask & PNG_FREE_TRNS) & info_ptr->free_me)
{
    png_free(png_ptr, info_ptr->trans);
    info_ptr->valid &= ~PNG_INFO_tRNS;
    info_ptr->trans = NULL;
}

/* free any sCAL entry */
if ((mask & PNG_FREE_SCAL) & info_ptr->free_me)
{
    info_ptr->valid &= ~PNG_INFO_sCAL;
}

/* free any pCAL entry */
if ((mask & PNG_FREE_PCAL) & info_ptr->free_me)
{
    png_free(png_ptr, info_ptr->pcal_purpose);
    png_free(png_ptr, info_ptr->pcal_units);
    info_ptr->pcal_purpose = NULL;
    info_ptr->pcal_units = NULL;
    if (info_ptr->pcal_params != NULL)
    {
        int i;
        for (i = 0; i < (int)info_ptr->pcal_nparams; i++)
        {
          png_free(png_ptr, info_ptr->pcal_params[i]);
          info_ptr->pcal_params[i]=NULL;
        }
        png_free(png_ptr, info_ptr->pcal_params);
        info_ptr->pcal_params = NULL;
    }
    info_ptr->valid &= ~PNG_INFO_pCAL;
}

/* free any iCCP entry */
if ((mask & PNG_FREE_ICCP) & info_ptr->free_me)
{
    png_free(png_ptr, info_ptr->iccp_name);
    png_free(png_ptr, info_ptr->iccp_profile);
    info_ptr->iccp_name = NULL;
    info_ptr->iccp_profile = NULL;
    info_ptr->valid &= ~PNG_INFO_iCCP;
}

/* free a given sPLT entry, or (if num == -1) all sPLT entries */
if ((mask & PNG_FREE_SPLT) & info_ptr->free_me)
{
   if (num != -1)
   {
      if(info_ptr->splt_palettes)
      {
          png_free(png_ptr, info_ptr->splt_palettes[num].name);
          png_free(png_ptr, info_ptr->splt_palettes[num].entries);
          info_ptr->splt_palettes[num].name = NULL;
          info_ptr->splt_palettes[num].entries = NULL;
      }
   }
   else
   {
       if(info_ptr->splt_palettes_num)
       {
         int i;
         for (i = 0; i < (int)info_ptr->splt_palettes_num; i++)
            png_free_data(png_ptr, info_ptr, PNG_FREE_SPLT, i);

         png_free(png_ptr, info_ptr->splt_palettes);
         info_ptr->splt_palettes = NULL;
         info_ptr->splt_palettes_num = 0;
       }
       info_ptr->valid &= ~PNG_INFO_sPLT;
   }
}

  if(png_ptr->unknown_chunk.data)
  {
    png_free(png_ptr, png_ptr->unknown_chunk.data);
    png_ptr->unknown_chunk.data = NULL;
  }
if ((mask & PNG_FREE_UNKN) & info_ptr->free_me)
{
   if (num != -1)
   {
       if(info_ptr->unknown_chunks)
       {
          png_free(png_ptr, info_ptr->unknown_chunks[num].data);
          info_ptr->unknown_chunks[num].data = NULL;
       }
   }
   else
   {
       int i;

       if(info_ptr->unknown_chunks_num)
       {
         for (i = 0; i < (int)info_ptr->unknown_chunks_num; i++)
            png_free_data(png_ptr, info_ptr, PNG_FREE_UNKN, i);

         png_free(png_ptr, info_ptr->unknown_chunks);
         info_ptr->unknown_chunks = NULL;
         info_ptr->unknown_chunks_num = 0;
       }
   }
}

/* free any hIST entry */
if ((mask & PNG_FREE_HIST)  & info_ptr->free_me)
{
    png_free(png_ptr, info_ptr->hist);
    info_ptr->hist = NULL;
    info_ptr->valid &= ~PNG_INFO_hIST;
}

/* free any PLTE entry that was internally allocated */
if ((mask & PNG_FREE_PLTE) & info_ptr->free_me)
{
    png_free(png_ptr, info_ptr->palette);  // upstream: png_zfree, which png.c defines as this call
    info_ptr->palette = NULL;
    info_ptr->valid &= ~PNG_INFO_PLTE;
    info_ptr->num_palette = 0;
}

/* free any image bits attached to the info structure */
if ((mask & PNG_FREE_ROWS) & info_ptr->free_me)
{
    if(info_ptr->row_pointers)
    {
       int row;
       for (row = 0; row < (int)info_ptr->height; row++)
       {
          png_free(png_ptr, info_ptr->row_pointers[row]);
          info_ptr->row_pointers[row]=NULL;
       }
       png_free(png_ptr, info_ptr->row_pointers);
       info_ptr->row_pointers=NULL;
    }
    info_ptr->valid &= ~PNG_INFO_IDAT;
}

   if(num == -1)
     info_ptr->free_me &= ~mask;
   else
     info_ptr->free_me &= ~(mask & ~PNG_FREE_MUL);
}

/* This is an internal routine to free any memory that the info struct is
 * pointing to before re-using it or freeing the struct itself.  Recall
 * that png_free() checks for NULL pointers for us.
 */
// png.c:598
void png_info_destroy(png_structp png_ptr, png_infop info_ptr)
{

   png_free_data(png_ptr, info_ptr, PNG_FREE_ALL, -1);

   if (png_ptr->num_chunk_list)
   {
       png_free(png_ptr, png_ptr->chunk_list);
       png_ptr->chunk_list=NULL;
       png_ptr->num_chunk_list=0;
   }

   png_info_init_3(&info_ptr, sizeof(png_info));
}
