// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18; names from the included unmapped/support/FreeFunction_1196a30.h, unmapped/support/FreeFunction_1196c20.h, unmapped/support/FreeFunction_a96fb0.h and unmapped/support/FreeFunction_1196af0.h, labelled there).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from png.h of libpng 1.2.18 (pinned revision below) and checked against the pinned image.
// png_read_destroy, inflateEnd, png_ptr, info_ptr, end_info_ptr, png_structp, png_infop, z_stream: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// strm: from unmapped/support/FreeFunction_1196af0.h, labelled there
// ContextA96fb0, Functiona96fb0: from unmapped/support/FreeFunction_a96fb0.h, labelled there
#pragma once

#include "FreeFunction_1196c20.h"

void png_read_destroy(png_structp png_ptr, png_infop info_ptr, png_infop end_info_ptr);

// Adapter: upstream's name and types for a function that the repository declares under its own. The
// units of zlib have the same adapter in a header that cannot be included beside the shared one of libpng, because both
// define zlib's return codes.
inline int inflateEnd(z_stream* strm)
{
    return Functiona96fb0(reinterpret_cast<ContextA96fb0*>(strm));
}
