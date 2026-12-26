// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation).
// Code origin: declarations from zlib 1.2.7 (pinned revision below) for the body in the .cpp.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// inflate_table: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#pragma once

#include "FreeFunction_a95710.h"

extern const unsigned short lbase[31];  // data: 0x19b9660
extern const unsigned short lext[31];  // data: 0x19b96a0
extern const unsigned short dbase[32];  // data: 0x19b96e0
extern const unsigned short dext[32];  // data: 0x19b9720
int inflate_table(codetype type, unsigned short *lens, unsigned codes, code **table, unsigned *bits, unsigned short *work);  // compared: 0xa9b4c0
