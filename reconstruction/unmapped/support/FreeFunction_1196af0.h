// Source exposure: mixed (the pinned image listing; community source libpng 1.2.18).
// SPDX-License-Identifier: Libpng (altered from libpng 1.2.18; Copyright (c) 1998-2007 Glenn Randers-Pehrson, (c) 1996, 1997 Andreas Dilger, (c) 1995, 1996 Guy Eric Schalnat, Group 42, Inc.; full text: licenses/libpng-1.2.18.txt)
// Code origin: adapted from png.h and pngconf.h of libpng 1.2.18 (pinned revision below) and checked against the pinned image. Changed: constants written as enumerators where the type allows it, conditional blocks and portability macros resolved, only what these units use is kept.
// png_size_t, png_uint_32, png_int_32, png_uint_16, png_int_16, png_byte, png_fixed_point, png_voidp, png_bytep, png_uint_32p, png_int_32p, png_uint_16p, png_const_charp, png_charp, png_doublep, png_bytepp, png_uint_16pp, png_const_charpp, png_charpp, png_info_struct, png_row_info_struct, png_unknown_chunk_t, png_infop, png_infopp: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_row_infop, png_unknown_chunkp, png_struct_def, png_struct, png_structp, png_structpp, png_error_ptr, png_rw_ptr, png_flush_ptr, png_read_status_ptr, png_write_status_ptr, png_progressive_info_ptr, png_progressive_end_ptr, png_progressive_row_ptr, png_user_transform_ptr, png_user_chunk_ptr, png_malloc_ptr, png_free_ptr: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_color_struct, red, green, blue, png_color, png_colorp, png_color_16_struct, index, gray, png_color_16, png_color_16p, png_color_8_struct, alpha, png_color_8, png_color_8p, png_sPLT_entry_struct, frequency, png_sPLT_entry, png_sPLT_entryp, png_sPLT_struct, name, depth, entries, nentries, png_sPLT_t, png_sPLT_tp, png_sPLT_tpp: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_text_struct, compression, text_length, png_text, png_textp, png_time_struct, year, month, day, hour, minute, png_time, png_timep, location, png_unknown_chunk, png_unknown_chunkpp, width, height, valid, rowbytes, palette, num_palette, num_trans, bit_depth, color_type, compression_type, filter_type, interlace_type, channels: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// pixel_depth, spare_byte, signature, gamma, srgb_intent, num_text, max_text, mod_time, sig_bit, trans, trans_values, background, x_offset, y_offset, offset_unit_type, x_pixels_per_unit, y_pixels_per_unit, phys_unit_type, hist, x_white, y_white, x_red, y_red, x_green, y_green, x_blue, y_blue, pcal_purpose, pcal_X0, pcal_X1: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// pcal_units, pcal_params, pcal_type, pcal_nparams, free_me, unknown_chunks, unknown_chunks_num, iccp_name, iccp_profile, iccp_proflen, iccp_compression, splt_palettes, splt_palettes_num, scal_unit, scal_pixel_width, scal_pixel_height, scal_s_width, scal_s_height, row_pointers, int_gamma, int_x_white, int_y_white, int_x_red: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// int_y_red, int_x_green, int_y_green, int_x_blue, int_y_blue, png_info, png_row_info, jmpbuf, error_fn, warning_fn, error_ptr, write_data_fn, read_data_fn, io_ptr, read_user_transform_fn, write_user_transform_fn, user_transform_ptr, user_transform_depth, user_transform_channels, mode, flags, transformations, zstream, zbuf: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// zbuf_size, zlib_level, zlib_method, zlib_window_bits, zlib_mem_level, zlib_strategy, num_rows, usr_width, irowbytes, iwidth, row_number, prev_row, row_buf, sub_row, up_row, avg_row, paeth_row, row_info, idat_size, chunk_name, filter, interlaced, pass, do_filter, usr_bit_depth, usr_channels, sig_bytes, filler: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// background_gamma_type, background_gamma, background_1, output_flush_fn, flush_dist, flush_rows, gamma_shift, screen_gamma, gamma_table, gamma_from_1, gamma_to_1, gamma_16_table, gamma_16_from_1, gamma_16_to_1, shift, read_row_fn, write_row_fn, info_fn, row_fn, end_fn, save_buffer_ptr, save_buffer, current_buffer_ptr: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// current_buffer, push_length, skip_length, save_buffer_size, save_buffer_max, buffer_size, current_buffer_size, process_mode, cur_palette, current_text_size, current_text_left, current_text, current_text_ptr, palette_lookup, dither_index, heuristic_method, num_prev_filters, prev_filters, filter_weights, inv_filter_weights: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// filter_costs, inv_filter_costs, time_buffer, user_chunk_ptr, read_user_chunk_fn, num_chunk_list, chunk_list, rgb_to_gray_status, rgb_to_gray_red_coeff, rgb_to_gray_green_coeff, rgb_to_gray_blue_coeff, mng_features_permitted, asm_flags, mem_ptr, malloc_fn, free_fn, big_row_buf, dither_sort, index_to_palette, palette_to_index: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// user_width_max, user_height_max, unknown_chunk, PNG_ZBUF_SIZE, PNG_DITHER_RED_BITS, PNG_DITHER_GREEN_BITS, PNG_DITHER_BLUE_BITS, PNG_TEXT_COMPRESSION_NONE_WR, PNG_TEXT_COMPRESSION_zTXt_WR, PNG_TEXT_COMPRESSION_NONE, PNG_TEXT_COMPRESSION_zTXt, PNG_TEXT_COMPRESSION_LAST, PNG_COLOR_MASK_PALETTE, PNG_COLOR_MASK_COLOR: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_COLOR_MASK_ALPHA, PNG_COLOR_TYPE_GRAY, PNG_COLOR_TYPE_PALETTE, PNG_COLOR_TYPE_RGB, PNG_COLOR_TYPE_RGB_ALPHA, PNG_COLOR_TYPE_GRAY_ALPHA, PNG_COMPRESSION_TYPE_BASE, PNG_FILTER_TYPE_BASE, PNG_INTRAPIXEL_DIFFERENCING, PNG_INTERLACE_NONE, PNG_INTERLACE_ADAM7, PNG_INTERLACE_LAST, PNG_OFFSET_LAST, PNG_EQUATION_LINEAR: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_EQUATION_BASE_E, PNG_EQUATION_ARBITRARY, PNG_EQUATION_HYPERBOLIC, PNG_EQUATION_LAST, PNG_RESOLUTION_LAST, PNG_sRGB_INTENT_LAST, PNG_MAX_PALETTE_LENGTH, PNG_INFO_gAMA, PNG_INFO_sBIT, PNG_INFO_cHRM, PNG_INFO_PLTE, PNG_INFO_tRNS, PNG_INFO_bKGD, PNG_INFO_hIST, PNG_INFO_pHYs, PNG_INFO_oFFs, PNG_INFO_tIME, PNG_INFO_pCAL: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_INFO_sRGB, PNG_INFO_iCCP, PNG_INFO_sPLT, PNG_INFO_sCAL, PNG_TRANSFORM_STRIP_16, PNG_TRANSFORM_STRIP_ALPHA, PNG_TRANSFORM_PACKING, PNG_TRANSFORM_PACKSWAP, PNG_TRANSFORM_EXPAND, PNG_TRANSFORM_INVERT_MONO, PNG_TRANSFORM_SHIFT, PNG_TRANSFORM_BGR, PNG_TRANSFORM_SWAP_ALPHA, PNG_TRANSFORM_SWAP_ENDIAN, PNG_TRANSFORM_INVERT_ALPHA: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_TRANSFORM_STRIP_FILLER, PNG_FLAG_MNG_EMPTY_PLTE, PNG_FLAG_MNG_FILTER_64, PNG_FILLER_BEFORE, PNG_CRC_DEFAULT, PNG_CRC_ERROR_QUIT, PNG_CRC_WARN_DISCARD, PNG_CRC_WARN_USE, PNG_CRC_QUIET_USE, PNG_CRC_NO_CHANGE, PNG_NO_FILTERS, PNG_FILTER_NONE, PNG_FILTER_SUB, PNG_FILTER_UP, PNG_FILTER_AVG, PNG_FILTER_PAETH, PNG_ALL_FILTERS: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_FILTER_VALUE_NONE, PNG_FILTER_VALUE_SUB, PNG_FILTER_VALUE_UP, PNG_FILTER_VALUE_AVG, PNG_FILTER_VALUE_PAETH, PNG_FILTER_HEURISTIC_DEFAULT, PNG_FREE_HIST, PNG_FREE_ICCP, PNG_FREE_SPLT, PNG_FREE_ROWS, PNG_FREE_PCAL, PNG_FREE_SCAL, PNG_FREE_UNKN, PNG_FREE_LIST, PNG_FREE_PLTE, PNG_FREE_TRNS, PNG_FREE_TEXT, PNG_FREE_ALL: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_FREE_MUL, PNG_HANDLE_CHUNK_NEVER, PNG_HANDLE_CHUNK_IF_SAFE, PNG_HANDLE_CHUNK_ALWAYS, PNG_HAVE_IHDR, PNG_HAVE_PLTE, PNG_HAVE_IDAT, PNG_AFTER_IDAT, PNG_HAVE_IEND, PNG_WROTE_tIME, PNG_WROTE_INFO_BEFORE_PLTE, PNG_BACKGROUND_IS_GRAY, PNG_HAVE_PNG_SIGNATURE, PNG_HAVE_CHUNK_AFTER_IDAT, PNG_BGR, PNG_INTERLACE, PNG_PACK, PNG_SHIFT: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_SWAP_BYTES, PNG_INVERT_MONO, PNG_DITHER, PNG_BACKGROUND, PNG_16_TO_8, PNG_EXPAND, PNG_GAMMA, PNG_GRAY_TO_RGB, PNG_STRUCT_PNG, PNG_STRUCT_INFO, PNG_FLAG_ZLIB_CUSTOM_STRATEGY, PNG_FLAG_ZLIB_CUSTOM_LEVEL, PNG_FLAG_ZLIB_CUSTOM_MEM_LEVEL, PNG_FLAG_ZLIB_CUSTOM_WINDOW_BITS, PNG_FLAG_ZLIB_CUSTOM_METHOD, PNG_FLAG_ZLIB_FINISHED: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_FLAG_ROW_INIT, PNG_FLAG_FILLER_AFTER, PNG_FLAG_CRC_ANCILLARY_USE, PNG_FLAG_CRC_ANCILLARY_NOWARN, PNG_FLAG_CRC_CRITICAL_USE, PNG_FLAG_CRC_CRITICAL_IGNORE, PNG_FLAG_CRC_ANCILLARY_MASK, PNG_FLAG_CRC_CRITICAL_MASK, PNG_USER_WIDTH_MAX, PNG_USER_HEIGHT_MAX, PNG_UINT_31_MAX, PNG_UINT_32_MAX, PNG_SIZE_MAX, PNG_INFO_IDAT, PNG_FILLER: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_PACKSWAP, PNG_SWAP_ALPHA, PNG_INVERT_ALPHA, PNG_USER_TRANSFORM, PNG_RGB_TO_GRAY_ERR, PNG_RGB_TO_GRAY_WARN, PNG_RGB_TO_GRAY, PNG_EXPAND_tRNS, PNG_FLAG_KEEP_UNKNOWN_CHUNKS, PNG_FLAG_KEEP_UNSAFE_CHUNKS, PNG_FLAG_LIBRARY_MISMATCH, PNG_FLAG_MALLOC_NULL_MEM_OK, PNG_FLAG_STRIP_ALPHA, PNG_COLOR_DIST, c1, c2, PNG_ROWBYTES, pixel_bits: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// PNG_OUT_OF_RANGE, value, ideal, delta, isnonalpha, c, png_libpng_ver: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// start, image, row: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// png_error: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// profile, type, units, intent: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// length, skip: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// unit: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// ptr: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// items: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
// function: GUESS(low); not in the text of libpng
// voidpf, voidp, Byte, Bytef, uInt, z_stream, next_in, avail_in, next_out, avail_out, msg, zalloc, zfree, opaque: COMMUNITY(pnggroup/libpng@413ed282, Libpng) OBSERVED; names from this library's calls, types, offsets and values from the functions here
// data_type, Z_NO_FLUSH, Z_PARTIAL_FLUSH, Z_SYNC_FLUSH, Z_FINISH, Z_OK, Z_STREAM_END, Z_STREAM_ERROR: COMMUNITY(pnggroup/libpng@413ed282, Libpng) OBSERVED; names from this library's calls, types, offsets and values from the functions here
// Z_DATA_ERROR, Z_MEM_ERROR, Z_BUF_ERROR, Z_VERSION_ERROR, Z_DEFAULT_COMPRESSION, Z_FILTERED, Z_DEFAULT_STRATEGY: COMMUNITY(pnggroup/libpng@413ed282, Libpng) OBSERVED; names from this library's calls, types, offsets and values from the functions here
// Z_BINARY, inflate, inflateReset, deflate, deflateEnd, deflateReset, crc: COMMUNITY(pnggroup/libpng@413ed282, Libpng) OBSERVED; names from this library's calls, types, offsets and values from the functions here
// inflateInit, deflateInit2, level, method, strategy: COMMUNITY(pnggroup/libpng@413ed282, Libpng) OBSERVED; names from this library's calls, types, offsets and values from the functions here
// inflateInit_, deflateInit2_, strm, ZLIB_VERSION, windowBits, memLevel: GUESS(low); not in the text of libpng
// z_stream::unk0C, z_stream::unk1C, z_stream::unk28, z_stream::unk4C: GUESS(low); members not used here
// FILE, jmp_buf, __acrt_iob_func, _setjmp, longjmp, abort, malloc, strtod, pow, strncpy, memcpy, memset, abs, memcmp, strlen, strcmp, strcpy, stderr: GUESS(low); the names and interfaces of the C standard library, as its documentation has them
// setjmp, a_index, a_buffer, a_value, a_size, a_string, a_end, a_x, a_y, a_destination, a_source, a_count, a_left, a_right: GUESS(low); setjmp's standard name and our parameter names
// JumpBufferSlot, part, STRING_END: GUESS(low); a part of the runtime's jump buffer, and the zero character by a name
// data, key, second, size, text: COMMUNITY(pnggroup/libpng@413ed282, Libpng)
#pragma once

