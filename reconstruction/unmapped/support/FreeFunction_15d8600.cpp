// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_15d8600.h, FreeFunction_15dc300.h, Owner15d9460_15d9460.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; FO4 sibling: only the origin check's report, its file was not opened; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: StbImageB::stbi__bitreverse16, StbImageB::stbi__bit_reverse, StbImageB::stbi__zbuild_huffman, StbImageB::stbi__fill_bits, StbImageB::stbi__parse_huffman_block, StbImageB::stbi__compute_huffman_codes, StbImageB::stbi__parse_uncompressed_block, StbImageB::stbi__parse_zlib_header, StbImageB::stbi__parse_zlib, StbImageB::stbi__de_iphone, stb_image.h at 21866938, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:284 resembles StbImageB::stbi__zget8 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:290 resembles StbImageB::stbi__fill_bits (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:298 resembles StbImageB::stbi__zreceive (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:308 resembles StbImageB::stbi__zhuffman_decode (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Labels: v2
// stbi__zget8, stbi__zreceive, stbi__zhuffman_decode, stbi__zhuffman_decode_slowpath: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__init_zdefaults: GUESS(low); a name of the older revision only, see the exposure line
// Owner15d9460::DecodeSlow, CodeTable15d9460, STBI__ZFAST_BITS, STBI__ZFAST_MASK, length_dezigzag, value: from unmapped/support/Owner15d9460_15d9460.h and unmapped/support/FreeFunction_5a37c0.h, labelled there
// i, k, code, next_code, sizes, s, c, fastv, b, p, len, dist, z_codelength, lencodes, codelength_sizes, hlit, hdist, hclen, header, nlen, cmf, cm, flg, final, type: COMMUNITY(nothings/stb@21866938, MIT)
// pixel_count, t: COMMUNITY(nothings/stb@21866938, MIT)
// 0x15d9900 StbImageB::stbi__bitreverse16
// 0x15d98a0 StbImageB::stbi__bit_reverse
// 0x15d9650 StbImageB::stbi__zbuild_huffman
// 0x15d95e0 StbImageB::stbi__fill_bits
// 0x15d8fe0 StbImageB::stbi__parse_huffman_block
// 0x15d8bc0 StbImageB::stbi__compute_huffman_codes
// 0x15d8a50 StbImageB::stbi__parse_uncompressed_block
// 0x15d89d0 StbImageB::stbi__parse_zlib_header
// 0x15d8600 StbImageB::stbi__parse_zlib
// 0x15d6ca0 StbImageB::stbi__de_iphone
// CI hash: 0x15d9900 ?stbi__bitreverse16@StbImageB@@YAHH@Z
// CI hash: 0x15d98a0 ?stbi__bit_reverse@StbImageB@@YAHHH@Z
// CI hash: 0x15d9650 ?stbi__zbuild_huffman@StbImageB@@YAHPEAUstbi__zhuffman@@PEAEH@Z
// CI hash: 0x15d95e0 ?stbi__fill_bits@StbImageB@@YAXPEAUstbi__zbuf@@@Z
// CI hash: 0x15d8fe0 ?stbi__parse_huffman_block@StbImageB@@YAHPEAUstbi__zbuf@@@Z
// CI hash: 0x15d8bc0 ?stbi__compute_huffman_codes@StbImageB@@YAHPEAUstbi__zbuf@@@Z
// CI hash: 0x15d8a50 ?stbi__parse_uncompressed_block@StbImageB@@YAHPEAUstbi__zbuf@@@Z
// CI hash: 0x15d89d0 ?stbi__parse_zlib_header@StbImageB@@YAHPEAUstbi__zbuf@@@Z
// CI hash: 0x15d8600 ?stbi__parse_zlib@StbImageB@@YAHPEAUstbi__zbuf@@H@Z
// CI hash: 0x15d6ca0 ?stbi__de_iphone@StbImageB@@YAXPEAUstbi__png@@@Z
#include "FreeFunction_15d8600.h"
#include "Owner15d9460_15d9460.h"

