// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_15da820.h, FreeFunction_15dc300.h, Owner15de200_15de200.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: StbImageB::stbi__process_scan_header, StbImageB::stbi__process_frame_header, StbImageB::stbi__decode_jpeg_header, StbImageB::stbi__resample_row_hv_2, StbImageB::stbi__resample_row_generic, StbImageB::stbi__YCbCr_to_RGB_row, StbImageB::stbi__setup_jpeg, StbImageB::stbi__cleanup_jpeg, stb_image.h at 21866938, MIT
// Labels: v2
// stbi__get8, stbi__at_eof, stbi__get16be: COMMUNITY(nothings/stb@21866938, MIT)
// Owner15de200::Function15de200, STBI__MARKER_none, stbi__SOI, stbi__SOF, stbi__SOF_progressive, stbi__div4, stbi__div16, stbi__float2fixed: from unmapped/support/Owner15de200_15de200.h and unmapped/support/FreeFunction_5a37c0.h, labelled there
// i, Ls, id, which, q, aa, Lf, p, h_max, v_max, c, t0, t1, y_fixed, r, g, b, cr, cb: COMMUNITY(nothings/stb@21866938, MIT)
// 0x15dae60 StbImageB::stbi__process_scan_header
// 0x15da930 StbImageB::stbi__process_frame_header
// 0x15da820 StbImageB::stbi__decode_jpeg_header
// 0x15da100 StbImageB::stbi__resample_row_hv_2
// 0x15da0b0 StbImageB::stbi__resample_row_generic
// 0x15d9f80 StbImageB::stbi__YCbCr_to_RGB_row
// 0x15d9f40 StbImageB::stbi__setup_jpeg
// 0x15d9e20 StbImageB::stbi__cleanup_jpeg
// CI hash: 0x15dae60 ?stbi__process_scan_header@StbImageB@@YAHPEAUstbi__jpeg@@@Z
// CI hash: 0x15da930 ?stbi__process_frame_header@StbImageB@@YAHPEAUstbi__jpeg@@H@Z
// CI hash: 0x15da820 ?stbi__decode_jpeg_header@StbImageB@@YAHPEAUstbi__jpeg@@H@Z
// CI hash: 0x15da100 ?stbi__resample_row_hv_2@StbImageB@@YAPEAEPEAE00HH@Z
// CI hash: 0x15da0b0 ?stbi__resample_row_generic@StbImageB@@YAPEAEPEAE00HH@Z
// CI hash: 0x15d9f80 ?stbi__YCbCr_to_RGB_row@StbImageB@@YAXPEAEPEBE11HH@Z
// CI hash: 0x15d9f40 ?stbi__setup_jpeg@StbImageB@@YAXPEAUstbi__jpeg@@@Z
// CI hash: 0x15d9e20 ?stbi__cleanup_jpeg@StbImageB@@YAXPEAUstbi__jpeg@@@Z
#include "FreeFunction_15da820.h"
#include "Owner15de200_15de200.h"

