// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_57ab40.h and Owner57b270_57b270.h, labelled there; the sibling decompilation; the pinned image listing).
// Code origin: adapted from stb_image.h as also copied in the sibling decompilation; adapted bodies: stbi__parse_uncompressed_block. Asserts are left out.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x57a9b0 StbImageC::stbi__parse_uncompressed_block
// CI hash: 0x57a9b0 ?stbi__parse_uncompressed_block@StbImageC@@YAHPEAUstbi__zbuf@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:370
// Adapted bodies: stbi__parse_uncompressed_block.
#include "FreeFunction_57a9b0.h"

namespace StbImageC
{
// Copies a stored block to the output.
int stbi__parse_uncompressed_block(stbi__zbuf *a)
{
   stbi_uc header[4];
   int len,nlen,k;
   if (a->num_bits & 7)
      stbi__zreceive(a, a->num_bits & 7);
   k = 0;
   while (a->num_bits > 0) {
      header[k++] = (stbi_uc) (a->code_buffer & 255);
      a->code_buffer >>= 8;
      a->num_bits -= 8;
   }
   while (k < 4)
      header[k++] = stbi__zget8(a);
   len  = header[1] * 256 + header[0];
   nlen = header[3] * 256 + header[2];
   if (nlen != (len ^ 0xffff)) return stbi__err(stbi__text_zlib_corrupt);
   if (a->zbuffer + len > a->zbuffer_end) return stbi__err(stbi__text_read_past_buffer);
   if (a->zout + len > a->zout_end)
      if (!stbi__zexpand(a, a->zout, len)) return 0;
   memcpy(a->zout, a->zbuffer, len);
   a->zbuffer += len;
   a->zout += len;
   return 1;
}
}  // namespace StbImageC
