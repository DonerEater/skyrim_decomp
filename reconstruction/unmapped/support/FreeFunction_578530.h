// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_5a37c0.h, Owner579830_579830.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; FO4 sibling: only the origin check's report, its file was not opened; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:276 resembles StbImageC::stbi__err (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:284 resembles StbImageC::stbi__zget8 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:290 resembles StbImageC::stbi__fill_bits (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:298 resembles StbImageC::stbi__zreceive (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Labels: v2
// stbi__g_failure_reason, stbi__unpremultiply_on_load, stbi__de_iphone_flag, stbi__zdefault_length, stbi__zdefault_distance, stbi__zlength_base, stbi__zlength_extra: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__zdist_base, stbi__zdist_extra, stbi__refill_buffer, stbi__get16be, stbi__zget8, stbi__fill_bits, stbi__zreceive, stbi__parse_zlib_header, stbi__check_png_header: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__create_png_image_raw, stbi__create_png_image, stbi__parse_png_file, stbi__err, stbi__errpuc: COMMUNITY(nothings/stb@21866938, MIT)
// invalid_chunk, stbi__init_zdefaults: GUESS(low); a name of the older revision only, see the exposure line
// StbImageC, stbi__text_0_pixel_image, stbi__text_1_2_4_8_bit_only, stbi__text_bad_IHDR_len, stbi__text_bad_codelengths, stbi__text_bad_comp_method: GUESS(low); our names for this copy and for its failure texts
// stbi__text_bad_compression, stbi__text_bad_ctype, stbi__text_bad_dist, stbi__text_bad_filter_method, stbi__text_bad_huffman_code, stbi__text_bad_interlace_method: GUESS(low); our names for this copy and for its failure texts
// stbi__text_bad_sizes, stbi__text_bad_tRNS_len, stbi__text_bad_zlib_header, stbi__text_first_not_IHDR, stbi__text_invalid_PLTE, stbi__text_invalid_filter: GUESS(low); our names for this copy and for its failure texts
// stbi__text_multiple_IHDR, stbi__text_no_IDAT, stbi__text_no_PLTE, stbi__text_no_preset_dict, stbi__text_not_enough_pixels, stbi__text_outofdata, stbi__text_outofmem: GUESS(low); our names for this copy and for its failure texts
// stbi__text_output_buffer_limit, stbi__text_read_past_buffer, stbi__text_tRNS_after_IDAT, stbi__text_tRNS_before_PLTE, stbi__text_tRNS_with_alpha, stbi__text_too_large: GUESS(low); our names for this copy and for its failure texts
// stbi__text_zlib_corrupt: GUESS(low); our names for this copy and for its failure texts
// Owner579830::Function579830, STBI_FREE, STBI_REALLOC, STBI__F_avg_first, STBI__F_none, STBI__F_paeth_first, STBI__F_sub, code_buffer, expanded, fast, firstcode, firstsymbol, idata, img_buffer, img_buffer_end, img_out_n, img_x, img_y, io, io_user_data, length, maxcode, num_bits, out, read, read_from_callbacks, size, skip, stbi__malloc, stbi__uint16, stbi__uint32, stbi_uc, value, z_distance, z_expandable, z_length, zbuffer, zbuffer_end, zout_end, zout_start: from unmapped/support/Owner579830_579830.h and unmapped/support/FreeFunction_5a37c0.h, labelled there
// s, a, raw, raw_len, out_n, x, y, depth, color, image_data, image_data_len, interlaced, z, scan, req_comp, str, n, k, cmf, cm, flg, i: COMMUNITY(nothings/stb@21866938, MIT)
#pragma once

#include "FreeFunction_5a37c0.h"
#include "Owner579830_579830.h"

