// Source exposure: mixed (the pinned image listing; community source zlib 1.2.7; its copy in the sibling decompilation).
// Code origin: declarations from zlib 1.2.7 (pinned revision below) for the body in the .cpp.
// SPDX-License-Identifier: Zlib (altered from zlib 1.2.7, Copyright (C) 1995-2012 Jean-loup Gailly and Mark Adler; full text: licenses/zlib-1.2.7.txt)
// crc32_little: COMMUNITY(madler/zlib@30a1c7065dc1dc2c2ed68ed403792b660bfdd805, Zlib)
#pragma once

#include "FreeFunction_a9a030.h"

typedef unsigned int z_crc_t;
extern const z_crc_t crc_table[8][256];  // data: 0x19b7550
unsigned long crc32_little(unsigned long crc, const unsigned char *buf, unsigned len);  // compared: 0xa9ae90