#include <cstddef>
#include <cstdint>

// The C runtime's functions that this library uses, declared here without the import attribute that the standard headers
// would add.
struct FILE;
// Aligned to 16 bytes, as setjmp.h of the C runtime declares the parts of its jump buffer.
struct __declspec(align(16)) JumpBufferSlot
{
    unsigned __int64 part[2];
};
typedef JumpBufferSlot jmp_buf[16];

enum
{
    STRING_END = 0,  // the character that ends a string
};

extern "C"
{
    FILE* __cdecl __acrt_iob_func(unsigned a_index);  // at 0x15a9912
    int __cdecl _setjmp(jmp_buf a_buffer);  // at 0x15a984c
    __declspec(noreturn) void __cdecl longjmp(jmp_buf a_buffer, int a_value);  // at 0x15a982e
    __declspec(noreturn) void __cdecl abort();  // at 0x15a99fc
    void* __cdecl malloc(size_t a_size);  // at 0x15a9a08
    double __cdecl strtod(const char* a_string, char** a_end);  // at 0x15a9a1a
    double __cdecl pow(double a_x, double a_y);  // at 0x15a9afe
    char* __cdecl strncpy(char* a_destination, const char* a_source, size_t a_count);  // at 0x15a9a20
    void* __cdecl memcpy(void* a_destination, const void* a_source, size_t a_size);  // at 0x15a97ec
    void* __cdecl memset(void* a_destination, int a_value, size_t a_size);  // at 0x15a97f8
    int __cdecl abs(int a_value);
    int __cdecl memcmp(const void* a_left, const void* a_right, size_t a_size);
    size_t __cdecl strlen(const char* a_string);
    int __cdecl strcmp(const char* a_left, const char* a_right);
    char* __cdecl strcpy(char* a_destination, const char* a_source);
}
#define stderr (__acrt_iob_func(2))
#define setjmp _setjmp