// The third copy of stb_image in the game: PNG only. The types are in the included header.
namespace StbImageC
{
extern const char *stbi__g_failure_reason;  // why the last picture could not be loaded
extern int stbi__unpremultiply_on_load;  // not 0: premultiplied alpha is undone in the iPhone's pictures
extern int stbi__de_iphone_flag;  // not 0: the iPhone's pictures are converted
extern stbi_uc stbi__zdefault_length[288];  // code lengths of the fixed length code
extern stbi_uc stbi__zdefault_distance[32];  // code lengths of the fixed distance code
extern const int stbi__zlength_base[31];  // shortest copy of every length symbol
extern const int stbi__zlength_extra[31];  // extra bits of every length symbol
extern const int stbi__zdist_base[32];  // shortest distance of every distance symbol
extern const int stbi__zdist_extra[32];  // extra bits of every distance symbol
extern char invalid_chunk[];  // failure text that takes the name of the chunk
extern const char stbi__text_0_pixel_image[];
extern const char stbi__text_1_2_4_8_bit_only[];
extern const char stbi__text_bad_IHDR_len[];
extern const char stbi__text_bad_codelengths[];
extern const char stbi__text_bad_comp_method[];
extern const char stbi__text_bad_compression[];
extern const char stbi__text_bad_ctype[];
extern const char stbi__text_bad_dist[];
extern const char stbi__text_bad_filter_method[];
extern const char stbi__text_bad_huffman_code[];
extern const char stbi__text_bad_interlace_method[];
extern const char stbi__text_bad_sizes[];
extern const char stbi__text_bad_tRNS_len[];
extern const char stbi__text_bad_zlib_header[];
extern const char stbi__text_first_not_IHDR[];
extern const char stbi__text_invalid_PLTE[];
extern const char stbi__text_invalid_filter[];
extern const char stbi__text_multiple_IHDR[];
extern const char stbi__text_no_IDAT[];
extern const char stbi__text_no_PLTE[];
extern const char stbi__text_no_preset_dict[];
extern const char stbi__text_not_enough_pixels[];
extern const char stbi__text_outofdata[];
extern const char stbi__text_outofmem[];
extern const char stbi__text_output_buffer_limit[];
extern const char stbi__text_read_past_buffer[];
extern const char stbi__text_tRNS_after_IDAT[];
extern const char stbi__text_tRNS_before_PLTE[];
extern const char stbi__text_tRNS_with_alpha[];
extern const char stbi__text_too_large[];
extern const char stbi__text_zlib_corrupt[];

// Asks the caller's read function for the next block of input; at its end one zero byte is left in the buffer.
// A function of its own at 0x57ae50 that has no unit here yet.
void stbi__refill_buffer(stbi__context *s);
int stbi__check_png_header(stbi__context *s);
int stbi__create_png_image_raw(stbi__png *a, stbi_uc *raw, stbi__uint32 raw_len, int out_n, stbi__uint32 x, stbi__uint32 y, int depth, int color);
int stbi__create_png_image(stbi__png *a, stbi_uc *image_data, stbi__uint32 image_data_len, int out_n, int depth, int color, int interlaced);
int stbi__parse_png_file(stbi__png *z, int scan, int req_comp);

// This function has a unit of its own already, with a type named after its address. The adapter keeps
// upstream's calls as they are.
inline int stbi__get16be(stbi__context *s)
{
   return reinterpret_cast<Owner579830 *>(s)->Function579830();
}

// Remembers why the last picture could not be loaded; always returns 0.
inline int stbi__err(const char *str)
{
   stbi__g_failure_reason = str;
   return 0;
}

// The same for functions that return a picture: always a null pointer.
inline unsigned char *stbi__errpuc(const char *str)
{
   return (unsigned char *)(size_t) (stbi__err(str)?NULL:NULL);
}

// Returns the next byte of the compressed data; 0 at its end.
// Forced inline as upstream asks with its stbi_inline keyword.
__forceinline stbi_uc stbi__zget8(stbi__zbuf *z)
{
   if (z->zbuffer >= z->zbuffer_end) return 0;
   return *z->zbuffer++;
}

// Fills the zlib bit buffer.
inline void stbi__fill_bits(stbi__zbuf *z)
{
   do {
      z->code_buffer |= stbi__zget8(z) << z->num_bits;
      z->num_bits += 8;
   } while (z->num_bits <= 24);
}

// Reads n bits of the zlib bit buffer.
// Forced inline as upstream asks with its stbi_inline keyword.
__forceinline unsigned int stbi__zreceive(stbi__zbuf *z, int n)
{
   unsigned int k;
   if (z->num_bits < n) stbi__fill_bits(z);
   k = z->code_buffer & ((1 << n) - 1);
   z->code_buffer >>= n;
   z->num_bits -= n;
   return k;
}

// Checks the two header bytes of a zlib stream.
inline int stbi__parse_zlib_header(stbi__zbuf *a)
{
   int cmf   = stbi__zget8(a);
   int cm    = cmf & 15;
   /* int cinfo = cmf >> 4; */
   int flg   = stbi__zget8(a);
   if ((cmf*256+flg) % 31 != 0) return stbi__err(stbi__text_bad_zlib_header); // zlib spec
   if (flg & 32) return stbi__err(stbi__text_no_preset_dict); // preset dictionary not allowed in png
   if (cm != 8) return stbi__err(stbi__text_bad_compression); // DEFLATE required for png
   // window = 1 << (8 + cinfo)... but who cares, we fully buffer output
   return 1;
}

// Fills in the code lengths of the fixed Huffman codes.
inline void stbi__init_zdefaults(void)
{
   int i;
   for (i=0; i <= 143; ++i)     stbi__zdefault_length[i]   = 8;
   for (   ; i <= 255; ++i)     stbi__zdefault_length[i]   = 9;
   for (   ; i <= 279; ++i)     stbi__zdefault_length[i]   = 7;
   for (   ; i <= 287; ++i)     stbi__zdefault_length[i]   = 8;
   for (i=0; i <=  31; ++i)     stbi__zdefault_distance[i] = 5;
}
}  // namespace StbImageC
