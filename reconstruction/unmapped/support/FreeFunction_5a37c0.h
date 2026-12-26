// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through bscore/BSNiAllocator.h, Obj1211b0.h, Owner5a3060_5a3060.h, labelled there; its older revision 947bdcd0 (version 2.05) read to see which form the game's copy has; FO4 sibling: only the origin check's report, its file was not opened; the pinned image listing).
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// Code origin: adapted from stb_image.h; lines that changed after version 2.05 are written in the form of that version, and asserts are left out.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:276 resembles StbImageA::stbi__err (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:284 resembles StbImageA::stbi__zget8 (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:290 resembles StbImageA::stbi__fill_bits (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b40000_8_o2.cpp:298 resembles StbImageA::stbi__zreceive (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Labels: v2
// stbi_uc, stbi__uint16, stbi__int16, stbi__uint32, stbi__int32, stbi_io_callbacks, stbi__context, stbi__huffman, stbi__jpeg, stbi__resample, stbi__zhuffman, stbi__zbuf, stbi__pngchunk, stbi__png, resample_row_func: COMMUNITY(nothings/stb@21866938, MIT)
// STBI__BYTECAST, FAST_BITS, STBI__MARKER_none, stbi__SOI, stbi__SOF, stbi__SOF_progressive, STBI__RESTART, stbi__div4, stbi__div16, stbi__float2fixed, STBI__ZFAST_BITS, STBI__ZFAST_MASK, STBI__PNG_TYPE: COMMUNITY(nothings/stb@21866938, MIT)
// STBI__SCAN_load, STBI__SCAN_type, STBI__SCAN_header, STBI__F_none, STBI__F_sub, STBI__F_up, STBI__F_avg, STBI__F_paeth, STBI__F_avg_first: COMMUNITY(nothings/stb@21866938, MIT)
// STBI__F_paeth_first: GUESS(low); a name of the older revision only, see the exposure line
// stbi__bmask, stbi__jbias, stbi__jpeg_dezigzag, stbi__depth_scale_table, first_row_filter, length_dezigzag, stbi__malloc, STBI_FREE, STBI_REALLOC: COMMUNITY(nothings/stb@21866938, MIT)
// Unk_cde250, Unk_cde6a0, Unk_cde810, Unk_14369a810, Unk_14369ac98: from bscore/BSNiAllocator.h, labelled there
// YCbCr_to_RGB_kernel, buffer_start, buflen, code, code_bits, code_buffer, coeff, coeff_h, coeff_w, count, data, dc_pred, delta, dequant, eob_run, eof, expanded, fast: COMMUNITY(nothings/stb@21866938, MIT)
// fast_ac, firstcode, firstsymbol, h, h2, ha, hd, hs, huff_ac, huff_dc, id, idata, idct_block_kernel, img_buffer, img_buffer_end, img_buffer_original, img_comp, img_h_max: COMMUNITY(nothings/stb@21866938, MIT)
// img_mcu_h, img_mcu_w, img_mcu_x, img_mcu_y, img_n, img_out_n, img_v_max, img_x, img_y, in_far, in_near, io, io_user_data, length, line0, line1, linebuf, marker, maxcode, n: COMMUNITY(nothings/stb@21866938, MIT)
// nomore, num_bits, order, out, out_stride, pcb, pcr, progressive, raw_coeff, raw_data, read, read_from_callbacks, resample, resample_row_hv_2_kernel, restart_interval, s: COMMUNITY(nothings/stb@21866938, MIT)
// scan_n, size, skip, spec_end, spec_start, step, succ_high, succ_low, todo, tq, type, user, v, value, values, vs, w, w2, w_lores, x, y, ypos, ystep, z_distance, z_expandable: COMMUNITY(nothings/stb@21866938, MIT)
// z_length, zbuffer, zbuffer_end, zout, zout_end, zout_start: COMMUNITY(nothings/stb@21866938, MIT)
// Obj1211b0::Function1211b0: from unmapped/support/Obj1211b0.h, labelled there
// stbi__g_failure_reason, stbi__vertically_flip_on_load, stbi__unpremultiply_on_load, stbi__de_iphone_flag, stbi__zdefault_length, stbi__zdefault_distance, stbi__zlength_base: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__zlength_extra, stbi__zdist_base, stbi__zdist_extra, stbi__get16be, stbi__grow_buffer_unsafe, stbi__jpeg_decode_block, stbi__jpeg_decode_block_prog_dc: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__jpeg_decode_block_prog_ac, stbi__parse_entropy_coded_data, stbi__jpeg_dequantize, stbi__zget8, stbi__fill_bits, stbi__zreceive, stbi__parse_zlib_header, stbi__err: COMMUNITY(nothings/stb@21866938, MIT)
// stbi__errpuc: COMMUNITY(nothings/stb@21866938, MIT)
// invalid_chunk, stbi__init_zdefaults: GUESS(low); a name of the older revision only, see the exposure line
// StbImageA, stbi__text_0_pixel_image, stbi__text_0_width, stbi__text_1_2_4_8_bit_only, stbi__text_bad_AC_huff, stbi__text_bad_DC_huff, stbi__text_bad_DHT_header: GUESS(low); our names for this copy and for its failure texts
// stbi__text_bad_DQT_table, stbi__text_bad_DQT_type, stbi__text_bad_DRI_len, stbi__text_bad_H, stbi__text_bad_IHDR_len, stbi__text_bad_SOF_len, stbi__text_bad_SOS: GUESS(low); our names for this copy and for its failure texts
// stbi__text_bad_SOS_component_count, stbi__text_bad_SOS_len, stbi__text_bad_TQ, stbi__text_bad_V, stbi__text_bad_code_lengths, stbi__text_bad_codelengths: GUESS(low); our names for this copy and for its failure texts
// stbi__text_bad_comp_method, stbi__text_bad_component_ID, stbi__text_bad_component_count, stbi__text_bad_compression, stbi__text_bad_ctype, stbi__text_bad_dist: GUESS(low); our names for this copy and for its failure texts
// stbi__text_bad_filter_method, stbi__text_bad_huffman_code, stbi__text_bad_interlace_method, stbi__text_bad_req_comp, stbi__text_bad_sizes, stbi__text_bad_tRNS_len: GUESS(low); our names for this copy and for its failure texts
// stbi__text_bad_zlib_header, stbi__text_cant_merge_dc_and_ac, stbi__text_expected_marker, stbi__text_first_not_IHDR, stbi__text_invalid_PLTE, stbi__text_invalid_filter: GUESS(low); our names for this copy and for its failure texts
// stbi__text_multiple_IHDR, stbi__text_no_IDAT, stbi__text_no_PLTE, stbi__text_no_SOF, stbi__text_no_SOI, stbi__text_no_header_height, stbi__text_no_preset_dict: GUESS(low); our names for this copy and for its failure texts
// stbi__text_not_enough_pixels, stbi__text_only_8_bit, stbi__text_outofdata, stbi__text_outofmem, stbi__text_output_buffer_limit, stbi__text_read_past_buffer: GUESS(low); our names for this copy and for its failure texts
// stbi__text_tRNS_after_IDAT, stbi__text_tRNS_before_PLTE, stbi__text_tRNS_with_alpha, stbi__text_too_large, stbi__text_unknown_image_type, stbi__text_zlib_corrupt: GUESS(low); our names for this copy and for its failure texts
// Owner5a3060::Function5a3060: from unmapped/support/Owner5a3060_5a3060.h, labelled there
// a, b, c, d, in0, in1, p, j, hdc, hac, fac, z, str, k, cmf, cm, flg, i: COMMUNITY(nothings/stb@21866938, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>