// zlib's stream structure: the members this library uses, under the names its text uses, at the image's offsets.
typedef void* voidpf;
typedef void* voidp;
typedef unsigned char Byte;
typedef unsigned char Bytef;
typedef unsigned int uInt;

struct z_stream
{
    Bytef* next_in;                         // 00
    uInt avail_in;                          // 08
    std::uint32_t unk0C;                    // 0C
    Bytef* next_out;                        // 10
    uInt avail_out;                         // 18
    std::uint32_t unk1C;                    // 1C
    char* msg;                              // 20
    std::uint64_t unk28;                    // 28
    voidpf (*zalloc)(voidpf, uInt, uInt);   // 30
    void (*zfree)(voidpf, voidpf);          // 38
    voidpf opaque;                          // 40
    int data_type;                          // 48
    std::uint32_t unk4C[3];                 // 4C
};
static_assert(sizeof(z_stream) == 0x58, "z_stream size");

enum
{
    Z_NO_FLUSH = 0,
    Z_PARTIAL_FLUSH = 1,
    Z_SYNC_FLUSH = 2,
    Z_FINISH = 4,
    Z_OK = 0,
    Z_STREAM_END = 1,
    Z_STREAM_ERROR = (-2),
    Z_DATA_ERROR = (-3),
    Z_MEM_ERROR = (-4),
    Z_BUF_ERROR = (-5),
    Z_VERSION_ERROR = (-6),
    Z_DEFAULT_COMPRESSION = (-1),
    Z_FILTERED = 1,
    Z_DEFAULT_STRATEGY = 0,
    Z_BINARY = 0,
};