namespace StbImageB
{
// This function has a unit of its own already, with a type named after its address. The adapter keeps
// upstream's calls as they are.
inline int stbi__zhuffman_decode_slowpath(stbi__zbuf *a, stbi__zhuffman *z)
{
   return reinterpret_cast<Owner15d9460 *>(a)->DecodeSlow(*reinterpret_cast<const CodeTable15d9460 *>(z));
}

// Reverses the order of 16 bits.
// Forced inline as upstream asks with its stbi_inline keyword.
__forceinline int stbi__bitreverse16(int n)
{
  n = ((n & 0xAAAA) >>  1) | ((n & 0x5555) << 1);
  n = ((n & 0xCCCC) >>  2) | ((n & 0x3333) << 2);
  n = ((n & 0xF0F0) >>  4) | ((n & 0x0F0F) << 4);
  n = ((n & 0xFF00) >>  8) | ((n & 0x00FF) << 8);
  return n;
}

// Reverses the order of the lowest bits of a value.
// Forced inline as upstream asks with its stbi_inline keyword.
__forceinline int stbi__bit_reverse(int v, int bits)
{
   // to bit reverse n bits, reverse 16 and shift
   // e.g. 11 bits, bit reverse and shift away 5
   return stbi__bitreverse16(v) >> (16-bits);
}

// Builds the decoding tables of a zlib Huffman code from its code lengths.
int stbi__zbuild_huffman(stbi__zhuffman *z, stbi_uc *sizelist, int num)
{
   int i,k=0;
   int code, next_code[16], sizes[17];

   // DEFLATE spec for generating codes
   memset(sizes, 0, sizeof(sizes));
   memset(z->fast, 0, sizeof(z->fast));
   for (i=0; i < num; ++i)
      ++sizes[sizelist[i]];
   sizes[0] = 0;
   for (i=1; i < 16; ++i)
      if (sizes[i] > (1 << i))
         return 0;
   code = 0;
   for (i=1; i < 16; ++i) {
      next_code[i] = code;
      z->firstcode[i] = (stbi__uint16) code;
      z->firstsymbol[i] = (stbi__uint16) k;
      code = (code + sizes[i]);
      if (sizes[i])
         if (code-1 >= (1 << i)) return 0;
      z->maxcode[i] = code << (16-i); // preshift for inner loop
      code <<= 1;
      k += sizes[i];
   }
   z->maxcode[16] = 0x10000; // sentinel
   for (i=0; i < num; ++i) {
      int s = sizelist[i];
      if (s) {
         int c = next_code[s] - z->firstcode[s] + z->firstsymbol[s];
         stbi__uint16 fastv = (stbi__uint16) ((s << 9) | i);
         z->size [c] = (stbi_uc     ) s;
         z->value[c] = (stbi__uint16) i;
         if (s <= STBI__ZFAST_BITS) {
            int k = stbi__bit_reverse(next_code[s],s);
            while (k < (1 << STBI__ZFAST_BITS)) {
               z->fast[k] = fastv;
               k += (1 << s);
            }
         }
         ++next_code[s];
      }
   }
   return 1;
}

// Returns the next byte of the compressed data; 0 at its end.
// Forced inline as upstream asks with its stbi_inline keyword.
__forceinline stbi_uc stbi__zget8(stbi__zbuf *z)
{
   if (z->zbuffer >= z->zbuffer_end) return 0;
   return *z->zbuffer++;
}

// Fills the zlib bit buffer.
void stbi__fill_bits(stbi__zbuf *z)
{
   do {
      z->code_buffer |= stbi__zget8(z) << z->num_bits;
      z->num_bits += 8;
   } while (z->num_bits <= 24);
}

// Reads n bits of the zlib bit buffer.
// Forced inline as upstream asks with its stbi_inline keyword.
// Also a function of its own at 0x15d9550, which this repository has already.
__forceinline unsigned int stbi__zreceive(stbi__zbuf *z, int n)
{
   unsigned int k;
   if (z->num_bits < n) stbi__fill_bits(z);
   k = z->code_buffer & ((1 << n) - 1);
   z->code_buffer >>= n;
   z->num_bits -= n;
   return k;
}

// Decodes one zlib symbol, through the fast table when possible.
// Forced inline as upstream asks with its stbi_inline keyword.
__forceinline int stbi__zhuffman_decode(stbi__zbuf *a, stbi__zhuffman *z)
{
   int b,s;
   if (a->num_bits < 16) stbi__fill_bits(a);
   b = z->fast[a->code_buffer & STBI__ZFAST_MASK];
   if (b) {
      s = b >> 9;
      a->code_buffer >>= s;
      a->num_bits -= s;
      return b & 511;
   }
   return stbi__zhuffman_decode_slowpath(a, z);
}

// Decodes a compressed block: single bytes and copies of earlier output.
int stbi__parse_huffman_block(stbi__zbuf *a)
{
   char *zout = a->zout;
   for(;;) {
      int z = stbi__zhuffman_decode(a, &a->z_length);
      if (z < 256) {
         if (z < 0) return 0; // error in huffman codes
         if (zout >= a->zout_end) {
            if (!stbi__zexpand(a, zout, 1)) return 0;
            zout = a->zout;
         }
         *zout++ = (char) z;
      } else {
         stbi_uc *p;
         int len,dist;
         if (z == 256) {
            a->zout = zout;
            return 1;
         }
         z -= 257;
         len = stbi__zlength_base[z];
         if (stbi__zlength_extra[z]) len += stbi__zreceive(a, stbi__zlength_extra[z]);
         z = stbi__zhuffman_decode(a, &a->z_distance);
         if (z < 0) return 0;
         dist = stbi__zdist_base[z];
         if (stbi__zdist_extra[z]) dist += stbi__zreceive(a, stbi__zdist_extra[z]);
         if (zout - a->zout_start < dist) return 0;
         if (zout + len > a->zout_end) {
            if (!stbi__zexpand(a, zout, len)) return 0;
            zout = a->zout;
         }
         p = (stbi_uc *) (zout - dist);
         if (dist == 1) { // run of one byte; common in images.
            stbi_uc v = *p;
            if (len) { do *zout++ = v; while (--len); }
         } else {
            if (len) { do *zout++ = *p++; while (--len); }
         }
      }
   }
}

// Reads the code lengths of a dynamic block and builds both of its Huffman codes.
int stbi__compute_huffman_codes(stbi__zbuf *a)
{
   stbi__zhuffman z_codelength;
   stbi_uc lencodes[286+32+137];//padding for maximum single op
   stbi_uc codelength_sizes[19];
   int i,n;

   int hlit  = stbi__zreceive(a,5) + 257;
   int hdist = stbi__zreceive(a,5) + 1;
   int hclen = stbi__zreceive(a,4) + 4;
   memset(codelength_sizes, 0, sizeof(codelength_sizes));
   for (i=0; i < hclen; ++i) {
      int s = stbi__zreceive(a,3);
      codelength_sizes[length_dezigzag[i]] = (stbi_uc) s;
   }
   if (!stbi__zbuild_huffman(&z_codelength, codelength_sizes, 19)) return 0;

   n = 0;
   while (n < hlit + hdist) {
      int c = stbi__zhuffman_decode(a, &z_codelength);
      if (c < 0 || c >= 19) return 0;
      if (c < 16)
         lencodes[n++] = (stbi_uc) c;
      else if (c == 16) {
         c = stbi__zreceive(a,2)+3;
         memset(lencodes+n, lencodes[n-1], c);
         n += c;
      } else if (c == 17) {
         c = stbi__zreceive(a,3)+3;
         memset(lencodes+n, 0, c);
         n += c;
      } else {
         c = stbi__zreceive(a,7)+11;
         memset(lencodes+n, 0, c);
         n += c;
      }
   }
   if (n != hlit+hdist) return 0;
   if (!stbi__zbuild_huffman(&a->z_length, lencodes, hlit)) return 0;
   if (!stbi__zbuild_huffman(&a->z_distance, lencodes+hlit, hdist)) return 0;
   return 1;
}

// Copies a stored block to the output.
int stbi__parse_uncompressed_block(stbi__zbuf *a)
{
   stbi_uc header[4];
   int len,nlen,k;
   if (a->num_bits & 7)
      stbi__zreceive(a, a->num_bits & 7); // discard
   // drain the bit-packed data into header
   k = 0;
   while (a->num_bits > 0) {
      header[k++] = (stbi_uc) (a->code_buffer & 255); // suppress MSVC run-time check
      a->code_buffer >>= 8;
      a->num_bits -= 8;
   }
   while (k < 4)
      header[k++] = stbi__zget8(a);
   len  = header[1] * 256 + header[0];
   nlen = header[3] * 256 + header[2];
   if (nlen != (len ^ 0xffff)) return 0;
   if (a->zbuffer + len > a->zbuffer_end) return 0;
   if (a->zout + len > a->zout_end)
      if (!stbi__zexpand(a, a->zout, len)) return 0;
   memcpy(a->zout, a->zbuffer, len);
   a->zbuffer += len;
   a->zout += len;
   return 1;
}

// Checks the two header bytes of a zlib stream.
int stbi__parse_zlib_header(stbi__zbuf *a)
{
   int cmf   = stbi__zget8(a);
   int cm    = cmf & 15;
   /* int cinfo = cmf >> 4; */
   int flg   = stbi__zget8(a);
   if ((cmf*256+flg) % 31 != 0) return 0; // zlib spec
   if (flg & 32) return 0; // preset dictionary not allowed in png
   if (cm != 8) return 0; // DEFLATE required for png
   // window = 1 << (8 + cinfo)... but who cares, we fully buffer output
   return 1;
}

// Fills in the code lengths of the fixed Huffman codes.
// A function of its own at 0x15d88d0.
inline void stbi__init_zdefaults(void)
{
   int i;
   for (i=0; i <= 143; ++i)     stbi__zdefault_length[i]   = 8;
   for (   ; i <= 255; ++i)     stbi__zdefault_length[i]   = 9;
   for (   ; i <= 279; ++i)     stbi__zdefault_length[i]   = 7;
   for (   ; i <= 287; ++i)     stbi__zdefault_length[i]   = 8;
   for (i=0; i <=  31; ++i)     stbi__zdefault_distance[i] = 5;
}

// Decodes all blocks of a zlib stream.
int stbi__parse_zlib(stbi__zbuf *a, int parse_header)
{
   int final, type;
   if (parse_header)
      if (!stbi__parse_zlib_header(a)) return 0;
   a->num_bits = 0;
   a->code_buffer = 0;
   do {
      final = stbi__zreceive(a,1);
      type = stbi__zreceive(a,2);
      if (type == 0) {
         if (!stbi__parse_uncompressed_block(a)) return 0;
      } else if (type == 3) {
         return 0;
      } else {
         if (type == 1) {
            if (!stbi__zdefault_distance[31]) stbi__init_zdefaults();
            if (!stbi__zbuild_huffman(&a->z_length  , stbi__zdefault_length  , 288)) return 0;
            if (!stbi__zbuild_huffman(&a->z_distance, stbi__zdefault_distance,  32)) return 0;
         } else {
            if (!stbi__compute_huffman_codes(a)) return 0;
         }
         if (!stbi__parse_huffman_block(a)) return 0;
      }
   } while (!final);
   return 1;
}

// Swaps red and blue of a picture made for the iPhone and can undo its premultiplied alpha.
void stbi__de_iphone(stbi__png *z)
{
   stbi__context *s = z->s;
   stbi__uint32 i, pixel_count = s->img_x * s->img_y;
   stbi_uc *p = z->out;

   if (s->img_out_n == 3) {  // convert bgr to rgb
      for (i=0; i < pixel_count; ++i) {
         stbi_uc t = p[0];
         p[0] = p[2];
         p[2] = t;
         p += 3;
      }
   } else {
      if (stbi__unpremultiply_on_load) {
         // convert bgr to rgb and unpremultiply
         for (i=0; i < pixel_count; ++i) {
            stbi_uc a = p[3];
            stbi_uc t = p[0];
            if (a) {
               p[0] = p[2] * 255 / a;
               p[1] = p[1] * 255 / a;
               p[2] =  t   * 255 / a;
            } else {
               p[0] = p[2];
               p[2] = t;
            }
            p += 4;
         }
      } else {
         // convert bgr to rgb
         for (i=0; i < pixel_count; ++i) {
            stbi_uc t = p[0];
            p[0] = p[2];
            p[2] = t;
            p += 4;
         }
      }
   }
}
}  // namespace StbImageB