#include "../../bscore/BSNiAllocator.h"
#include "Obj1211b0.h"
#include "Owner5a3060_5a3060.h"

typedef unsigned char stbi_uc;
typedef unsigned short stbi__uint16;
typedef signed short stbi__int16;
typedef unsigned int stbi__uint32;
typedef signed int stbi__int32;

#define STBI__BYTECAST(x)  ((stbi_uc) ((x) & 255))  // truncate int to byte without warnings
#define FAST_BITS   9  // larger handles more cases; smaller stomps less cache
#define STBI__MARKER_none  0xff
// use comparisons since in some cases we handle more than one case (e.g. SOF)
#define stbi__SOI(x)         ((x) == 0xd8)
#define stbi__SOF(x)         ((x) == 0xc0 || (x) == 0xc1 || (x) == 0xc2)
#define stbi__SOF_progressive(x)   ((x) == 0xc2)
#define STBI__RESTART(x)     ((x) >= 0xd0 && (x) <= 0xd7)
#define stbi__div4(x) ((stbi_uc) ((x) >> 2))
#define stbi__div16(x) ((stbi_uc) ((x) >> 4))
#define stbi__float2fixed(x)  (((int) ((x) * 4096.0f + 0.5f)) << 8)
#define STBI__ZFAST_BITS  9 // accelerate all cases in default tables
#define STBI__ZFAST_MASK  ((1 << STBI__ZFAST_BITS) - 1)
#define STBI__PNG_TYPE(a,b,c,d)  (((a) << 24) + ((b) << 16) + ((c) << 8) + (d))