int inflate(z_stream*, int);  // at 0xa95710
int inflateInit_(z_stream*, const char*, int);  // at 0xa971a0
int inflateReset(z_stream*);  // at 0xa97380
int deflate(z_stream*, int);  // at 0xa985b0
int deflateEnd(z_stream*);  // at 0xa99250
int deflateInit2_(z_stream*, int, int, int, int, int, const char*, int);  // at 0xa99330
int deflateReset(z_stream*);  // at 0xa99960


#define ZLIB_VERSION "1.2.3"
#define inflateInit(strm) inflateInit_((strm), ZLIB_VERSION, (int)sizeof(z_stream))
#define deflateInit2(strm, level, method, windowBits, memLevel, strategy) \
    deflateInit2_((strm), (level), (method), (windowBits), (memLevel), (strategy), ZLIB_VERSION, (int)sizeof(z_stream))

typedef size_t png_size_t;
typedef unsigned long png_uint_32;
typedef long png_int_32;
typedef unsigned short png_uint_16;
typedef short png_int_16;
typedef unsigned char png_byte;
typedef png_int_32 png_fixed_point;
typedef void* png_voidp;
typedef png_byte* png_bytep;
typedef png_uint_32* png_uint_32p;
typedef png_int_32* png_int_32p;
typedef png_uint_16* png_uint_16p;
typedef const char* png_const_charp;
typedef char* png_charp;
typedef double* png_doublep;
typedef png_byte** png_bytepp;
typedef png_uint_16** png_uint_16pp;
typedef const char** png_const_charpp;
typedef char** png_charpp;

struct png_info_struct;
struct png_row_info_struct;
struct png_unknown_chunk_t;
typedef png_info_struct* png_infop;
typedef png_info_struct** png_infopp;
typedef png_row_info_struct* png_row_infop;
typedef png_unknown_chunk_t* png_unknown_chunkp;

typedef struct png_struct_def png_struct;
typedef png_struct* png_structp;
typedef png_struct** png_structpp;

typedef void (*png_error_ptr)(png_structp, png_const_charp);
typedef void (*png_rw_ptr)(png_structp, png_bytep, png_size_t);
typedef void (*png_flush_ptr)(png_structp);
typedef void (*png_read_status_ptr)(png_structp, png_uint_32, int);
typedef void (*png_write_status_ptr)(png_structp, png_uint_32, int);
typedef void (*png_progressive_info_ptr)(png_structp, png_infop);
typedef void (*png_progressive_end_ptr)(png_structp, png_infop);
typedef void (*png_progressive_row_ptr)(png_structp, png_bytep, png_uint_32, int);
typedef void (*png_user_transform_ptr)(png_structp, png_row_infop, png_bytep);
typedef int (*png_user_chunk_ptr)(png_structp, png_unknown_chunkp);
typedef png_voidp (*png_malloc_ptr)(png_structp, png_size_t);
typedef void (*png_free_ptr)(png_structp, png_voidp);

typedef struct png_color_struct
{
   png_byte red;
   png_byte green;
   png_byte blue;
} png_color;
typedef png_color* png_colorp;

typedef struct png_color_16_struct
{
   png_byte index; /* used for palette files */
   png_uint_16 red; /* for use in red green blue files */
   png_uint_16 green;
   png_uint_16 blue;
   png_uint_16 gray; /* for use in grayscale files */
} png_color_16;
typedef png_color_16* png_color_16p;

typedef struct png_color_8_struct
{
   png_byte red; /* for use in red green blue files */
   png_byte green;
   png_byte blue;
   png_byte gray; /* for use in grayscale files */
   png_byte alpha; /* for alpha channel files */
} png_color_8;
typedef png_color_8* png_color_8p;

typedef struct png_sPLT_entry_struct
{
   png_uint_16 red;
   png_uint_16 green;
   png_uint_16 blue;
   png_uint_16 alpha;
   png_uint_16 frequency;
} png_sPLT_entry;
typedef png_sPLT_entry* png_sPLT_entryp;

typedef struct png_sPLT_struct
{
   png_charp name; /* palette name */
   png_byte depth; /* depth of palette samples */
   png_sPLT_entryp entries; /* palette entries */
   png_int_32 nentries; /* number of palette entries */
} png_sPLT_t;
typedef png_sPLT_t* png_sPLT_tp;
typedef png_sPLT_t** png_sPLT_tpp;

typedef struct png_text_struct
{
   int compression;
   png_charp key; /* keyword, 1-79 character description of "text" */
   png_charp text;
   png_size_t text_length; /* length of the text string */
} png_text;
typedef png_text* png_textp;

typedef struct png_time_struct
{
   png_uint_16 year; /* full year, as in, 1995 */
   png_byte month; /* month of year, 1 - 12 */
   png_byte day; /* day of month, 1 - 31 */
   png_byte hour; /* hour of day, 0 - 23 */
   png_byte minute; /* minute of hour, 0 - 59 */
   png_byte second; /* second of minute, 0 - 60 (for leap seconds) */
} png_time;
typedef png_time* png_timep;

typedef struct png_unknown_chunk_t
{
    png_byte name[5];
    png_byte *data;
    png_size_t size;
    png_byte location; /* mode of operation at read time */
}
png_unknown_chunk;
typedef png_unknown_chunk** png_unknown_chunkpp;

