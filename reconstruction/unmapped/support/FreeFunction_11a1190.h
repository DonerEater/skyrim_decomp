// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from pngerror.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_default_error, png_default_warning: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// error_message, png_ptr, warning_message: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include "FreeFunction_1196a30.h"

void png_default_error(png_structp png_ptr, png_const_charp error_message);
void png_default_warning(png_structp png_ptr, png_const_charp warning_message);
