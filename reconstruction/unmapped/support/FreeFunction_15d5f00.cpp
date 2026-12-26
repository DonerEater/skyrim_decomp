// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_15d5f00.h, bscore/NiStandardAllocator_eafb80.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: StbImageB::stbi__zexpand, StbImageB::stbi__do_zlib, StbImageB::stbi__compute_transparency, StbImageB::stbi__expand_png_palette, StbImageB::stbi__do_png
// q, cur, limit, s, i, pixel_count, temp_out, orig, result: COMMUNITY(nothings/stb@21866938, MIT)
// ResizeBlock_eafb80: from bscore/NiStandardAllocator_eafb80.h, labelled there
// 0x15d92f0 StbImageB::stbi__zexpand
// 0x15d85d0 StbImageB::stbi__do_zlib
// 0x15d6ed0 StbImageB::stbi__compute_transparency
// 0x15d6d80 StbImageB::stbi__expand_png_palette
// 0x15d5f00 StbImageB::stbi__do_png
// CI hash: 0x15d92f0 ?stbi__zexpand@StbImageB@@YAHPEAUstbi__zbuf@@PEADH@Z
// CI hash: 0x15d85d0 ?stbi__do_zlib@StbImageB@@YAHPEAUstbi__zbuf@@PEADHHH@Z
// CI hash: 0x15d6ed0 ?stbi__compute_transparency@StbImageB@@YAHPEAUstbi__png@@PEIAEH@Z
// CI hash: 0x15d6d80 ?stbi__expand_png_palette@StbImageB@@YAHPEAUstbi__png@@PEIAEHH@Z
// CI hash: 0x15d5f00 ?stbi__do_png@StbImageB@@YAPEAEPEIAUstbi__png@@PEAH11@Z
#include "FreeFunction_15d5f00.h"
#include "../../bscore/NiStandardAllocator_eafb80.h"

namespace StbImageB
{
// Makes room for n more bytes of output; returns 0 when the buffer may not grow or memory runs out.
int stbi__zexpand(stbi__zbuf *z, char *zout, int n)
{
   char *q;
   int cur, limit;
   z->zout = zout;
   if (!z->z_expandable) return 0;
   cur   = (int) (z->zout     - z->zout_start);
   limit = (int) (z->zout_end - z->zout_start);
   while (cur + n > limit)
      limit *= 2;
   q = (char *) ResizeBlock_eafb80(z->zout_start, limit);
   if (q == NULL) return 0;
   z->zout_start = q;
   z->zout       = q + cur;
   z->zout_end   = q + limit;
   return 1;
}

// Unpacks a zlib stream into the buffer it is given.
// NOTE: original never reads its fourth parameter, upstream's exp, and always marks the buffer as one that may grow.
int stbi__do_zlib(stbi__zbuf *a, char *obuf, int olen, int, int parse_header)
{
   a->zout_start = obuf;
   a->zout       = obuf;
   a->zout_end   = obuf + olen;
   a->z_expandable = 1;

   return stbi__parse_zlib(a, parse_header);
}

// Makes the pixels of one colour transparent; every alpha value is 255 before.
// __restrict: upstream's declaration has none; its one caller, stbi__parse_png_file, passes its local array tc[3], so tc never overlaps the picture.
int stbi__compute_transparency(stbi__png *z, stbi_uc *__restrict tc, int out_n)
{
   stbi__context *s = z->s;
   stbi__uint32 i, pixel_count = s->img_x * s->img_y;
   stbi_uc *p = z->out;

   // compute color-based transparency, assuming we've
   // already got 255 as the alpha value in the output

   if (out_n == 2) {
      for (i=0; i < pixel_count; ++i) {
         p[1] = (p[0] == tc[0] ? 0 : 255);
         p += 2;
      }
   } else {
      for (i=0; i < pixel_count; ++i) {
         if (p[0] == tc[0] && p[1] == tc[1] && p[2] == tc[2])
            p[3] = 0;
         p += 4;
      }
   }
   return 1;
}

// Replaces the palette numbers of a picture by the colours they stand for. The third parameter, the length of the palette, is not used.
// __restrict: upstream's declaration has none; its one caller, stbi__parse_png_file, passes its local array palette[1024], so palette never overlaps the picture.
int stbi__expand_png_palette(stbi__png *a, stbi_uc *__restrict palette, int, int pal_img_n)
{
   stbi__uint32 i, pixel_count = a->s->img_x * a->s->img_y;
   stbi_uc *p, *temp_out, *orig = a->out;
   p = (stbi_uc *) stbi__malloc(pixel_count * pal_img_n);
   if (p == NULL) return 0;

   // between here and free(out) below, exitting would leak
   temp_out = p;

   if (pal_img_n == 3) {
      for (i=0; i < pixel_count; ++i) {
         int n = orig[i]*4;
         p[0] = palette[n  ];
         p[1] = palette[n+1];
         p[2] = palette[n+2];
         p += 3;
      }
   } else {
      for (i=0; i < pixel_count; ++i) {
         int n = orig[i]*4;
         p[0] = palette[n  ];
         p[1] = palette[n+1];
         p[2] = palette[n+2];
         p[3] = palette[n+3];
         p += 4;
      }
   }
   STBI_FREE(a->out);
   a->out = temp_out;

   return 1;
}

// Loads a PNG picture and returns its pixels, or a null pointer when that fails.
// Upstream's conversion to a wished number of channels is not part of the game's copy.
// __restrict: upstream's declaration has none; its one caller, stbi__png_load, passes its own local p, so x, y and comp never point into it.
unsigned char *stbi__do_png(stbi__png *__restrict p, int *x, int *y, int *comp)
{
   unsigned char *result=NULL;
   if (stbi__parse_png_file(p)) {
      result = p->out;
      p->out = NULL;
      *x = p->s->img_x;
      *y = p->s->img_y;
      if (comp) *comp = p->s->img_out_n;
   }
   STBI_FREE(p->out);      p->out      = NULL;
   STBI_FREE(p->expanded); p->expanded = NULL;
   STBI_FREE(p->idata);    p->idata    = NULL;

   return result;
}
}  // namespace StbImageB