typedef struct png_info_struct
{
   png_uint_32 width; /* width of image in pixels (from IHDR) */
   png_uint_32 height; /* height of image in pixels (from IHDR) */
   png_uint_32 valid; /* valid chunk data (see PNG_INFO_ below) */
   png_uint_32 rowbytes; /* bytes needed to hold an untransformed row */
   png_colorp palette; /* array of color values (valid & PNG_INFO_PLTE) */
   png_uint_16 num_palette; /* number of color entries in "palette" (PLTE) */
   png_uint_16 num_trans; /* number of transparent palette color (tRNS) */
   png_byte bit_depth; /* 1, 2, 4, 8, or 16 bits/channel (from IHDR) */
   png_byte color_type; /* see PNG_COLOR_TYPE_ below (from IHDR) */
   png_byte compression_type; /* must be PNG_COMPRESSION_TYPE_BASE (IHDR) */
   png_byte filter_type; /* must be PNG_FILTER_TYPE_BASE (from IHDR) */
   png_byte interlace_type; /* One of PNG_INTERLACE_NONE, PNG_INTERLACE_ADAM7 */
   png_byte channels; /* number of data channels per pixel (1, 2, 3, 4) */
   png_byte pixel_depth; /* number of bits per pixel */
   png_byte spare_byte; /* to align the data, and for future use */
   png_byte signature[8]; /* magic bytes read by libpng from start of file */
   float gamma; /* gamma value of image, if (valid & PNG_INFO_gAMA) */
   png_byte srgb_intent; /* sRGB rendering intent [0, 1, 2, or 3] */
   int num_text; /* number of comments read/to write */
   int max_text; /* current size of text array */
   png_textp text; /* array of comments read/to write */
   png_time mod_time;
   png_color_8 sig_bit; /* significant bits in color channels */
   png_bytep trans; /* transparent values for paletted image */
   png_color_16 trans_values; /* transparent color for non-palette image */
   png_color_16 background;
   png_int_32 x_offset; /* x offset on page */
   png_int_32 y_offset; /* y offset on page */
   png_byte offset_unit_type; /* offset units type */
   png_uint_32 x_pixels_per_unit; /* horizontal pixel density */
   png_uint_32 y_pixels_per_unit; /* vertical pixel density */
   png_byte phys_unit_type; /* resolution type (see PNG_RESOLUTION_ below) */
   png_uint_16p hist;
   float x_white;
   float y_white;
   float x_red;
   float y_red;
   float x_green;
   float y_green;
   float x_blue;
   float y_blue;
   png_charp pcal_purpose; /* pCAL chunk description string */
   png_int_32 pcal_X0; /* minimum value */
   png_int_32 pcal_X1; /* maximum value */
   png_charp pcal_units; /* Latin-1 string giving physical units */
   png_charpp pcal_params; /* ASCII strings containing parameter values */
   png_byte pcal_type; /* equation type (see PNG_EQUATION_ below) */
   png_byte pcal_nparams; /* number of parameters given in pcal_params */
   png_uint_32 free_me; /* flags items libpng is responsible for freeing */
   png_unknown_chunkp unknown_chunks;
   png_size_t unknown_chunks_num;
   png_charp iccp_name; /* profile name */
   png_charp iccp_profile; /* International Color Consortium profile data */
   png_uint_32 iccp_proflen; /* ICC profile data length */
   png_byte iccp_compression; /* Always zero */
   png_sPLT_tp splt_palettes;
   png_uint_32 splt_palettes_num;
   png_byte scal_unit; /* unit of physical scale */
   double scal_pixel_width; /* width of one pixel */
   double scal_pixel_height; /* height of one pixel */
   png_charp scal_s_width; /* string containing height */
   png_charp scal_s_height; /* string containing width */
   png_bytepp row_pointers; /* the image bits */
   png_fixed_point int_gamma; /* gamma of image, if (valid & PNG_INFO_gAMA) */
   png_fixed_point int_x_white;
   png_fixed_point int_y_white;
   png_fixed_point int_x_red;
   png_fixed_point int_y_red;
   png_fixed_point int_x_green;
   png_fixed_point int_y_green;
   png_fixed_point int_x_blue;
   png_fixed_point int_y_blue;
} png_info;
static_assert(sizeof(png_info) == 0x168, "png_info size");

typedef struct png_row_info_struct
{
   png_uint_32 width; /* width of row */
   png_uint_32 rowbytes; /* number of bytes in row */
   png_byte color_type; /* color type of row */
   png_byte bit_depth; /* bit depth of row */
   png_byte channels; /* number of channels (1, 2, 3, or 4) */
   png_byte pixel_depth; /* bits per pixel (depth * channels) */
} png_row_info;

