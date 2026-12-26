// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, by way of the merged FreeFunction_15dc300.cpp and also through FreeFunction_5a1910.h; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h, in the form of version 2.05.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5a0e20 StbImageA::stbi__check_png_header
// CI hash: 0x5a0e20 ?stbi__check_png_header@StbImageA@@YAHPEAUstbi__context@@@Z
// Adapted bodies: StbImageA::stbi__check_png_header, stbi__refill_buffer and stbi__get8, stb_image.h at 21866938, MIT
#include "FreeFunction_5a0e20.h"

namespace StbImageA
{
// Asks the caller's read function for the next block of input; at its end one zero byte is left in the buffer.
// The function below has it inlined.
static inline void stbi__refill_input(stbi__context *s)
{
   int n = (s->io.read)(s->io_user_data,(char*)s->buffer_start,s->buflen);
   if (n == 0) {
      // at end of file, treat same as if from memory, but need to handle case
      // where s->img_buffer isn't pointing to safe memory, e.g. 0-byte file
      s->read_from_callbacks = 0;
      s->img_buffer = s->buffer_start;
      s->img_buffer_end = s->buffer_start+1;
      *s->img_buffer = 0;
   } else {
      s->img_buffer = s->buffer_start;
      s->img_buffer_end = s->buffer_start + n;
   }
}

// Returns the next byte of the input and refills the buffer when it is used up; 0 at the end.
// Forced inline as upstream asks with its stbi_inline keyword.
__forceinline stbi_uc stbi__get8(stbi__context *s)
{
   if (s->img_buffer < s->img_buffer_end)
      return *s->img_buffer++;
   if (s->read_from_callbacks) {
      stbi__refill_input(s);
      return *s->img_buffer++;
   }
   return 0;
}

// Reads the first eight bytes and compares them with the signature.
int stbi__check_png_header(stbi__context *s)
{
   int i;
   for (i=0; i < 8; ++i)
      if (stbi__get8(s) != png_sig[i]) return stbi__err(stbi__text_bad_png_sig);
   return 1;
}
}  // namespace StbImageA
