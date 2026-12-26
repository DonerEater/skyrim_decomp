// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; names from the included unmapped/support/FreeFunction_a97010.h, unmapped/support/FreeFunction_a9a030.h and unmapped/support/FreeFunction_a9b460.h, labelled there).
// Code origin: adapted from zlib.h of zlib 1.2.7 (pinned revision below) and checked against the pinned image.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// uncompress, inflateInit, strm, dest, destLen, source, sourceLen: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// inflate, inflateInit_: from unmapped/support/FreeFunction_a97010.h, labelled there
// err: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// Z_OK, Z_STREAM_END, Z_NEED_DICT, Z_DATA_ERROR, Z_BUF_ERROR, ZLIB_VERSION, inflateEnd: from unmapped/support/FreeFunction_a9b460.h, labelled there
// Bytef, next_in, avail_in, next_out, avail_out, total_out, zalloc, zfree, Z_FINISH, alloc_func, free_func, uInt, uLong, uLongf, z_stream: from unmapped/support/FreeFunction_a9a030.h, labelled there
#pragma once

#include "FreeFunction_a97010.h"
#include "FreeFunction_a9a030.h"
#include "FreeFunction_a9b460.h"

#define inflateInit(strm) \
        inflateInit_((strm), ZLIB_VERSION, (int)sizeof(z_stream))

int uncompress(Bytef *dest, uLongf *destLen, const Bytef *source, uLong sourceLen);  // compared: 0x15b9350