struct png_struct_def
{
   jmp_buf jmpbuf; /* used in png_error */
   png_error_ptr error_fn; /* function for printing errors and aborting */
   png_error_ptr warning_fn; /* function for printing warnings */
   png_voidp error_ptr; /* user supplied struct for error functions */
   png_rw_ptr write_data_fn; /* function for writing output data */
   png_rw_ptr read_data_fn; /* function for reading input data */
   png_voidp io_ptr; /* ptr to application struct for I/O functions */
   png_user_transform_ptr read_user_transform_fn; /* user read transform */
   png_user_transform_ptr write_user_transform_fn; /* user write transform */
   png_voidp user_transform_ptr; /* user supplied struct for user transform */
   png_byte user_transform_depth; /* bit depth of user transformed pixels */
   png_byte user_transform_channels; /* channels in user transformed pixels */
   png_uint_32 mode; /* tells us where we are in the PNG file */
   png_uint_32 flags; /* flags indicating various things to libpng */
   png_uint_32 transformations; /* which transformations to perform */
   z_stream zstream; /* pointer to decompression structure (below) */
   png_bytep zbuf; /* buffer for zlib */
   png_size_t zbuf_size; /* size of zbuf */
   int zlib_level; /* holds zlib compression level */
   int zlib_method; /* holds zlib compression method */
   int zlib_window_bits; /* holds zlib compression window bits */
   int zlib_mem_level; /* holds zlib compression memory level */
   int zlib_strategy; /* holds zlib compression strategy */
   png_uint_32 width; /* width of image in pixels */
   png_uint_32 height; /* height of image in pixels */
   png_uint_32 num_rows; /* number of rows in current pass */
   png_uint_32 usr_width; /* width of row at start of write */
   png_uint_32 rowbytes; /* size of row in bytes */
   png_uint_32 irowbytes; /* size of current interlaced row in bytes */
   png_uint_32 iwidth; /* width of current interlaced row in pixels */
   png_uint_32 row_number; /* current row in interlace pass */
   png_bytep prev_row; /* buffer to save previous (unfiltered) row */
   png_bytep row_buf; /* buffer to save current (unfiltered) row */
   png_bytep sub_row; /* buffer to save "sub" row when filtering */
   png_bytep up_row; /* buffer to save "up" row when filtering */
   png_bytep avg_row; /* buffer to save "avg" row when filtering */
   png_bytep paeth_row; /* buffer to save "Paeth" row when filtering */
   png_row_info row_info; /* used for transformation routines */
   png_uint_32 idat_size; /* current IDAT size for read */
   png_uint_32 crc; /* current chunk CRC value */
   png_colorp palette; /* palette from the input file */
   png_uint_16 num_palette; /* number of color entries in palette */
   png_uint_16 num_trans; /* number of transparency values */
   png_byte chunk_name[5]; /* null-terminated name of current chunk */
   png_byte compression; /* file compression type (always 0) */
   png_byte filter; /* file filter type (always 0) */
   png_byte interlaced; /* PNG_INTERLACE_NONE, PNG_INTERLACE_ADAM7 */
   png_byte pass; /* current interlace pass (0 - 6) */
   png_byte do_filter; /* row filter flags (see PNG_FILTER_ below ) */
   png_byte color_type; /* color type of file */
   png_byte bit_depth; /* bit depth of file */
   png_byte usr_bit_depth; /* bit depth of users row */
   png_byte pixel_depth; /* number of bits per pixel */
   png_byte channels; /* number of channels in file */
   png_byte usr_channels; /* channels at start of write */
   png_byte sig_bytes; /* magic bytes read/written from start of file */
   png_uint_16 filler; /* filler bytes for pixel expansion */
   png_byte background_gamma_type;
   float background_gamma;
   png_color_16 background; /* background color in screen gamma space */
   png_color_16 background_1; /* background normalized to gamma 1.0 */
   png_flush_ptr output_flush_fn;/* Function for flushing output */
   png_uint_32 flush_dist; /* how many rows apart to flush, 0 - no flush */
   png_uint_32 flush_rows; /* number of rows written since last flush */
   int gamma_shift; /* number of "insignificant" bits 16-bit gamma */
   float gamma; /* file gamma value */
   float screen_gamma; /* screen gamma value (display_exponent) */
   png_bytep gamma_table; /* gamma table for 8-bit depth files */
   png_bytep gamma_from_1; /* converts from 1.0 to screen */
   png_bytep gamma_to_1; /* converts from file to 1.0 */
   png_uint_16pp gamma_16_table; /* gamma table for 16-bit depth files */
   png_uint_16pp gamma_16_from_1; /* converts from 1.0 to screen */
   png_uint_16pp gamma_16_to_1; /* converts from file to 1.0 */
   png_color_8 sig_bit; /* significant bits in each available channel */
   png_color_8 shift; /* shift for significant bit tranformation */
   png_bytep trans; /* transparency values for paletted files */
   png_color_16 trans_values; /* transparency values for non-paletted files */
   png_read_status_ptr read_row_fn; /* called after each row is decoded */
   png_write_status_ptr write_row_fn; /* called after each row is encoded */
   png_progressive_info_ptr info_fn; /* called after header data fully read */
   png_progressive_row_ptr row_fn; /* called after each prog. row is decoded */
   png_progressive_end_ptr end_fn; /* called after image is complete */
   png_bytep save_buffer_ptr; /* current location in save_buffer */
   png_bytep save_buffer; /* buffer for previously read data */
   png_bytep current_buffer_ptr; /* current location in current_buffer */
   png_bytep current_buffer; /* buffer for recently used data */
   png_uint_32 push_length; /* size of current input chunk */
   png_uint_32 skip_length; /* bytes to skip in input data */
   png_size_t save_buffer_size; /* amount of data now in save_buffer */
   png_size_t save_buffer_max; /* total size of save_buffer */
   png_size_t buffer_size; /* total amount of available input data */
   png_size_t current_buffer_size; /* amount of data now in current_buffer */
   int process_mode; /* what push library is currently doing */
   int cur_palette; /* current push library palette index */
     png_size_t current_text_size; /* current size of text input data */
     png_size_t current_text_left; /* how much text left to read in input */
     png_charp current_text; /* current text chunk buffer */
     png_charp current_text_ptr; /* current location in current_text */
   png_bytep palette_lookup; /* lookup table for dithering */
   png_bytep dither_index; /* index translation for palette files */
   png_uint_16p hist; /* histogram */
   png_byte heuristic_method; /* heuristic for row filter selection */
   png_byte num_prev_filters; /* number of weights for previous rows */
   png_bytep prev_filters; /* filter type(s) of previous row(s) */
   png_uint_16p filter_weights; /* weight(s) for previous line(s) */
   png_uint_16p inv_filter_weights; /* 1/weight(s) for previous line(s) */
   png_uint_16p filter_costs; /* relative filter calculation cost */
   png_uint_16p inv_filter_costs; /* 1/relative filter calculation cost */
   png_charp time_buffer; /* String to hold RFC 1123 time text */
   png_uint_32 free_me; /* flags items libpng is responsible for freeing */
   png_voidp user_chunk_ptr;
   png_user_chunk_ptr read_user_chunk_fn; /* user read chunk handler */
   int num_chunk_list;
   png_bytep chunk_list;
   png_byte rgb_to_gray_status;
   png_uint_16 rgb_to_gray_red_coeff;
   png_uint_16 rgb_to_gray_green_coeff;
   png_uint_16 rgb_to_gray_blue_coeff;
   png_uint_32 mng_features_permitted;
   png_fixed_point int_gamma;
   png_byte filter_type;
   png_uint_32 asm_flags;
   png_voidp mem_ptr; /* user supplied struct for mem functions */
   png_malloc_ptr malloc_fn; /* function for allocating memory */
   png_free_ptr free_fn; /* function for freeing memory */
   png_bytep big_row_buf; /* buffer to save current (unfiltered) row */
   png_bytep dither_sort; /* working sort array */
   png_bytep index_to_palette; /* where the original index currently is */
   png_bytep palette_to_index; /* which original index points to this */
   png_byte compression_type;
   png_uint_32 user_width_max;
   png_uint_32 user_height_max;
   png_unknown_chunk unknown_chunk;
};
static_assert(offsetof(png_struct, mode) == 0x14C, "mode offset");
static_assert(offsetof(png_struct, zstream) == 0x158, "zstream offset");
static_assert(offsetof(png_struct, crc) == 0x238, "crc offset");
static_assert(offsetof(png_struct, chunk_list) == 0x400, "chunk_list offset");
static_assert(sizeof(png_struct) == 0x490, "png_struct size");

