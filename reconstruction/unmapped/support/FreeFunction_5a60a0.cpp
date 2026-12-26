// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_5a60a0.h, FreeFunction_5a37c0.h, Owner5a7680_5a7680.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; FO4 sibling: only the origin check's report, its file was not opened; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: StbImageA::stbi__compute_huffman_codes, StbImageA::stbi__parse_zlib, stb_image.h at 21866938, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:308 resembles StbImageA::stbi__zhuffman_decode (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Labels: v2
// stbi__zhuffman_decode, stbi__zhuffman_decode_slowpath: COMMUNITY(nothings/stb@21866938, MIT)
// Owner5a7680::DecodeSlow, CodeTable5a7680, STBI__ZFAST_MASK, length_dezigzag: from unmapped/support/Owner5a7680_5a7680.h and unmapped/support/FreeFunction_5a37c0.h, labelled there
// b, s, z_codelength, lencodes, codelength_sizes, i, n, hlit, hdist, hclen, c, final, type: COMMUNITY(nothings/stb@21866938, MIT)
// 0x5a1040 StbImageA::stbi__compute_huffman_codes
// 0x5a60a0 StbImageA::stbi__parse_zlib
// CI hash: 0x5a1040 ?stbi__compute_huffman_codes@StbImageA@@YAHPEAUstbi__zbuf@@@Z
// CI hash: 0x5a60a0 ?stbi__parse_zlib@StbImageA@@YAHPEAUstbi__zbuf@@H@Z
#include "FreeFunction_5a60a0.h"
#include "Owner5a7680_5a7680.h"

namespace StbImageA
{
// This function has a unit of its own already, with a type named after its address. The adapter keeps
// upstream's calls as they are.
inline int stbi__zhuffman_decode_slowpath(stbi__zbuf *a, stbi__zhuffman *z)
{
   return reinterpret_cast<Owner5a7680 *>(a)->DecodeSlow(*reinterpret_cast<const CodeTable5a7680 *>(z));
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
      if (c < 0 || c >= 19) return stbi__err(stbi__text_bad_codelengths);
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
   if (n != hlit+hdist) return stbi__err(stbi__text_bad_codelengths);
   if (!stbi__zbuild_huffman(&a->z_length, lencodes, hlit)) return 0;
   if (!stbi__zbuild_huffman(&a->z_distance, lencodes+hlit, hdist)) return 0;
   return 1;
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
}  // namespace StbImageA
