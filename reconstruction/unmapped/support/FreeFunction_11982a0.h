// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, unmapped/support/FreeFunction_1196c20.h and unmapped/support/FreeFunction_11a18e0.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from png.h of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_create_read_struct_2, png_read_init, png_read_init_2, png_read_init_3, user_png_ver, error_ptr, error_fn, warn_fn, mem_ptr, malloc_fn, free_fn, png_ptr, png_struct_size, png_info_size, ptr_ptr, png_set_read_fn, io_ptr, read_data_fn, png_structp, png_const_charp, png_voidp, png_error_ptr, png_malloc_ptr, png_free_ptr, png_size_t, png_structpp, png_rw_ptr: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// Callback_11a18e0, Function11a18e0, State_11a18e0: from unmapped/support/FreeFunction_11a18e0.h, labelled there
#pragma once

#include "FreeFunction_1196c20.h"

png_structp png_create_read_struct_2(png_const_charp user_png_ver, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warn_fn, png_voidp mem_ptr, png_malloc_ptr malloc_fn, png_free_ptr free_fn);
void png_read_init(png_structp png_ptr);
void png_read_init_2(png_structp png_ptr, png_const_charp user_png_ver, png_size_t png_struct_size, png_size_t png_info_size);
void png_read_init_3(png_structpp ptr_ptr, png_const_charp user_png_ver, png_size_t png_struct_size);

// Adapter: upstream's name and types for a function that the repository declares under its own.
inline void png_set_read_fn(png_structp png_ptr, png_voidp io_ptr, png_rw_ptr read_data_fn)
{
    Function11a18e0(reinterpret_cast<State_11a18e0*>(png_ptr), io_ptr, reinterpret_cast<Callback_11a18e0>(read_data_fn));
}