enum
{
    PNG_ZBUF_SIZE = 8192,
};

enum
{
    PNG_DITHER_RED_BITS = 5,
    PNG_DITHER_GREEN_BITS = 5,
    PNG_DITHER_BLUE_BITS = 5,
};

enum
{
    PNG_TEXT_COMPRESSION_NONE_WR = -3,
    PNG_TEXT_COMPRESSION_zTXt_WR = -2,
    PNG_TEXT_COMPRESSION_NONE = -1,
    PNG_TEXT_COMPRESSION_zTXt = 0,
    PNG_TEXT_COMPRESSION_LAST = 3,
};

enum
{
    PNG_COLOR_MASK_PALETTE = 1,
    PNG_COLOR_MASK_COLOR = 2,
    PNG_COLOR_MASK_ALPHA = 4,
    PNG_COLOR_TYPE_GRAY = 0,
    PNG_COLOR_TYPE_PALETTE = (PNG_COLOR_MASK_COLOR | PNG_COLOR_MASK_PALETTE),
    PNG_COLOR_TYPE_RGB = (PNG_COLOR_MASK_COLOR),
    PNG_COLOR_TYPE_RGB_ALPHA = (PNG_COLOR_MASK_COLOR | PNG_COLOR_MASK_ALPHA),
    PNG_COLOR_TYPE_GRAY_ALPHA = (PNG_COLOR_MASK_ALPHA),
};

enum
{
    PNG_COMPRESSION_TYPE_BASE = 0,
};

enum
{
    PNG_FILTER_TYPE_BASE = 0,
};

enum
{
    PNG_INTRAPIXEL_DIFFERENCING = 64,
};

enum
{
    PNG_INTERLACE_NONE = 0,
    PNG_INTERLACE_ADAM7 = 1,
    PNG_INTERLACE_LAST = 2,
};

enum
{
    PNG_OFFSET_LAST = 2,
};

enum
{
    PNG_EQUATION_LINEAR = 0,
    PNG_EQUATION_BASE_E = 1,
    PNG_EQUATION_ARBITRARY = 2,
    PNG_EQUATION_HYPERBOLIC = 3,
    PNG_EQUATION_LAST = 4,
};

enum
{
    PNG_RESOLUTION_LAST = 2,
};

enum
{
    PNG_sRGB_INTENT_LAST = 4,
};

enum
{
    PNG_MAX_PALETTE_LENGTH = 256,
};

enum
{
    PNG_INFO_gAMA = 0x0001,
    PNG_INFO_sBIT = 0x0002,
    PNG_INFO_cHRM = 0x0004,
    PNG_INFO_PLTE = 0x0008,
    PNG_INFO_tRNS = 0x0010,
    PNG_INFO_bKGD = 0x0020,
    PNG_INFO_hIST = 0x0040,
    PNG_INFO_pHYs = 0x0080,
    PNG_INFO_oFFs = 0x0100,
    PNG_INFO_tIME = 0x0200,
    PNG_INFO_pCAL = 0x0400,
    PNG_INFO_sRGB = 0x0800,
    PNG_INFO_iCCP = 0x1000,
    PNG_INFO_sPLT = 0x2000,
    PNG_INFO_sCAL = 0x4000,
};

enum
{
    PNG_TRANSFORM_STRIP_16 = 0x0001,
    PNG_TRANSFORM_STRIP_ALPHA = 0x0002,
    PNG_TRANSFORM_PACKING = 0x0004,
    PNG_TRANSFORM_PACKSWAP = 0x0008,
    PNG_TRANSFORM_EXPAND = 0x0010,
    PNG_TRANSFORM_INVERT_MONO = 0x0020,
    PNG_TRANSFORM_SHIFT = 0x0040,
    PNG_TRANSFORM_BGR = 0x0080,
    PNG_TRANSFORM_SWAP_ALPHA = 0x0100,
    PNG_TRANSFORM_SWAP_ENDIAN = 0x0200,
    PNG_TRANSFORM_INVERT_ALPHA = 0x0400,
    PNG_TRANSFORM_STRIP_FILLER = 0x0800,
};

enum
{
    PNG_FLAG_MNG_EMPTY_PLTE = 0x01,
    PNG_FLAG_MNG_FILTER_64 = 0x04,
};

enum
{
    PNG_FILLER_BEFORE = 0,
};

enum
{
    PNG_CRC_DEFAULT = 0,
    PNG_CRC_ERROR_QUIT = 1,
    PNG_CRC_WARN_DISCARD = 2,
    PNG_CRC_WARN_USE = 3,
    PNG_CRC_QUIET_USE = 4,
    PNG_CRC_NO_CHANGE = 5,
};

enum
{
    PNG_NO_FILTERS = 0x00,
};

enum
{
    PNG_FILTER_NONE = 0x08,
    PNG_FILTER_SUB = 0x10,
    PNG_FILTER_UP = 0x20,
    PNG_FILTER_AVG = 0x40,
    PNG_FILTER_PAETH = 0x80,
};

enum
{
    PNG_ALL_FILTERS = (PNG_FILTER_NONE | PNG_FILTER_SUB | PNG_FILTER_UP | 
                         PNG_FILTER_AVG | PNG_FILTER_PAETH),
};

enum
{
    PNG_FILTER_VALUE_NONE = 0,
    PNG_FILTER_VALUE_SUB = 1,
    PNG_FILTER_VALUE_UP = 2,
    PNG_FILTER_VALUE_AVG = 3,
    PNG_FILTER_VALUE_PAETH = 4,
};

enum
{
    PNG_FILTER_HEURISTIC_DEFAULT = 0,
};