enum
{
   STBI__SCAN_load=0,
   STBI__SCAN_type,
   STBI__SCAN_header
};

// Row filters of PNG.
enum
{
   STBI__F_none=0,
   STBI__F_sub=1,
   STBI__F_up=2,
   STBI__F_avg=3,
   STBI__F_paeth=4,
   // synthetic filters used for first scanline to avoid needing a dummy row of 0s
   STBI__F_avg_first,
   STBI__F_paeth_first
};

typedef stbi_uc *(*resample_row_func)(stbi_uc *out, stbi_uc *in0, stbi_uc *in1, int w, int hs);

// The caller's functions that supply the input.
typedef struct
{
   int      (*read)  (void *user,char *data,int size);  // 0x0: fill 'data' with 'size' bytes.  return number of bytes actually read
   void     (*skip)  (void *user,int n);  // 0x8: skip the next 'n' bytes, or 'unget' the last -n bytes if negative
   int      (*eof)   (void *user);  // 0x10: returns nonzero if we are at end of file/data
} stbi_io_callbacks;

// The input: size of the picture and the buffer the data is read through.
typedef struct
{
   stbi__uint32 img_x, img_y;  // 0x0, 0x4
   int img_n, img_out_n;  // 0x8, 0xc
   stbi_io_callbacks io;  // 0x10
   void *io_user_data;  // 0x28
   int read_from_callbacks;  // 0x30
   int buflen;  // 0x34
   stbi_uc buffer_start[128];  // 0x38
   stbi_uc *img_buffer, *img_buffer_end;  // 0xb8, 0xc0
   stbi_uc *img_buffer_original;  // 0xc8
} stbi__context;

// Decoding tables of one JPEG Huffman code.
typedef struct
{
   stbi_uc  fast[1 << FAST_BITS];  // 0x0
   stbi__uint16 code[256];  // 0x200
   stbi_uc  values[256];  // 0x400
   stbi_uc  size[257];  // 0x500
   unsigned int maxcode[18];  // 0x604
   int    delta[17];  // 0x64c: old 'firstsymbol' - old 'firstcode'
} stbi__huffman;

// State of the JPEG decoder.
typedef struct
{
   stbi__context *s;  // 0x0
   stbi__huffman huff_dc[4];  // 0x8
   stbi__huffman huff_ac[4];  // 0x1a48
   stbi_uc dequant[4][64];  // 0x3488
   stbi__int16 fast_ac[4][1 << FAST_BITS];  // 0x3588
   int img_h_max, img_v_max;  // 0x4588, 0x458c
   int img_mcu_x, img_mcu_y;  // 0x4590, 0x4594
   int img_mcu_w, img_mcu_h;  // 0x4598, 0x459c
   struct
   {
      int id;  // 0x0
      int h,v;  // 0x4, 0x8
      int tq;  // 0xc
      int hd,ha;  // 0x10, 0x14
      int dc_pred;  // 0x18
      int x,y,w2,h2;  // 0x1c, 0x20, 0x24, 0x28
      stbi_uc *data;  // 0x30
      void *raw_data, *raw_coeff;  // 0x38, 0x40
      stbi_uc *linebuf;  // 0x48
      short   *coeff;  // 0x50: progressive only
      int      coeff_w, coeff_h;  // 0x58, 0x5c: number of 8x8 coefficient blocks
   } img_comp[4];  // 0x45a0, stride 0x60
   stbi__uint32   code_buffer;  // 0x4720: jpeg entropy-coded buffer
   int            code_bits;  // 0x4724: number of valid bits
   unsigned char  marker;  // 0x4728: marker seen while filling entropy buffer
   int            nomore;  // 0x472c: flag if we saw a marker so must stop
   int            progressive;  // 0x4730
   int            spec_start;  // 0x4734
   int            spec_end;  // 0x4738
   int            succ_high;  // 0x473c
   int            succ_low;  // 0x4740
   int            eob_run;  // 0x4744
   int scan_n, order[4];  // 0x4748, 0x474c
   int restart_interval, todo;  // 0x475c, 0x4760
   void (*idct_block_kernel)(stbi_uc *out, int out_stride, short data[64]);  // 0x4768
   void (*YCbCr_to_RGB_kernel)(stbi_uc *out, const stbi_uc *y, const stbi_uc *pcb, const stbi_uc *pcr, int count, int step);  // 0x4770
   stbi_uc *(*resample_row_hv_2_kernel)(stbi_uc *out, stbi_uc *in_near, stbi_uc *in_far, int w, int hs);  // 0x4778
} stbi__jpeg;

