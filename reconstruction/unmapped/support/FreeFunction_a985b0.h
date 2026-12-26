// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation; CrashLogger PDB names).
// Code origin: declarations from zlib 1.2.7 (pinned revision below) for the body in the .cpp.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// deflate: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#pragma once

#include "FreeFunction_a980a0.h"
#include "FreeFunction_a99e00.h"
#include "FreeFunction_a9bfa0.h"

#include <string.h>
extern "C" block_state deflate_rle(deflate_state *s, int flush);
void _tr_align(deflate_state *s);  // at 0xa9bea0
void flush_pending(z_streamp strm);  // at 0xa9a670
// crc32 of zlib, under another name: the included adapter has the same signature and changes the registers used here.
uLong crc32_direct(uLong crc, const Bytef *buf, uInt len);  // at 0xa9ac80
int deflate(z_streamp strm, int flush);  // compared: 0xa985b0