enum
{
    PNG_FREE_HIST = 0x0008,
    PNG_FREE_ICCP = 0x0010,
    PNG_FREE_SPLT = 0x0020,
    PNG_FREE_ROWS = 0x0040,
    PNG_FREE_PCAL = 0x0080,
    PNG_FREE_SCAL = 0x0100,
    PNG_FREE_UNKN = 0x0200,
    PNG_FREE_LIST = 0x0400,
    PNG_FREE_PLTE = 0x1000,
    PNG_FREE_TRNS = 0x2000,
    PNG_FREE_TEXT = 0x4000,
    PNG_FREE_ALL = 0x7fff,
    PNG_FREE_MUL = 0x4220,
};

enum
{
    PNG_HANDLE_CHUNK_NEVER = 1,
    PNG_HANDLE_CHUNK_IF_SAFE = 2,
    PNG_HANDLE_CHUNK_ALWAYS = 3,
};

enum
{
    PNG_HAVE_IHDR = 0x01,
    PNG_HAVE_PLTE = 0x02,
    PNG_HAVE_IDAT = 0x04,
};

enum
{
    PNG_AFTER_IDAT = 0x08,
};

enum
{
    PNG_HAVE_IEND = 0x10,
};

enum
{
    PNG_WROTE_tIME = 0x200,
    PNG_WROTE_INFO_BEFORE_PLTE = 0x400,
};

enum
{
    PNG_BACKGROUND_IS_GRAY = 0x800,
};

enum
{
    PNG_HAVE_PNG_SIGNATURE = 0x1000,
    PNG_HAVE_CHUNK_AFTER_IDAT = 0x2000,
};

enum
{
    PNG_BGR = 0x0001,
};

enum
{
    PNG_INTERLACE = 0x0002,
};

enum
{
    PNG_PACK = 0x0004,
};

enum
{
    PNG_SHIFT = 0x0008,
};

enum
{
    PNG_SWAP_BYTES = 0x0010,
};

enum
{
    PNG_INVERT_MONO = 0x0020,
};

enum
{
    PNG_DITHER = 0x0040,
};

enum
{
    PNG_BACKGROUND = 0x0080,
};

enum
{
    PNG_16_TO_8 = 0x0400,
};

enum
{
    PNG_EXPAND = 0x1000,
};

enum
{
    PNG_GAMMA = 0x2000,
};

enum
{
    PNG_GRAY_TO_RGB = 0x4000,
};

enum
{
    PNG_STRUCT_PNG = 0x0001,
    PNG_STRUCT_INFO = 0x0002,
};

enum
{
    PNG_FLAG_ZLIB_CUSTOM_STRATEGY = 0x0001,
    PNG_FLAG_ZLIB_CUSTOM_LEVEL = 0x0002,
    PNG_FLAG_ZLIB_CUSTOM_MEM_LEVEL = 0x0004,
    PNG_FLAG_ZLIB_CUSTOM_WINDOW_BITS = 0x0008,
    PNG_FLAG_ZLIB_CUSTOM_METHOD = 0x0010,
    PNG_FLAG_ZLIB_FINISHED = 0x0020,
    PNG_FLAG_ROW_INIT = 0x0040,
    PNG_FLAG_FILLER_AFTER = 0x0080,
    PNG_FLAG_CRC_ANCILLARY_USE = 0x0100,
    PNG_FLAG_CRC_ANCILLARY_NOWARN = 0x0200,
    PNG_FLAG_CRC_CRITICAL_USE = 0x0400,
    PNG_FLAG_CRC_CRITICAL_IGNORE = 0x0800,
};

enum
{
    PNG_FLAG_CRC_ANCILLARY_MASK = (PNG_FLAG_CRC_ANCILLARY_USE | 
                                     PNG_FLAG_CRC_ANCILLARY_NOWARN),
    PNG_FLAG_CRC_CRITICAL_MASK = (PNG_FLAG_CRC_CRITICAL_USE | 
                                     PNG_FLAG_CRC_CRITICAL_IGNORE),
};

#define PNG_USER_WIDTH_MAX 1000000L
#define PNG_USER_HEIGHT_MAX 1000000L
#define PNG_UINT_31_MAX ((png_uint_32)0x7fffffffL)
#define PNG_UINT_32_MAX ((png_uint_32)(-1))
#define PNG_SIZE_MAX ((png_size_t)(-1))
#define PNG_INFO_IDAT 0x8000L
#define PNG_FILLER 0x8000L
#define PNG_PACKSWAP 0x10000L
#define PNG_SWAP_ALPHA 0x20000L
#define PNG_INVERT_ALPHA 0x80000L
#define PNG_USER_TRANSFORM 0x100000L
#define PNG_RGB_TO_GRAY_ERR 0x200000L
#define PNG_RGB_TO_GRAY_WARN 0x400000L
#define PNG_RGB_TO_GRAY 0x600000L
#define PNG_EXPAND_tRNS 0x2000000L
#define PNG_FLAG_KEEP_UNKNOWN_CHUNKS 0x8000L
#define PNG_FLAG_KEEP_UNSAFE_CHUNKS 0x10000L
#define PNG_FLAG_LIBRARY_MISMATCH 0x20000L
#define PNG_FLAG_MALLOC_NULL_MEM_OK 0x100000L
#define PNG_FLAG_STRIP_ALPHA 0x400000L
#define PNG_COLOR_DIST(c1, c2) (abs((int)((c1).red) - (int)((c2).red)) + \
   abs((int)((c1).green) - (int)((c2).green)) + \
   abs((int)((c1).blue) - (int)((c2).blue)))
#define PNG_ROWBYTES(pixel_bits, width) ((pixel_bits) >= 8 ? \
    ((width) * (((png_uint_32)(pixel_bits)) >> 3)) : \
    (( ((width) * ((png_uint_32)(pixel_bits))) + 7) >> 3) )
#define PNG_OUT_OF_RANGE(value, ideal, delta) ( (value) < (ideal)-(delta) || (value) > (ideal)+(delta) )
#define isnonalpha(c) ((c) < 65 || (c) > 122 || ((c) > 90 && (c) < 97))

extern const char png_libpng_ver[18];  // at 0x1ab8100