// State of the enlargement of one component.
typedef struct
{
   resample_row_func resample;  // 0x0
   stbi_uc *line0,*line1;  // 0x8, 0x10
   int hs,vs;  // 0x18, 0x1c: expansion factor in each axis
   int w_lores;  // 0x20: horizontal pixels pre-expansion
   int ystep;  // 0x24: how far through vertical expansion we are
   int ypos;  // 0x28: which pre-expansion row we're on
} stbi__resample;

// Decoding tables of one zlib Huffman code.
typedef struct
{
   stbi__uint16 fast[1 << STBI__ZFAST_BITS];  // 0x0
   stbi__uint16 firstcode[16];  // 0x400
   int maxcode[17];  // 0x420
   stbi__uint16 firstsymbol[16];  // 0x464
   stbi_uc  size[288];  // 0x484
   stbi__uint16 value[288];  // 0x5a4
} stbi__zhuffman;

// State of the zlib decoder: input, bit buffer, output and its two codes.
typedef struct
{
   stbi_uc *zbuffer, *zbuffer_end;  // 0x0, 0x8
   int num_bits;  // 0x10
   stbi__uint32 code_buffer;  // 0x14
   char *zout;  // 0x18
   char *zout_start;  // 0x20
   char *zout_end;  // 0x28
   int   z_expandable;  // 0x30
   stbi__zhuffman z_length, z_distance;  // 0x34, 0x818
} stbi__zbuf;

// Header of a PNG chunk.
typedef struct
{
   stbi__uint32 length;  // 0x0
   stbi__uint32 type;  // 0x4
} stbi__pngchunk;

// State of the PNG decoder: input, packed, unpacked and final data.
typedef struct
{
   stbi__context *s;  // 0x0
   stbi_uc *idata, *expanded, *out;  // 0x8, 0x10, 0x18
} stbi__png;

// (1 << n) - 1.
static stbi__uint32 stbi__bmask[17] = {0,1,3,7,15,31,63,127,255,511,1023,2047,4095,8191,16383,32767,65535};
// (-1 << n) + 1.
static const int stbi__jbias[16] = {0,-1,-3,-7,-15,-31,-63,-127,-255,-511,-1023,-2047,-4095,-8191,-16383,-32767};
// Order of a block's coefficients in the stream.
static stbi_uc stbi__jpeg_dezigzag[64+15] = {
    0,  1,  8, 16,  9,  2,  3, 10,
   17, 24, 32, 25, 18, 11,  4,  5,
   12, 19, 26, 33, 40, 48, 41, 34,
   27, 20, 13,  6,  7, 14, 21, 28,
   35, 42, 49, 56, 57, 50, 43, 36,
   29, 22, 15, 23, 30, 37, 44, 51,
   58, 59, 52, 45, 38, 31, 39, 46,
   53, 60, 61, 54, 47, 55, 62, 63,
   // let corrupt input sample past end
   63, 63, 63, 63, 63, 63, 63, 63,
   63, 63, 63, 63, 63, 63, 63
};
// Factors that spread samples of 1, 2, 4 and 8 bits over a byte.
static stbi_uc stbi__depth_scale_table[9] = { 0, 0xff, 0x55, 0, 0x11, 0,0,0, 0x01 };
// Filters used in the first row, which has no row above. The last entry has the older version's form; the cited revision has STBI__F_sub
// there, which gives the same result.
static stbi_uc first_row_filter[5] = {
   STBI__F_none,
   STBI__F_sub,
   STBI__F_none,
   STBI__F_avg_first,
   STBI__F_paeth_first
};
// Order in which a dynamic block stores its code lengths.
static stbi_uc length_dezigzag[19] = { 16,17,18,0,8,7,9,6,10,5,11,4,12,3,13,2,14,1,15 };

// Takes a block from the game's memory manager.
inline void *stbi__malloc(size_t size)
{
   if (Unk_14369ac98 != 2)
      Unk_cde810(&Unk_14369a810, &Unk_14369ac98);
   return Unk_cde250(&Unk_14369a810, size, 0, false);
}

