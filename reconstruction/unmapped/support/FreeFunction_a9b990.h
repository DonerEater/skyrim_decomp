// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation).
// Code origin: declarations from zlib 1.2.7 (pinned revision below) for the body in the .cpp.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// inflate_fast: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
// kTooFarBack, kBadDistance, kBadLiteral: GUESS(low) STANDIN; message texts that are not recovered here
#pragma once

#include "FreeFunction_a95710.h"

extern const char kTooFarBack[];  // data: 0x19b73d0
extern const char kBadDistance[];  // data: 0x19b73f0
extern const char kBadLiteral[];  // data: 0x19b7408
void inflate_fast(z_streamp strm, unsigned start);  // compared: 0xa9b990
