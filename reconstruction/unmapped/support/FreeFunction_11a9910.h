// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngrutil.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_handle_sBIT, png_handle_sRGB, png_handle_sPLT, png_handle_tRNS, png_handle_pHYs, png_handle_oFFs, png_handle_pCAL, png_handle_sCAL, png_handle_tIME, png_handle_tEXt, png_handle_unknown: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// buf, gamma, i, info_ptr, intent, key, length, mod_time, params, png_ptr, purpose, skip, text, text_ptr, unit_type: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_IDAT, png_chunk_error, png_crc_finish, png_error, png_free, png_handle_as_unknown, png_malloc, png_malloc_warn, png_set_oFFs, png_set_pCAL, png_set_pHYs, png_set_sBIT, png_set_sCAL, png_set_sPLT, png_set_sRGB_gAMA_and_cHRM, png_set_tIME, png_set_tRNS, png_set_text_2, png_set_unknown_chunks, png_warning: from unmapped/support/FreeFunction_1196a30.h, labelled there
#pragma once

#include "FreeFunction_1196a30.h"

void png_handle_sBIT(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_sRGB(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_sPLT(png_structp png_ptr, png_infop info_ptr, png_uint_32 length) /* Note: this does not properly handle chunks that are > 64K under DOS */;
void png_handle_tRNS(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_pHYs(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_oFFs(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_pCAL(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_sCAL(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_tIME(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_tEXt(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_unknown(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
