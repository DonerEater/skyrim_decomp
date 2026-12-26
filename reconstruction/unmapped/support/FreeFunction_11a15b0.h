// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, labelled there).
// Code origin: adapted from pngerror.c of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// png_format_buffer, buffer, c, error_message, iout, png_ptr, png_digit, iin: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_LITERAL_LEFT_SQUARE_BRACKET, PNG_LITERAL_RIGHT_SQUARE_BRACKET: GUESS(low); the names later libpng releases are understood to use, not checked against a pinned revision
#pragma once

#include "FreeFunction_1196a30.h"

extern const char png_digit[16];  // at 0x1ab8ca8

constexpr char PNG_LITERAL_LEFT_SQUARE_BRACKET = 0x5b;
constexpr char PNG_LITERAL_RIGHT_SQUARE_BRACKET = 0x5d;

void png_format_buffer(png_structp png_ptr, png_charp buffer, png_const_charp error_message);