namespace StbImageB
{
// This function has a unit of its own already, with a type named after its address. The adapter keeps
// upstream's calls as they are.
inline int stbi__get16be(stbi__context *s)
{
   return reinterpret_cast<Owner15de200 *>(s)->Function15de200();
}

// Returns the next byte of the input and refills the buffer when it is used up; 0 at the end.
// Forced inline as upstream asks with its stbi_inline keyword.
__forceinline stbi_uc stbi__get8(stbi__context *s)
{
   if (s->img_buffer < s->img_buffer_end)
      return *s->img_buffer++;
   if (s->read_from_callbacks) {
      stbi__refill_buffer(s);
      return *s->img_buffer++;
   }
   return 0;
}

// Tells whether the input has no more bytes.
// Forced inline as upstream asks with its stbi_inline keyword.
__forceinline int stbi__at_eof(stbi__context *s)
{
   if (s->io.read) {
      if (!(s->io.eof)(s->io_user_data)) return 0;
      // if feof() is true, check if buffer = end
      // special case: we've only got the special 0 character at the end
      if (s->read_from_callbacks == 0) return 1;
   }

   return s->img_buffer >= s->img_buffer_end;
}

// Reads the header of a scan: its components, their tables and the coefficient range.
int stbi__process_scan_header(stbi__jpeg *z)
{
   int i;
   int Ls = stbi__get16be(z->s);
   z->scan_n = stbi__get8(z->s);
   if (z->scan_n < 1 || z->scan_n > 4 || z->scan_n > (int) z->s->img_n) return 0;
   if (Ls != 6+2*z->scan_n) return 0;
   for (i=0; i < z->scan_n; ++i) {
      int id = stbi__get8(z->s), which;
      int q = stbi__get8(z->s);
      for (which = 0; which < z->s->img_n; ++which)
         if (z->img_comp[which].id == id)
            break;
      if (which == z->s->img_n) return 0; // no match
      z->img_comp[which].hd = q >> 4;   if (z->img_comp[which].hd > 3) return 0;
      z->img_comp[which].ha = q & 15;   if (z->img_comp[which].ha > 3) return 0;
      z->order[i] = which;
   }

   {
      int aa;
      z->spec_start = stbi__get8(z->s);
      z->spec_end   = stbi__get8(z->s); // should be 63, but might be 0
      aa = stbi__get8(z->s);
      z->succ_high = (aa >> 4);
      z->succ_low  = (aa & 15);
      if (z->progressive) {
         if (z->spec_start > 63 || z->spec_end > 63  || z->spec_start > z->spec_end || z->succ_high > 13 || z->succ_low > 13)
            return 0;
      } else {
         if (z->spec_start != 0) return 0;
         if (z->succ_high != 0 || z->succ_low != 0) return 0;
         z->spec_end = 63;
      }
   }

   return 1;
}

// Reads the frame header and takes the memory of every component.
int stbi__process_frame_header(stbi__jpeg *z, int scan)
{
   stbi__context *s = z->s;
   int Lf,p,i,q, h_max=1,v_max=1,c;
   Lf = stbi__get16be(s);         if (Lf < 11) return 0; // JPEG
   p  = stbi__get8(s);            if (p != 8) return 0; // JPEG baseline
   s->img_y = stbi__get16be(s);   if (s->img_y == 0) return 0; // Legal, but we don't handle it--but neither does IJG
   s->img_x = stbi__get16be(s);   if (s->img_x == 0) return 0; // JPEG requires
   c = stbi__get8(s);
   if (c != 3 && c != 1) return 0;
   s->img_n = c;
   for (i=0; i < c; ++i) {
      z->img_comp[i].data = NULL;
      z->img_comp[i].linebuf = NULL;
   }

   if (Lf != 8+3*s->img_n) return 0;
   for (i=0; i < s->img_n; ++i) {
      z->img_comp[i].id = stbi__get8(s);
      if (z->img_comp[i].id != i+1)
         if (z->img_comp[i].id != i)
            return 0;
      q = stbi__get8(s);
      z->img_comp[i].h = (q >> 4);  if (!z->img_comp[i].h || z->img_comp[i].h > 4) return 0;
      z->img_comp[i].v = q & 15;    if (!z->img_comp[i].v || z->img_comp[i].v > 4) return 0;
      z->img_comp[i].tq = stbi__get8(s);  if (z->img_comp[i].tq > 3) return 0;
   }

   if (scan != STBI__SCAN_load) return 1;
   if ((1 << 30) / s->img_x / s->img_n < s->img_y) return 0;
   for (i=0; i < s->img_n; ++i) {
      if (z->img_comp[i].h > h_max) h_max = z->img_comp[i].h;
      if (z->img_comp[i].v > v_max) v_max = z->img_comp[i].v;
   }

   // compute interleaved mcu info
   z->img_h_max = h_max;
   z->img_v_max = v_max;
   z->img_mcu_w = h_max * 8;
   z->img_mcu_h = v_max * 8;
   // these sizes can't be more than 17 bits
   z->img_mcu_x = (s->img_x + z->img_mcu_w-1) / z->img_mcu_w;
   z->img_mcu_y = (s->img_y + z->img_mcu_h-1) / z->img_mcu_h;

   for (i=0; i < s->img_n; ++i) {
      // number of effective pixels (e.g. for non-interleaved MCU)
      z->img_comp[i].x = (s->img_x * z->img_comp[i].h + h_max-1) / h_max;
      z->img_comp[i].y = (s->img_y * z->img_comp[i].v + v_max-1) / v_max;
      // to simplify generation, we'll allocate enough memory to decode
      // the bogus oversized data from using interleaved MCUs and their
      // big blocks (e.g. a 16x16 iMCU on an image of width 33); we won't
      // discard the extra data until colorspace conversion
      //
      // img_mcu_x, img_mcu_y: <=17 bits; comp[i].h and .v are <=4 (checked earlier)
      // so these muls can't overflow with 32-bit ints (which we require)
      z->img_comp[i].w2 = z->img_mcu_x * z->img_comp[i].h * 8;
      z->img_comp[i].h2 = z->img_mcu_y * z->img_comp[i].v * 8;
      z->img_comp[i].raw_data = stbi__malloc(z->img_comp[i].w2 * z->img_comp[i].h2+15);
      if (z->img_comp[i].raw_data == NULL) {
         for(--i; i >= 0; --i) {
            STBI_FREE(z->img_comp[i].raw_data);
            z->img_comp[i].data = NULL;
         }
         return 0;
      }
      z->img_comp[i].data = (stbi_uc*) (((size_t) z->img_comp[i].raw_data + 15) & ~15);
      z->img_comp[i].linebuf = NULL;
      if (z->progressive) {
         z->img_comp[i].coeff_w = (z->img_comp[i].w2 + 7) >> 3;
         z->img_comp[i].coeff_h = (z->img_comp[i].h2 + 7) >> 3;
         z->img_comp[i].raw_coeff = stbi__malloc(z->img_comp[i].coeff_w * z->img_comp[i].coeff_h * 64 * sizeof(short) + 15);
         z->img_comp[i].coeff = (short*) (((size_t) z->img_comp[i].raw_coeff + 15) & ~15);
      } else {
         z->img_comp[i].coeff = 0;
         z->img_comp[i].raw_coeff = 0;
      }
   }

   return 1;
}

// Reads the markers up to and including the frame header.
int stbi__decode_jpeg_header(stbi__jpeg *z, int scan)
{
   int m;
   z->marker = STBI__MARKER_none; // initialize cached marker to empty
   m = stbi__get_marker(z);
   if (!stbi__SOI(m)) return 0;
   if (scan == STBI__SCAN_type) return 1;
   m = stbi__get_marker(z);
   while (!stbi__SOF(m)) {
      if (!stbi__process_marker(z,m)) return 0;
      m = stbi__get_marker(z);
      while (m == STBI__MARKER_none) {
         // some files have extra padding after their blocks, so ok, we'll scan
         if (stbi__at_eof(z->s)) return 0;
         m = stbi__get_marker(z);
      }
   }
   z->progressive = stbi__SOF_progressive(m);
   if (!stbi__process_frame_header(z, scan)) return 0;
   return 1;
}

// Doubles a row in both directions with linear weights.
stbi_uc *stbi__resample_row_hv_2(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs)
{
   // need to generate 2x2 samples for every one in input
   int i,t0,t1;
   if (w == 1) {
      out[0] = out[1] = stbi__div4(3*in_near[0] + in_far[0] + 2);
      return out;
   }

   t1 = 3*in_near[0] + in_far[0];
   out[0] = stbi__div4(t1+2);
   for (i=1; i < w; ++i) {
      t0 = t1;
      t1 = 3*in_near[i]+in_far[i];
      out[i*2-1] = stbi__div16(3*t0 + t1 + 8);
      out[i*2  ] = stbi__div16(3*t1 + t0 + 8);
   }
   out[w*2-1] = stbi__div4(t1+2);

   return out;
}

// Enlarges a row by repeating every pixel.
stbi_uc *stbi__resample_row_generic(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs)
{
   // resample with nearest-neighbor
   int i,j;
   for (i=0; i < w; ++i)
      for (j=0; j < hs; ++j)
         out[i*hs+j] = in_near[i];
   return out;
}

// Converts one row from YCbCr to RGB in fixed point.
void stbi__YCbCr_to_RGB_row(stbi_uc *out, const stbi_uc *y, const stbi_uc *pcb, const stbi_uc *pcr, int count, int step)
{
   int i;
   for (i=0; i < count; ++i) {
      int y_fixed = (y[i] << 20) + (1<<19); // rounding
      int r,g,b;
      int cr = pcr[i] - 128;
      int cb = pcb[i] - 128;
      r = y_fixed +  cr* stbi__float2fixed(1.40200f);
      g = y_fixed + (cr*-stbi__float2fixed(0.71414f)) + ((cb*-stbi__float2fixed(0.34414f)) & 0xffff0000);
      b = y_fixed                                     +   cb* stbi__float2fixed(1.77200f);
      r >>= 20;
      g >>= 20;
      b >>= 20;
      if ((unsigned) r > 255) { if (r < 0) r = 0; else r = 255; }
      if ((unsigned) g > 255) { if (g < 0) g = 0; else g = 255; }
      if ((unsigned) b > 255) { if (b < 0) b = 0; else b = 255; }
      out[0] = (stbi_uc)r;
      out[1] = (stbi_uc)g;
      out[2] = (stbi_uc)b;
      out[3] = 255;
      out += step;
   }
}

// Selects the functions for transform, colour conversion and scaling.
void stbi__setup_jpeg(stbi__jpeg *j)
{
   j->idct_block_kernel = stbi__idct_block;
   j->YCbCr_to_RGB_kernel = stbi__YCbCr_to_RGB_row;
   j->resample_row_hv_2_kernel = stbi__resample_row_hv_2;

}

// Frees the buffers of all components.
void stbi__cleanup_jpeg(stbi__jpeg *j)
{
   int i;
   for (i=0; i < j->s->img_n; ++i) {
      if (j->img_comp[i].raw_data) {
         STBI_FREE(j->img_comp[i].raw_data);
         j->img_comp[i].raw_data = NULL;
         j->img_comp[i].data = NULL;
      }
      if (j->img_comp[i].raw_coeff) {
         STBI_FREE(j->img_comp[i].raw_coeff);
         j->img_comp[i].raw_coeff = 0;
         j->img_comp[i].coeff = 0;
      }
      if (j->img_comp[i].linebuf) {
         STBI_FREE(j->img_comp[i].linebuf);
         j->img_comp[i].linebuf = NULL;
      }
   }
}
}  // namespace StbImageB