// Gives a block back to the game's memory manager.
inline void STBI_FREE(void *p)
{
   if (Unk_14369ac98 != 2)
      Unk_cde810(&Unk_14369a810, &Unk_14369ac98);
   Unk_cde6a0(&Unk_14369a810, p, false);
}

// Changes the size of a block and keeps its contents.
inline void *STBI_REALLOC(void *p, size_t size)
{
   return (reinterpret_cast<Obj1211b0 *>(p)->*reinterpret_cast<void *(Obj1211b0::*)(size_t)>(&Obj1211b0::Function1211b0))(size);
}

// The first copy of stb_image in the game: JPEG and PNG, with failure texts. The types above are the same in all three.
namespace StbImageA
{
extern const char *stbi__g_failure_reason;  // why the last picture could not be loaded
extern int stbi__vertically_flip_on_load;  // not 0: pictures are turned upside down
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
extern const char stbi__text_0_width[];
extern const char stbi__text_1_2_4_8_bit_only[];
extern const char stbi__text_bad_AC_huff[];
extern const char stbi__text_bad_DC_huff[];
extern const char stbi__text_bad_DHT_header[];
extern const char stbi__text_bad_DQT_table[];
extern const char stbi__text_bad_DQT_type[];
extern const char stbi__text_bad_DRI_len[];
extern const char stbi__text_bad_H[];
extern const char stbi__text_bad_IHDR_len[];
extern const char stbi__text_bad_SOF_len[];
extern const char stbi__text_bad_SOS[];
extern const char stbi__text_bad_SOS_component_count[];
extern const char stbi__text_bad_SOS_len[];
extern const char stbi__text_bad_TQ[];
extern const char stbi__text_bad_V[];
extern const char stbi__text_bad_code_lengths[];
extern const char stbi__text_bad_codelengths[];
extern const char stbi__text_bad_comp_method[];
extern const char stbi__text_bad_component_ID[];
extern const char stbi__text_bad_component_count[];
extern const char stbi__text_bad_compression[];
extern const char stbi__text_bad_ctype[];
extern const char stbi__text_bad_dist[];
extern const char stbi__text_bad_filter_method[];
extern const char stbi__text_bad_huffman_code[];
extern const char stbi__text_bad_interlace_method[];
extern const char stbi__text_bad_req_comp[];
extern const char stbi__text_bad_sizes[];
extern const char stbi__text_bad_tRNS_len[];
extern const char stbi__text_bad_zlib_header[];
extern const char stbi__text_cant_merge_dc_and_ac[];
extern const char stbi__text_expected_marker[];
extern const char stbi__text_first_not_IHDR[];
extern const char stbi__text_invalid_PLTE[];
extern const char stbi__text_invalid_filter[];
extern const char stbi__text_multiple_IHDR[];
extern const char stbi__text_no_IDAT[];
extern const char stbi__text_no_PLTE[];
extern const char stbi__text_no_SOF[];
extern const char stbi__text_no_SOI[];
extern const char stbi__text_no_header_height[];
extern const char stbi__text_no_preset_dict[];
extern const char stbi__text_not_enough_pixels[];
extern const char stbi__text_only_8_bit[];
extern const char stbi__text_outofdata[];
extern const char stbi__text_outofmem[];
extern const char stbi__text_output_buffer_limit[];
extern const char stbi__text_read_past_buffer[];
extern const char stbi__text_tRNS_after_IDAT[];
extern const char stbi__text_tRNS_before_PLTE[];
extern const char stbi__text_tRNS_with_alpha[];
extern const char stbi__text_too_large[];
extern const char stbi__text_unknown_image_type[];
extern const char stbi__text_zlib_corrupt[];

void stbi__grow_buffer_unsafe(stbi__jpeg *j);
int stbi__jpeg_decode_block(stbi__jpeg *j, short data[64], stbi__huffman *hdc, stbi__huffman *hac, stbi__int16 *fac, int b, stbi_uc *dequant);
int stbi__jpeg_decode_block_prog_dc(stbi__jpeg *j, short data[64], stbi__huffman *hdc, int b);
int stbi__jpeg_decode_block_prog_ac(stbi__jpeg *j, short data[64], stbi__huffman *hac, stbi__int16 *fac);
int stbi__parse_entropy_coded_data(stbi__jpeg *z);
void stbi__jpeg_dequantize(short *data, stbi_uc *dequant);

// This function has a unit of its own already, with a type named after its address. The adapter keeps
// upstream's calls as they are.
inline int stbi__get16be(stbi__context *s)
{
   return reinterpret_cast<Owner5a3060 *>(s)->Function5a3060();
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
}  // namespace StbImageA
