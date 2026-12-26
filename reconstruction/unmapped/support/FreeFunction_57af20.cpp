// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_57ab40.h and Owner57b270_57b270.h, labelled there; the sibling decompilation; the pinned image listing).
// Code origin: adapted from stb_image.h as also copied in the sibling decompilation; adapted bodies: stbi__zbuild_huffman. Asserts are left out.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x57af20 StbImageC::stbi__zbuild_huffman
// CI hash: 0x57af20 ?stbi__zbuild_huffman@StbImageC@@YAHPEAUstbi__zhuffman@@PEAEH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_7_o2.cpp:713
// Adapted bodies: stbi__zbuild_huffman.
#include "FreeFunction_57af20.h"

namespace StbImageC
{
// Reverses the order of the low 16 bits.
static inline int stbi__bitreverse16(int n)
{
   n = ((n & 0xAAAA) >>  1) | ((n & 0x5555) << 1);
   n = ((n & 0xCCCC) >>  2) | ((n & 0x3333) << 2);
   n = ((n & 0xF0F0) >>  4) | ((n & 0x0F0F) << 4);
   n = ((n & 0xFF00) >>  8) | ((n & 0x00FF) << 8);
   return n;
}

// Reverses a code of the given length.
static inline int stbi__bit_reverse(int v, int bits)
{
   return stbi__bitreverse16(v) >> (16-bits);
}

// Builds the decoding table of a Huffman code from the code length of each symbol.
int stbi__zbuild_huffman(stbi__zhuffman *z, stbi_uc *sizelist, int num)
{
   int i,k=0;
   int code, next_code[16], sizes[17];

   memset(sizes, 0, sizeof(sizes));
   memset(z->fast, 0, sizeof(z->fast));
   for (i=0; i < num; ++i)
      ++sizes[sizelist[i]];
   sizes[0] = 0;
   for (i=1; i < 16; ++i)
      if (sizes[i] > (1 << i))
         return stbi__err(stbi__text_bad_sizes);
   code = 0;
   for (i=1; i < 16; ++i) {
      next_code[i] = code;
      z->firstcode[i] = (stbi__uint16) code;
      z->firstsymbol[i] = (stbi__uint16) k;
      code = (code + sizes[i]);
      if (sizes[i])
         if (code-1 >= (1 << i)) return stbi__err(stbi__text_bad_codelengths);
      z->maxcode[i] = code << (16-i);
      code <<= 1;
      k += sizes[i];
   }
   z->maxcode[16] = 0x10000;
   for (i=0; i < num; ++i) {
      int s = sizelist[i];
      if (s) {
         int c = next_code[s] - z->firstcode[s] + z->firstsymbol[s];
         stbi__uint16 fastv = (stbi__uint16) ((s << 9) | i);
         z->size [c] = (stbi_uc     ) s;
         z->value[c] = (stbi__uint16) i;
         if (s <= 9) {
            int j = stbi__bit_reverse(next_code[s],s);
            while (j < (1 << 9)) {
               z->fast[j] = fastv;
               j += (1 << s);
            }
         }
         ++next_code[s];
      }
   }
   return 1;
}
}  // namespace StbImageC
